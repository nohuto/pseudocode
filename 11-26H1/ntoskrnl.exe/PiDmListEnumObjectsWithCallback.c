/*
 * XREFs of PiDmListEnumObjectsWithCallback
 * Callers:
 *     PiDmGetCmObjectConstraintListFromCache
 *     PiDmGetObjectConstraintList
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpUnlockSiloKeyLockTracker
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KsepCacheLock
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectRelease
 */

__int64 __fastcall PiDmListEnumObjectsWithCallback(int a1, struct _KTHREAD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v7; // r15d
  __int64 v8; // rbp
  char *v9; // rdi
  unsigned int v10; // eax
  _QWORD *Pool2; // rax
  PVOID v12; // rsi
  _QWORD *v13; // rdx
  volatile signed __int32 *v14; // rcx
  char v15; // bp
  void *v16; // r14
  __int64 j; // rdi
  __int64 k; // rdi
  int v20; // ebp
  char *i; // rax
  signed __int64 *v22; // rcx
  char v23; // [rsp+60h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp+10h]

  BugCheckParameter2 = (ULONG_PTR)a2;
  v4 = 0LL;
  v23 = 0;
  v7 = 0;
  v8 = 5LL * a1;
  v9 = (char *)a2 + PiDmListDefs[v8 + 1];
  PiDmObjectAcquireSharedLock(a2);
  v10 = *((_DWORD *)v9 + 4);
  if ( v10 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v10, 'ZpnP');
    v12 = Pool2;
    if ( Pool2 )
    {
      v13 = *(_QWORD **)v9;
      while ( 1 )
      {
        if ( v13 == (_QWORD *)v9 )
        {
          v15 = 0;
          goto LABEL_8;
        }
        if ( (unsigned int)v4 >= *((_DWORD *)v9 + 4) )
        {
          break;
        }
        v14 = (volatile signed __int32 *)((char *)v13 - PiDmListDefs[v8 + 3]);
        Pool2[v4] = v14;
        _InterlockedIncrement(v14 + 2);
        v13 = (_QWORD *)*v13;
        v4 = (unsigned int)(v4 + 1);
      }
      v15 = 1;
LABEL_8:
      if ( (unsigned int)v4 < *((_DWORD *)v9 + 4) )
      {
        v15 = 1;
      }
    }
    else
    {
      v15 = 0;
      v7 = -1073741670;
    }
    CmpUnlockSiloKeyLockTracker((signed __int64 *)&a2->Header.Lock);
    v16 = v12;
    if ( !v15 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    if ( *(char **)v9 == v9 )
    {
      CmpUnlockSiloKeyLockTracker((signed __int64 *)&a2->Header.Lock);
      return (unsigned int)v7;
    }
    v16 = 0LL;
    CmpUnlockSiloKeyLockTracker((signed __int64 *)BugCheckParameter2);
    v12 = 0LL;
  }
  v20 = 0;
  KsepCacheLock((struct _KTHREAD *)BugCheckParameter2);
  for ( i = *(char **)v9; i != v9; ++v20 )
  {
    i = *(char **)i;
  }
  v22 = (signed __int64 *)BugCheckParameter2;
  *((_DWORD *)v9 + 4) = v20;
  CmpUnlockSiloKeyLockTracker(v22);
LABEL_11:
  for ( j = 0LL; (unsigned int)j < (unsigned int)v4; j = (unsigned int)(j + 1) )
  {
    v7 = guard_dispatch_icall_no_overrides(*((_QWORD *)v12 + j), a4, &v23);
    if ( v7 < 0 )
    {
      break;
    }
    if ( v23 )
    {
      break;
    }
  }
  if ( v16 )
  {
    for ( k = 0LL; (unsigned int)k < (unsigned int)v4; k = (unsigned int)(k + 1) )
    {
      PiDmObjectRelease(*((PVOID *)v12 + k));
    }
    ExFreePoolWithTag(v16, 'ZpnP');
  }
  return (unsigned int)v7;
}
