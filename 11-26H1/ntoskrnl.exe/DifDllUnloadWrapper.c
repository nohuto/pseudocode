/*
 * XREFs of DifDllUnloadWrapper
 * Callers:
 *     MiCallDllUnload
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     VfTargetDriversGetVerifierData
 */

__int64 __fastcall DifDllUnloadWrapper(unsigned __int64 a1)
{
  __int128 *APIThunkContextById; // rdi
  __int64 v3; // rcx
  __int64 VerifierData; // r15
  BOOLEAN v5; // bp
  __int128 *i; // rbx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  BOOLEAN v10; // si
  __int128 *v11; // r14
  __int128 *j; // rdi
  _OWORD v14[4]; // [rsp+20h] [rbp-48h] BYREF

  v14[0] = 0LL;
  APIThunkContextById = 0LL;
  VerifierData = VfTargetDriversGetVerifierData(a1);
  if ( !VerifierData )
  {
    goto LABEL_13;
  }
  APIThunkContextById = DifGetAPIThunkContextById(-2147483647);
  if ( !APIThunkContextById )
  {
    goto LABEL_13;
  }
  *(_QWORD *)&v14[0] = a1;
  if ( VfDifRunningWithoutReboot || (v5 = 0, (VfOptionFlags & 0x800) != 0) )
  {
    v5 = ExAcquireRundownProtection_0(&DifRebootlessRundown);
    if ( !v5 )
    {
      goto LABEL_13;
    }
  }
  for ( i = (__int128 *)*((_QWORD *)APIThunkContextById + 4); i != APIThunkContextById + 2; i = *(__int128 **)i )
  {
    v3 = (__int64)(i - 1);
    if ( i != (__int128 *)16 )
    {
      guard_dispatch_icall_no_overrides((__int64)v14);
    }
  }
  if ( v5 )
  {
    ExReleaseRundownProtection_0(&DifRebootlessRundown);
    v8 = guard_dispatch_icall_no_overrides(v7);
    DWORD2(v14[0]) = v8;
  }
  else
  {
LABEL_13:
    v9 = guard_dispatch_icall_no_overrides(v3);
    v8 = v9;
    if ( !VerifierData )
    {
      return v8;
    }
    DWORD2(v14[0]) = v9;
    if ( !APIThunkContextById )
    {
      return v8;
    }
  }
  if ( !VfDifRunningWithoutReboot && (v10 = 0, (VfOptionFlags & 0x800) == 0)
    || (v10 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    v11 = APIThunkContextById + 3;
    for ( j = (__int128 *)*((_QWORD *)APIThunkContextById + 6); j != v11; j = *(__int128 **)j )
    {
      if ( j != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v14);
      }
    }
    if ( v10 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
  return v8;
}
