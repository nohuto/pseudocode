/*
 * XREFs of Ipv4pUpdatePathMtu
 * Callers:
 *     Icmpv4pHandleError
 * Callees:
 *     _IppDereferencePath
 *     IppFindPath
 *     IppGetScopeId
 *     IppUpdatePathMtu
 *     IppUpdatePathNotification
 *     RtlAcquireScalableWriteLock
 */

__int64 __fastcall Ipv4pUpdatePathMtu(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  _LIST_ENTRY *Blink; // r14
  __int64 Flink; // r15
  _LIST_ENTRY *v8; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 v12; // rdi
  unsigned int Signature; // r8d
  unsigned int v14; // ebx
  unsigned __int16 v15; // ax
  unsigned int v16; // ecx
  int v17; // edx
  bool v18; // si
  char v19; // r14
  char v20; // bp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v22; // [rsp+80h] [rbp+8h]

  Blink = a1->Blink;
  Flink = (__int64)Blink->Flink;
  v8 = a1[1].Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( LODWORD(v8->Flink->Flink) != *(_DWORD *)(a3 + 12) )
  {
    return 3221226011LL;
  }
  ScopeId = IppGetScopeId(Blink, a3 + 16);
  Path = IppFindPath(Flink, 0LL, (const void *)(a3 + 16), ScopeId, Blink, a1);
  v12 = (__int64)Path;
  if ( !Path )
  {
    return 3221226021LL;
  }
  Signature = Path[4].Signature;
  v14 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v15 = __ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !(_WORD)v14 )
  {
    v16 = v15;
    if ( v15 < Signature || (v16 = v15 - (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v16 <= Signature) )
    {
      v17 = 0;
      while ( Ipv4pMtuTable[v17] >= v16 )
      {
        if ( (unsigned int)++v17 >= 9 )
        {
          goto LABEL_16;
        }
      }
      v14 = Ipv4pMtuTable[v17];
    }
    else
    {
      v14 = Signature;
    }
    goto LABEL_16;
  }
  if ( v14 >= 0x44 && (unsigned __int16)v14 < v15 )
  {
LABEL_16:
    v18 = 0;
    if ( v14 >= (unsigned __int64)(unsigned __int16)word_140222684 + 20 )
    {
      v19 = 0;
    }
    else
    {
      v19 = 16;
      v14 = (unsigned __int16)word_140222684 + 20;
      v18 = (*(_DWORD *)(v12 + 40) & 0x10) == 0;
    }
    if ( Signature > v14 || v18 )
    {
      RtlAcquireScalableWriteLock(Flink + 832, &LockHandle);
      if ( *(_DWORD *)(v12 + 112) > v14 || (v20 = 0, v18) )
      {
        v22 = *(_DWORD *)(v12 + 40);
        v20 = 1;
        LOBYTE(v22) = v19 | v22 & 0xEF;
        *(_DWORD *)(v12 + 40) = v22;
        IppUpdatePathMtu(v12, v14);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v20 )
      {
        IppUpdatePathNotification(Flink, (_QWORD *)v12);
      }
    }
  }
  IppDereferencePath(v12);
  return 0LL;
}
