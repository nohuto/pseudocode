/*
 * XREFs of DifNtMapViewOfSectionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtMapViewOfSection
 */

__int64 __fastcall DifNtMapViewOfSectionWrapper(
        void *a1,
        void *a2,
        PVOID *a3,
        ULONG_PTR a4,
        SIZE_T CommitSize,
        LARGE_INTEGER *SectionOffset,
        ULONG_PTR *ViewSize,
        SECTION_INHERIT InheritDisposition,
        ULONG AllocationType,
        ULONG PageProtection)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v14; // r14
  int v15; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v17; // si
  __int128 *i; // rbx
  BOOLEAN v19; // di
  __int128 *j; // rbx
  PVOID v22; // [rsp+50h] [rbp-61h] BYREF
  ULONG v23; // [rsp+58h] [rbp-59h]
  ULONG v24; // [rsp+5Ch] [rbp-55h]
  SECTION_INHERIT v25; // [rsp+60h] [rbp-51h]
  ULONG_PTR *v26; // [rsp+68h] [rbp-49h]
  LARGE_INTEGER *v27; // [rsp+70h] [rbp-41h]
  SIZE_T v28; // [rsp+78h] [rbp-39h]
  ULONG_PTR v29; // [rsp+80h] [rbp-31h]
  PVOID *v30; // [rsp+88h] [rbp-29h]
  void *v31; // [rsp+90h] [rbp-21h]
  void *v32; // [rsp+98h] [rbp-19h]
  unsigned int v33; // [rsp+A0h] [rbp-11h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(&v22, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(435);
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
  v22 = ReturnAddressForWrappers;
LABEL_7:
  v32 = a1;
  v28 = CommitSize;
  v27 = SectionOffset;
  v26 = ViewSize;
  v25 = InheritDisposition;
  v24 = AllocationType;
  v23 = PageProtection;
  v31 = a2;
  v30 = a3;
  v29 = a4;
  if ( !VfDifRunningWithoutReboot && (v17 = 0, (VfOptionFlags & 0x800) == 0)
    || (v17 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v14 + 4); i != v14 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)&v22);
      }
    }
    if ( v17 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v33 = NtMapViewOfSection(
          a1,
          a2,
          a3,
          a4,
          CommitSize,
          SectionOffset,
          ViewSize,
          InheritDisposition,
          AllocationType,
          PageProtection);
  if ( v14 )
  {
    if ( !VfDifRunningWithoutReboot && (v19 = 0, (VfOptionFlags & 0x800) == 0)
      || (v19 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v14 + 6); j != v14 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)&v22);
        }
      }
      if ( v19 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v33;
}
