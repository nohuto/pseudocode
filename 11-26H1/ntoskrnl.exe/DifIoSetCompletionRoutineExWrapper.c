/*
 * XREFs of DifIoSetCompletionRoutineExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoSetCompletionRoutineEx
 */

__int64 __fastcall DifIoSetCompletionRoutineExWrapper(
        struct _DEVICE_OBJECT *a1,
        IRP *a2,
        IO_COMPLETION_ROUTINE *a3,
        void *a4,
        BOOLEAN InvokeOnSuccess,
        BOOLEAN InvokeOnError,
        BOOLEAN InvokeOnCancel)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v11; // r14
  int v12; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v14; // si
  __int128 *i; // rbx
  BOOLEAN v16; // di
  __int128 *j; // rbx
  __int128 v19; // [rsp+40h] [rbp-41h] BYREF
  __int128 v20; // [rsp+50h] [rbp-31h]
  __int128 v21; // [rsp+60h] [rbp-21h]
  __int64 v22; // [rsp+70h] [rbp-11h]
  void *retaddr; // [rsp+C8h] [rbp+47h]

  v22 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(313);
  v11 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v12 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v12 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v12 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  *(_QWORD *)&v19 = ReturnAddressForWrappers;
LABEL_7:
  *((_QWORD *)&v21 + 1) = a1;
  BYTE10(v19) = InvokeOnSuccess;
  BYTE9(v19) = InvokeOnError;
  BYTE8(v19) = InvokeOnCancel;
  *(_QWORD *)&v21 = a2;
  *((_QWORD *)&v20 + 1) = a3;
  *(_QWORD *)&v20 = a4;
  if ( !VfDifRunningWithoutReboot && (v14 = 0, (VfOptionFlags & 0x800) == 0)
    || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v11 + 4); i != v11 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v19);
      }
    }
    if ( v14 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  LODWORD(v22) = IoSetCompletionRoutineEx(a1, a2, a3, a4, InvokeOnSuccess, InvokeOnError, InvokeOnCancel);
  if ( v11 )
  {
    if ( !VfDifRunningWithoutReboot && (v16 = 0, (VfOptionFlags & 0x800) == 0)
      || (v16 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v11 + 6); j != v11 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v19);
        }
      }
      if ( v16 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return (unsigned int)v22;
}
