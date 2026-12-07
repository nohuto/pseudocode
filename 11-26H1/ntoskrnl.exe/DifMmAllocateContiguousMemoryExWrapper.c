/*
 * XREFs of DifMmAllocateContiguousMemoryExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     MmAllocateContiguousMemoryEx
 */

__int64 __fastcall DifMmAllocateContiguousMemoryExWrapper(
        ULONG_PTR *a1,
        PHYSICAL_ADDRESS a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        NODE_REQUIREMENT PreferredNode,
        ULONG Protect,
        PVOID PartitionObject,
        ULONG Tag,
        ULONG Flags,
        PVOID *BaseAddress)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v14; // r13
  int v15; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v17; // r12
  __int128 *i; // r14
  BOOLEAN v19; // di
  __int128 *j; // rbx
  _QWORD v22[2]; // [rsp+50h] [rbp-51h] BYREF
  ULONG v23; // [rsp+60h] [rbp-41h]
  ULONG v24; // [rsp+64h] [rbp-3Dh]
  PVOID v25; // [rsp+68h] [rbp-39h]
  ULONG v26; // [rsp+70h] [rbp-31h]
  NODE_REQUIREMENT v27; // [rsp+74h] [rbp-2Dh]
  PHYSICAL_ADDRESS v28; // [rsp+78h] [rbp-29h]
  PHYSICAL_ADDRESS v29; // [rsp+80h] [rbp-21h]
  PHYSICAL_ADDRESS v30; // [rsp+88h] [rbp-19h]
  ULONG_PTR *v31; // [rsp+90h] [rbp-11h]
  unsigned int ContiguousMemory; // [rsp+98h] [rbp-9h]
  void *retaddr; // [rsp+E8h] [rbp+47h]

  memset_0(v22, 0, 0x50uLL);
  APIThunkContextById = DifGetAPIThunkContextById(237);
  v14 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v15 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v15 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v15 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v22[0] = ReturnAddressForWrappers;
LABEL_7:
  v31 = a1;
  v27 = PreferredNode;
  v26 = Protect;
  v25 = PartitionObject;
  v24 = Tag;
  v23 = Flags;
  v22[1] = BaseAddress;
  v30 = a2;
  v29 = a3;
  v28 = a4;
  if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
    || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v14 + 4); i != v14 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v22);
      }
    }
    if ( v17 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  ContiguousMemory = MmAllocateContiguousMemoryEx(
                       a1,
                       a2,
                       a3,
                       a4,
                       PreferredNode,
                       Protect,
                       PartitionObject,
                       Tag,
                       Flags,
                       BaseAddress);
  if ( v14 )
  {
    if ( !VfDifRunningWithoutReboot && (v19 = 0, (VfOptionFlags & 0x800) == 0)
      || (v19 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v14 + 6); j != v14 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v22);
        }
      }
      if ( v19 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return ContiguousMemory;
}
