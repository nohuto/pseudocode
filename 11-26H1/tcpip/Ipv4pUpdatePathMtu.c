/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1400277CC
 * Callers:
 *     Icmpv4pHandleError @ 0x140025CB0 (Icmpv4pHandleError.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppFindPath @ 0x14009CB20 (IppFindPath.c)
 *     IppUpdatePathNotification @ 0x14009D270 (IppUpdatePathNotification.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     IppUpdatePathMtu @ 0x14012F7E4 (IppUpdatePathMtu.c)
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // r14
  __int64 v7; // r15
  _DWORD **v8; // rax
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v12; // rdi
  unsigned int v13; // r8d
  unsigned int v14; // ebx
  unsigned __int16 v15; // ax
  unsigned int v16; // ecx
  int v17; // edx
  bool v18; // si
  char v19; // r14
  char v20; // bp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v22; // [rsp+80h] [rbp+8h]

  v3 = *(_DWORD **)(a1 + 8);
  v7 = *(_QWORD *)v3;
  v8 = *(_DWORD ***)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( **v8 != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v3, a3 + 16);
  Path = IppFindPath(
           v7,
           0LL,
           a3 + 16,
           ScopeId,
           v3,
           a1,
           LockHandle.LockQueue.Next,
           LockHandle.LockQueue.Lock,
           *(_QWORD *)&LockHandle.OldIrql);
  v12 = Path;
  if ( !Path )
    return 3221226021LL;
  v13 = *(_DWORD *)(Path + 112);
  v14 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v15 = __ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !(_WORD)v14 )
  {
    v16 = v15;
    if ( v15 < v13 || (v16 = v15 - (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v16 <= v13) )
    {
      v17 = 0;
      while ( Ipv4pMtuTable[v17] >= v16 )
      {
        if ( (unsigned int)++v17 >= 9 )
          goto LABEL_16;
      }
      v14 = Ipv4pMtuTable[v17];
    }
    else
    {
      v14 = v13;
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
    if ( v13 > v14 || v18 )
    {
      RtlAcquireScalableWriteLock(v7 + 832, &LockHandle);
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
        IppUpdatePathNotification(v7, v12);
    }
  }
  IppDereferencePath(v12);
  return 0LL;
}
