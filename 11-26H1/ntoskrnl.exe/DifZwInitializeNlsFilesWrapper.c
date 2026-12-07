/*
 * XREFs of DifZwInitializeNlsFilesWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ZwInitializeNlsFiles
 */

__int64 __fastcall DifZwInitializeNlsFilesWrapper(
        PVOID *BaseAddress,
        PLCID DefaultLocaleId,
        PLARGE_INTEGER DefaultCasingTableSize)
{
  __int128 *APIThunkContextById; // rax
  ULONG *v7; // r9
  __int128 *v8; // r14
  int v9; // eax
  BOOLEAN v10; // si
  __int128 *i; // rbx
  BOOLEAN v12; // di
  __int128 *j; // rbx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+40h]

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(1043);
  v8 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v9 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v9 & 0x18) != 0 )
    {
      *(_QWORD *)&v15 = retaddr;
    }
    else if ( (v9 & 4) != 0 )
    {
      *(_QWORD *)&v15 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v16 + 1) = BaseAddress;
    *(_QWORD *)&v16 = DefaultLocaleId;
    *((_QWORD *)&v15 + 1) = DefaultCasingTableSize;
    if ( !VfDifRunningWithoutReboot && (v10 = 0, (VfOptionFlags & 0x800) == 0)
      || (v10 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v8 + 4); i != v8 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v15);
        }
      }
      if ( v10 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  LODWORD(v17) = ZwInitializeNlsFiles(BaseAddress, DefaultLocaleId, DefaultCasingTableSize, v7);
  if ( v8 )
  {
    if ( !VfDifRunningWithoutReboot && (v12 = 0, (VfOptionFlags & 0x800) == 0)
      || (v12 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v8 + 6); j != v8 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v15);
        }
      }
      if ( v12 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return (unsigned int)v17;
}
