/*
 * XREFs of DifZwSetInformationVirtualMemoryWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwSetInformationVirtualMemory
 */

__int64 __fastcall DifZwSetInformationVirtualMemoryWrapper(
        void *a1,
        VIRTUAL_MEMORY_INFORMATION_CLASS a2,
        SIZE_T a3,
        _MEMORY_RANGE_ENTRY *a4,
        PVOID VmInformation,
        ULONG VmInformationLength)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v10; // r14
  int v11; // ecx
  BOOLEAN v12; // si
  __int128 *i; // rbx
  BOOLEAN v14; // di
  __int128 *j; // rbx
  PVOID ReturnAddressForWrappers; // [rsp+30h] [rbp-48h] BYREF
  ULONG v18; // [rsp+38h] [rbp-40h]
  PVOID v19; // [rsp+40h] [rbp-38h]
  _MEMORY_RANGE_ENTRY *v20; // [rsp+48h] [rbp-30h]
  SIZE_T v21; // [rsp+50h] [rbp-28h]
  VIRTUAL_MEMORY_INFORMATION_CLASS v22; // [rsp+58h] [rbp-20h]
  void *v23; // [rsp+60h] [rbp-18h]
  unsigned int v24; // [rsp+68h] [rbp-10h]
  void *retaddr; // [rsp+B8h] [rbp+40h]

  memset_0(&ReturnAddressForWrappers, 0, 0x40uLL);
  APIThunkContextById = DifGetAPIThunkContextById(1135);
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
    v23 = a1;
    v19 = VmInformation;
    v18 = VmInformationLength;
    v22 = a2;
    v21 = a3;
    v20 = a4;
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
  v24 = ZwSetInformationVirtualMemory(a1, a2, a3, a4, VmInformation, VmInformationLength);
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
  return v24;
}
