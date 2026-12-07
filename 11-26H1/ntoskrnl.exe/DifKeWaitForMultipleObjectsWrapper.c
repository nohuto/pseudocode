/*
 * XREFs of DifKeWaitForMultipleObjectsWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeWaitForMultipleObjects
 */

__int64 __fastcall DifKeWaitForMultipleObjectsWrapper(
        ULONG a1,
        PVOID *a2,
        WAIT_TYPE a3,
        KWAIT_REASON a4,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        LARGE_INTEGER *Timeout,
        struct _KWAIT_BLOCK *WaitBlockArray)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v12; // r14
  BOOLEAN v13; // di
  int v15; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v17; // si
  __int128 *i; // rbx
  __int128 *j; // rbx
  __int128 v20; // [rsp+40h] [rbp-41h] BYREF
  __int128 v21; // [rsp+50h] [rbp-31h]
  __int128 v22; // [rsp+60h] [rbp-21h]
  __int64 v23; // [rsp+70h] [rbp-11h]
  void *retaddr; // [rsp+C8h] [rbp+47h]

  v23 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(241);
  v12 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_2;
  }
  v15 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v15 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v15 & 4) == 0 )
    {
      goto LABEL_10;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  *(_QWORD *)&v20 = ReturnAddressForWrappers;
LABEL_10:
  LODWORD(v23) = a1;
  BYTE9(v21) = WaitMode;
  BYTE8(v21) = Alertable;
  *(_QWORD *)&v21 = Timeout;
  *((_QWORD *)&v20 + 1) = WaitBlockArray;
  *((_QWORD *)&v22 + 1) = a2;
  LODWORD(v22) = a3;
  HIDWORD(v21) = a4;
  if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
    || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v12 + 4); i != v12 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v20);
      }
    }
    if ( v17 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_2:
  HIDWORD(v23) = KeWaitForMultipleObjects(a1, a2, a3, a4, WaitMode, Alertable, Timeout, WaitBlockArray);
  if ( v12 )
  {
    if ( !VfDifRunningWithoutReboot && (v13 = 0, (VfOptionFlags & 0x800) == 0)
      || (v13 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v12 + 6); j != v12 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v20);
        }
      }
      if ( v13 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return HIDWORD(v23);
}
