/*
 * XREFs of DifPsCreateSystemThreadWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     PsCreateSystemThread
 */

__int64 __fastcall DifPsCreateSystemThreadWrapper(
        HANDLE *a1,
        ULONG a2,
        OBJECT_ATTRIBUTES *a3,
        void *a4,
        CLIENT_ID *ClientId,
        KSTART_ROUTINE *StartRoutine,
        PVOID StartContext)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v11; // r14
  int v12; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v14; // si
  __int128 *i; // rbx
  BOOLEAN v16; // di
  __int128 *j; // rbx
  _QWORD v19[6]; // [rsp+40h] [rbp-51h] BYREF
  ULONG v20; // [rsp+70h] [rbp-21h]
  HANDLE *v21; // [rsp+78h] [rbp-19h]
  unsigned int SystemThread; // [rsp+80h] [rbp-11h]
  void *retaddr; // [rsp+D8h] [rbp+47h]

  memset_0(v19, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(175);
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
  v19[0] = ReturnAddressForWrappers;
LABEL_7:
  v21 = a1;
  v19[3] = ClientId;
  v19[2] = StartRoutine;
  v19[1] = StartContext;
  v20 = a2;
  v19[5] = a3;
  v19[4] = a4;
  if ( !VfDifRunningWithoutReboot && (v14 = 0, (VfOptionFlags & 0x800) == 0)
    || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v11 + 4); i != v11 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v19);
      }
    }
    if ( v14 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  SystemThread = PsCreateSystemThread(a1, a2, a3, a4, ClientId, StartRoutine, StartContext);
  if ( v11 )
  {
    if ( !VfDifRunningWithoutReboot && (v16 = 0, (VfOptionFlags & 0x800) == 0)
      || (v16 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v11 + 6); j != v11 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v19);
        }
      }
      if ( v16 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return SystemThread;
}
