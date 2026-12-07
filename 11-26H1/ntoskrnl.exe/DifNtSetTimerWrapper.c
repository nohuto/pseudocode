/*
 * XREFs of DifNtSetTimerWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtSetTimer
 */

__int64 __fastcall DifNtSetTimerWrapper(
        void *a1,
        LARGE_INTEGER *a2,
        void (__cdecl *a3)(PVOID TimerContext, ULONG TimerLowValue, LONG TimerHighValue),
        void *a4,
        BOOLEAN ResumeTimer,
        LONG Period,
        BOOLEAN *PreviousState)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v11; // r14
  int v12; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v14; // si
  __int128 *i; // rbx
  BOOLEAN v16; // di
  __int128 *j; // rbx
  _QWORD v19[2]; // [rsp+40h] [rbp-41h] BYREF
  LONG v20; // [rsp+50h] [rbp-31h]
  BOOLEAN v21; // [rsp+54h] [rbp-2Dh]
  void *v22; // [rsp+58h] [rbp-29h]
  void (__cdecl *v23)(PVOID, ULONG, LONG); // [rsp+60h] [rbp-21h]
  LARGE_INTEGER *v24; // [rsp+68h] [rbp-19h]
  void *v25; // [rsp+70h] [rbp-11h]
  unsigned int v26; // [rsp+78h] [rbp-9h]
  void *retaddr; // [rsp+C8h] [rbp+47h]

  memset_0(v19, 0, 0x40uLL);
  APIThunkContextById = DifGetAPIThunkContextById(699);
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
  v25 = a1;
  v21 = ResumeTimer;
  v20 = Period;
  v19[1] = PreviousState;
  v24 = a2;
  v23 = a3;
  v22 = a4;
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
  v26 = NtSetTimer(a1, a2, a3, a4, ResumeTimer, Period, PreviousState);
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
  return v26;
}
