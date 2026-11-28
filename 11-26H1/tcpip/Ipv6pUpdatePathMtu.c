/*
 * XREFs of Ipv6pUpdatePathMtu @ 0x14014AC38
 * Callers:
 *     Icmpv6pHandleError @ 0x1400B2980 (Icmpv6pHandleError.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppFindPath @ 0x14009CB20 (IppFindPath.c)
 *     IppUpdatePathNotification @ 0x14009D270 (IppUpdatePathNotification.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x14012F7E4 (IppUpdatePathMtu.c)
 */

__int64 __fastcall Ipv6pUpdatePathMtu(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3)
{
  _LIST_ENTRY *Blink; // rsi
  __int64 Flink; // r15
  _LIST_ENTRY *v7; // rax
  const void *v8; // rbx
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v11; // rbx
  bool v13; // si
  unsigned int v14; // edi
  char v15; // r14
  char v16; // bp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+90h] [rbp+8h]

  Blink = a1->Blink;
  Flink = (__int64)Blink->Flink;
  v7 = a1[1].Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v7->Flink->Flink == (_LIST_ENTRY *)a3[1] && v7->Flink->Blink == (_LIST_ENTRY *)a3[2] )
  {
    v8 = a3 + 3;
    ScopeId = IppGetScopeId(Blink, (__int64)(a3 + 3));
    Path = IppFindPath(Flink, 0LL, v8, ScopeId, Blink, a1);
    v11 = (__int64)Path;
    if ( !Path )
      return 3221226021LL;
    v13 = 0;
    v14 = _byteswap_ulong(*(_DWORD *)(a2 + 4));
    if ( v14 >= 0x500 )
    {
      v15 = 0;
    }
    else
    {
      if ( !byte_1402290B2 )
      {
LABEL_16:
        IppDereferencePath(v11);
        return 0LL;
      }
      v15 = 16;
      v14 = 1280;
      v13 = (Path[1].Signature & 0x10) == 0;
    }
    if ( LODWORD(Path[4].Signature) > v14 || v13 )
    {
      RtlAcquireScalableWriteLock(Flink + 832, &LockHandle);
      if ( *(_DWORD *)(v11 + 112) > v14 || (v16 = 0, v13) )
      {
        v18 = *(_DWORD *)(v11 + 40);
        v16 = 1;
        LOBYTE(v18) = v15 | v18 & 0xEF;
        *(_DWORD *)(v11 + 40) = v18;
        IppUpdatePathMtu(v11, v14);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v16 )
        IppUpdatePathNotification(Flink, v11);
    }
    goto LABEL_16;
  }
  return 3221226011LL;
}
