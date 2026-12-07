/*
 * XREFs of DifZwQueueApcThreadExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwQueueApcThreadEx
 */

__int64 __fastcall DifZwQueueApcThreadExWrapper(
        void *a1,
        void *a2,
        void (__cdecl *a3)(PVOID ApcArgument1, PVOID ApcArgument2, PVOID ApcArgument3),
        void *a4,
        PVOID ApcArgument2,
        PVOID ApcArgument3)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v10; // r14
  int v11; // ecx
  BOOLEAN v12; // si
  __int128 *i; // rbx
  BOOLEAN v14; // di
  __int128 *j; // rbx
  _QWORD v17[7]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+40h]

  memset_0(v17, 0, 0x40uLL);
  APIThunkContextById = DifGetAPIThunkContextById(926);
  v10 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      v17[0] = retaddr;
    }
    else if ( (v11 & 4) != 0 )
    {
      v17[0] = DifGetReturnAddressForWrappers();
    }
    v17[6] = a1;
    v17[2] = ApcArgument2;
    v17[1] = ApcArgument3;
    v17[5] = a2;
    v17[4] = a3;
    v17[3] = a4;
    if ( !VfDifRunningWithoutReboot && (v12 = 0, (VfOptionFlags & 0x800) == 0)
      || (v12 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v10 + 4); i != v10 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v17);
        }
      }
      if ( v12 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  v18 = ZwQueueApcThreadEx(a1, a2, a3, a4, ApcArgument2, ApcArgument3);
  if ( v10 )
  {
    if ( !VfDifRunningWithoutReboot && (v14 = 0, (VfOptionFlags & 0x800) == 0)
      || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v10 + 6); j != v10 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v17);
        }
      }
      if ( v14 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v18;
}
