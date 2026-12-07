/*
 * XREFs of DifIoConnectInterruptWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoConnectInterrupt
 *     memset_0
 */

__int64 __fastcall DifIoConnectInterruptWrapper(
        PKINTERRUPT *a1,
        KSERVICE_ROUTINE *a2,
        void *a3,
        KSPIN_LOCK *a4,
        ULONG Vector,
        KIRQL Irql,
        KIRQL SynchronizeIrql,
        KINTERRUPT_MODE InterruptMode,
        BOOLEAN ShareVector,
        KAFFINITY ProcessorEnableMask,
        BOOLEAN FloatingSave)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v15; // r14
  int v16; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v18; // si
  __int128 *i; // rbx
  BOOLEAN v20; // di
  __int128 *j; // rbx
  PVOID v23; // [rsp+60h] [rbp-51h] BYREF
  BOOLEAN v24; // [rsp+68h] [rbp-49h]
  KAFFINITY v25; // [rsp+70h] [rbp-41h]
  BOOLEAN v26; // [rsp+78h] [rbp-39h]
  KINTERRUPT_MODE v27; // [rsp+7Ch] [rbp-35h]
  KIRQL v28; // [rsp+80h] [rbp-31h]
  KIRQL v29; // [rsp+81h] [rbp-30h]
  ULONG v30; // [rsp+84h] [rbp-2Dh]
  KSPIN_LOCK *v31; // [rsp+88h] [rbp-29h]
  void *v32; // [rsp+90h] [rbp-21h]
  KSERVICE_ROUTINE *v33; // [rsp+98h] [rbp-19h]
  PKINTERRUPT *v34; // [rsp+A0h] [rbp-11h]
  unsigned int v35; // [rsp+A8h] [rbp-9h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(&v23, 0, 0x50uLL);
  APIThunkContextById = DifGetAPIThunkContextById(357);
  v15 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v16 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v16 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v16 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v23 = ReturnAddressForWrappers;
LABEL_7:
  v34 = a1;
  v30 = Vector;
  v29 = Irql;
  v28 = SynchronizeIrql;
  v27 = InterruptMode;
  v26 = ShareVector;
  v25 = ProcessorEnableMask;
  v24 = FloatingSave;
  v33 = a2;
  v32 = a3;
  v31 = a4;
  if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
    || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v15 + 4); i != v15 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v23);
      }
    }
    if ( v18 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v35 = IoConnectInterrupt(
          a1,
          a2,
          a3,
          a4,
          Vector,
          Irql,
          SynchronizeIrql,
          InterruptMode,
          ShareVector,
          ProcessorEnableMask,
          FloatingSave);
  if ( v15 )
  {
    if ( !VfDifRunningWithoutReboot && (v20 = 0, (VfOptionFlags & 0x800) == 0)
      || (v20 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v15 + 6); j != v15 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v23);
        }
      }
      if ( v20 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v35;
}
