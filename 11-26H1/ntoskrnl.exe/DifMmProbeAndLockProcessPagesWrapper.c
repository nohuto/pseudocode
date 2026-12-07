/*
 * XREFs of DifMmProbeAndLockProcessPagesWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     MmProbeAndLockProcessPages
 */

void __fastcall DifMmProbeAndLockProcessPagesWrapper(
        PMDL MemoryDescriptorList,
        PEPROCESS Process,
        KPROCESSOR_MODE AccessMode,
        LOCK_OPERATION Operation)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v9; // rsi
  int v10; // edx
  BOOLEAN v11; // bp
  __int128 *i; // rbx
  BOOLEAN v13; // di
  _QWORD **v14; // rsi
  _QWORD *j; // rbx
  __int128 v16; // [rsp+20h] [rbp-68h] BYREF
  __int128 v17; // [rsp+30h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v16 = 0LL;
  v17 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(216);
  v9 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v10 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v10 & 0x18) != 0 )
    {
      *(_QWORD *)&v16 = retaddr;
    }
    else if ( (v10 & 4) != 0 )
    {
      *(_QWORD *)&v16 = DifGetReturnAddressForWrappers();
    }
    *((_QWORD *)&v17 + 1) = MemoryDescriptorList;
    *(_QWORD *)&v17 = Process;
    BYTE12(v16) = AccessMode;
    DWORD2(v16) = Operation;
    if ( !VfDifRunningWithoutReboot && (v11 = 0, (VfOptionFlags & 0x800) == 0)
      || (v11 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v9 + 4); i != v9 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
      }
      if ( v11 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  MmProbeAndLockProcessPages(MemoryDescriptorList, Process, AccessMode, Operation);
  if ( v9 )
  {
    if ( !VfDifRunningWithoutReboot && (v13 = 0, (VfOptionFlags & 0x800) == 0)
      || (v13 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v14 = (_QWORD **)(v9 + 3);
      for ( j = *v14; j != v14; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v16);
        }
      }
      if ( v13 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
}
