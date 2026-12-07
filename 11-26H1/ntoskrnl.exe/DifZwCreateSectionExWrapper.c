/*
 * XREFs of DifZwCreateSectionExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwCreateSectionEx
 */

__int64 __fastcall DifZwCreateSectionExWrapper(
        HANDLE *a1,
        ACCESS_MASK a2,
        const OBJECT_ATTRIBUTES *a3,
        LARGE_INTEGER *a4,
        ULONG SectionPageProtection,
        ULONG AllocationAttributes,
        HANDLE FileHandle,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v13; // r14
  int v14; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v16; // si
  __int128 *i; // rbx
  BOOLEAN v18; // di
  __int128 *j; // rbx
  PVOID v21; // [rsp+50h] [rbp-51h] BYREF
  ULONG v22; // [rsp+58h] [rbp-49h]
  MEM_EXTENDED_PARAMETER *v23; // [rsp+60h] [rbp-41h]
  HANDLE v24; // [rsp+68h] [rbp-39h]
  ULONG v25; // [rsp+70h] [rbp-31h]
  ULONG v26; // [rsp+74h] [rbp-2Dh]
  LARGE_INTEGER *v27; // [rsp+78h] [rbp-29h]
  const OBJECT_ATTRIBUTES *v28; // [rsp+80h] [rbp-21h]
  ACCESS_MASK v29; // [rsp+88h] [rbp-19h]
  HANDLE *v30; // [rsp+90h] [rbp-11h]
  unsigned int Section; // [rsp+98h] [rbp-9h]
  void *retaddr; // [rsp+E8h] [rbp+47h]

  memset_0(&v21, 0, 0x50uLL);
  APIThunkContextById = DifGetAPIThunkContextById(1059);
  v13 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v14 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v14 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v14 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v21 = ReturnAddressForWrappers;
LABEL_7:
  v30 = a1;
  v26 = SectionPageProtection;
  v25 = AllocationAttributes;
  v24 = FileHandle;
  v23 = ExtendedParameters;
  v22 = ExtendedParameterCount;
  v29 = a2;
  v28 = a3;
  v27 = a4;
  if ( !VfDifRunningWithoutReboot && (v16 = 0, (VfOptionFlags & 0x800) == 0)
    || (v16 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v13 + 4); i != v13 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v21);
      }
    }
    if ( v16 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  Section = ZwCreateSectionEx(
              a1,
              a2,
              a3,
              a4,
              SectionPageProtection,
              AllocationAttributes,
              FileHandle,
              ExtendedParameters,
              ExtendedParameterCount);
  if ( v13 )
  {
    if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
      || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v13 + 6); j != v13 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v21);
        }
      }
      if ( v18 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return Section;
}
