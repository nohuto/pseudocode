/*
 * XREFs of DifKeRegisterNmiCallbackWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExReleaseRundownProtection_0
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall DifKeRegisterNmiCallbackWrapper(__int64 a1, __int64 a2)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v5; // rsi
  int v6; // eax
  BOOLEAN v7; // bp
  __int128 *i; // rbx
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  KIRQL v11; // al
  BOOLEAN v12; // di
  _QWORD **v13; // rsi
  _QWORD *j; // rbx
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+30h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v16 = 0LL;
  v17 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(267);
  v5 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v6 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v6 & 0x18) != 0 )
    {
      *(_QWORD *)&v16 = retaddr;
    }
    else if ( (v6 & 4) != 0 )
    {
      *(_QWORD *)&v16 = DifGetReturnAddressForWrappers();
    }
    *(_QWORD *)&v17 = a1;
    *((_QWORD *)&v16 + 1) = a2;
    if ( !VfDifRunningWithoutReboot && (v7 = 0, (VfOptionFlags & 0x800) == 0)
      || (v7 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v5 + 4); i != v5 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
      }
      if ( v7 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'IMNK');
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = a1;
    Pool2[2] = a2;
    Pool2[3] = Pool2;
    v11 = KeAcquireSpinLockRaiseToDpc(&KiNmiCallbackListLock);
    *v10 = KiNmiCallbackListHead;
    KiNmiCallbackListHead = v10;
    KeReleaseSpinLock(&KiNmiCallbackListLock, v11);
    Pool2 = (_QWORD *)v10[3];
  }
  *((_QWORD *)&v17 + 1) = Pool2;
  if ( v5 )
  {
    if ( !VfDifRunningWithoutReboot && (v12 = 0, (VfOptionFlags & 0x800) == 0)
      || (v12 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v13 = (_QWORD **)(v5 + 3);
      for ( j = *v13; j != v13; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
      }
      if ( v12 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return *((_QWORD *)&v17 + 1);
}
