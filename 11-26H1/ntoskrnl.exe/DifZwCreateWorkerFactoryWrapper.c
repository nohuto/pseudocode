/*
 * XREFs of DifZwCreateWorkerFactoryWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateWorkerFactory
 */

__int64 __fastcall DifZwCreateWorkerFactoryWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        const OBJECT_ATTRIBUTES *a3,
        void *a4,
        HANDLE WorkerProcessHandle,
        PVOID StartRoutine,
        PVOID StartParameter,
        ULONG MaxThreadCount,
        SIZE_T StackReserve,
        SIZE_T StackCommit)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v14; // r14
  int v15; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v17; // si
  __int128 *i; // rbx
  BOOLEAN v19; // di
  __int128 *j; // rbx
  _QWORD v22[3]; // [rsp+50h] [rbp-61h] BYREF
  ULONG v23; // [rsp+68h] [rbp-49h]
  PVOID v24; // [rsp+70h] [rbp-41h]
  PVOID v25; // [rsp+78h] [rbp-39h]
  HANDLE v26; // [rsp+80h] [rbp-31h]
  void *v27; // [rsp+88h] [rbp-29h]
  const OBJECT_ATTRIBUTES *v28; // [rsp+90h] [rbp-21h]
  ACCESS_MASK v29; // [rsp+98h] [rbp-19h]
  HANDLE *v30; // [rsp+A0h] [rbp-11h]
  unsigned int WorkerFactory; // [rsp+A8h] [rbp-9h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(v22, 0, 0x60uLL);
  APIThunkContextById = DifGetAPIThunkContextById(1115);
  v14 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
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
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v22[0] = ReturnAddressForWrappers;
LABEL_7:
  v30 = a1;
  v26 = WorkerProcessHandle;
  v25 = StartRoutine;
  v24 = StartParameter;
  v23 = MaxThreadCount;
  v22[2] = StackReserve;
  v22[1] = StackCommit;
  v29 = a2;
  v28 = a3;
  v27 = a4;
  if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
    || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v14 + 4); i != v14 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v22);
      }
    }
    if ( v17 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  WorkerFactory = ZwCreateWorkerFactory(
                    a1,
                    a2,
                    a3,
                    a4,
                    WorkerProcessHandle,
                    StartRoutine,
                    StartParameter,
                    MaxThreadCount,
                    StackReserve,
                    StackCommit);
  if ( v14 )
  {
    if ( !VfDifRunningWithoutReboot && (v19 = 0, (VfOptionFlags & 0x800) == 0)
      || (v19 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v14 + 6); j != v14 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v22);
        }
      }
      if ( v19 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return WorkerFactory;
}
