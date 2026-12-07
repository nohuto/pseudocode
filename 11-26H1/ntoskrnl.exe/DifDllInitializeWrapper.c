/*
 * XREFs of DifDllInitializeWrapper
 * Callers:
 *     MiIssueDllInitializeCall
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     VfTargetDriversGetVerifierData
 */

__int64 __fastcall DifDllInitializeWrapper(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int128 *APIThunkContextById; // rdi
  __int64 VerifierData; // r12
  BOOLEAN v8; // bp
  __int128 *i; // rbx
  unsigned int v10; // eax
  unsigned int v11; // ebp
  BOOLEAN v12; // si
  _QWORD **v13; // rdi
  _QWORD *j; // rbx
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+30h] [rbp-48h]

  v16 = 0LL;
  APIThunkContextById = 0LL;
  v17 = 0LL;
  VerifierData = VfTargetDriversGetVerifierData(a3);
  if ( VerifierData )
  {
    APIThunkContextById = DifGetAPIThunkContextById(0x80000000);
    if ( APIThunkContextById )
    {
      if ( (*(_QWORD *)&v16 = a3, *((_QWORD *)&v16 + 1) = a1, *(_QWORD *)&v17 = a2, !VfDifRunningWithoutReboot)
        && (v8 = 0, (VfOptionFlags & 0x800) == 0)
        || (v8 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
      {
        for ( i = (__int128 *)*((_QWORD *)APIThunkContextById + 4); i != APIThunkContextById + 2; i = *(__int128 **)i )
        {
          if ( i != (__int128 *)16 )
          {
            guard_dispatch_icall_no_overrides((__int64)&v16);
          }
        }
        if ( v8 )
        {
          ExReleaseRundownProtection_0(&DifRebootlessRundown);
        }
      }
    }
  }
  v10 = guard_dispatch_icall_no_overrides(a1);
  v11 = v10;
  if ( VerifierData )
  {
    DWORD2(v17) = v10;
    if ( APIThunkContextById )
    {
      if ( !VfDifRunningWithoutReboot && (v12 = 0, (VfOptionFlags & 0x800) == 0)
        || (v12 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
      {
        v13 = (_QWORD **)(APIThunkContextById + 3);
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
  }
  return v11;
}
