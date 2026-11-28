/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1C0177EAC
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00AE038 (Icmpv4pHandleError.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     IppFindPath @ 0x1C00AC3B4 (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C015D4D4 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C015D544 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  _LIST_ENTRY *v4; // rdi
  bool v5; // bp
  __int64 Flink; // r12
  unsigned int ScopeId; // eax
  _LIST_ENTRY **Path; // rax
  __int64 v13; // rdi
  unsigned int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  unsigned int *v18; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  char v20; // [rsp+90h] [rbp+8h]

  v3 = 0;
  v4 = *(_LIST_ENTRY **)(a1 + 8);
  v5 = 0;
  v20 = 0;
  Flink = (__int64)v4->Flink;
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v4, a3 + 16);
  Path = IppFindPath(Flink, 0LL, (const void *)(a3 + 16), ScopeId, v4, (_LIST_ENTRY *)a1);
  v13 = (__int64)Path;
  if ( !Path )
    return 3221226021LL;
  v14 = *((_DWORD *)Path + 39);
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !v15 )
  {
    if ( v16 < v14 || (v16 -= (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v16 <= v14) )
    {
      v17 = 0;
      v18 = Ipv4pMtuTable;
      while ( *v18 >= v16 )
      {
        ++v17;
        ++v18;
        if ( v17 >= 9 )
          goto LABEL_16;
      }
      v15 = *v18;
    }
    else
    {
      v15 = *((_DWORD *)Path + 39);
    }
    goto LABEL_16;
  }
  if ( v15 >= 0x44 && v15 < v16 )
  {
LABEL_16:
    if ( v15 < (unsigned __int64)(unsigned __int16)word_1C01B9368 + 20 )
    {
      v3 = 1;
      v5 = (*(_BYTE *)(v13 + 40) & 0x20) == 0;
      v15 = (unsigned __int16)word_1C01B9368 + 20;
    }
    if ( v14 > v15 || v5 )
    {
      RtlAcquireScalableWriteLock(Flink + 768, &LockHandle);
      if ( *(_DWORD *)(v13 + 156) > v15 || v5 )
      {
        v20 = 1;
        *(_BYTE *)(v13 + 40) ^= (*(_BYTE *)(v13 + 40) ^ (32 * v3)) & 0x20;
        IppUpdatePathMtu(v13, v15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v20 )
        IppUpdatePathNotification(Flink, v13);
    }
  }
  IppDereferencePath(v13);
  return 0LL;
}
