/*
 * XREFs of DifNtReadVirtualMemoryExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     MiReadWriteVirtualMemory
 */

__int64 __fastcall DifNtReadVirtualMemoryExWrapper(
        ULONG_PTR a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v10; // r14
  int v11; // ecx
  BOOLEAN v12; // si
  __int128 *i; // rbx
  BOOLEAN v14; // di
  __int128 *j; // rbx
  __int64 v17; // [rsp+28h] [rbp-51h]
  __int64 v18; // [rsp+30h] [rbp-49h]
  PVOID ReturnAddressForWrappers; // [rsp+40h] [rbp-39h] BYREF
  int v20; // [rsp+48h] [rbp-31h]
  __int64 *v21; // [rsp+50h] [rbp-29h]
  __int64 v22; // [rsp+58h] [rbp-21h]
  unsigned __int64 v23; // [rsp+60h] [rbp-19h]
  unsigned __int64 v24; // [rsp+68h] [rbp-11h]
  ULONG_PTR v25; // [rsp+70h] [rbp-9h]
  unsigned int v26; // [rsp+78h] [rbp-1h]
  void *retaddr; // [rsp+C8h] [rbp+4Fh]

  memset_0(&ReturnAddressForWrappers, 0, 0x40uLL);
  APIThunkContextById = DifGetAPIThunkContextById(769);
  v10 = APIThunkContextById;
  if ( APIThunkContextById )
  {
    v11 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v11 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
    }
    else if ( (v11 & 4) != 0 )
    {
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
    }
    v25 = a1;
    v21 = a5;
    v20 = a6;
    v24 = a2;
    v23 = a3;
    v22 = a4;
    if ( !VfDifRunningWithoutReboot && (v12 = 0, (VfOptionFlags & 0x800) == 0)
      || (v12 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( i = (__int128 *)*((_QWORD *)v10 + 4); i != v10 + 2; i = *(__int128 **)i )
      {
        if ( i != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&ReturnAddressForWrappers);
        }
      }
      if ( v12 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  LODWORD(v18) = a6;
  LODWORD(v17) = 16;
  v26 = MiReadWriteVirtualMemory(a1, a2, a3, a4, a5, v17, v18);
  if ( v10 )
  {
    if ( !VfDifRunningWithoutReboot && (v14 = 0, (VfOptionFlags & 0x800) == 0)
      || (v14 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v10 + 6); j != v10 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&ReturnAddressForWrappers);
        }
      }
      if ( v14 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v26;
}
