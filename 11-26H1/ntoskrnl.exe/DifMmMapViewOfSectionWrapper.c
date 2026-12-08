/*
 * XREFs of DifMmMapViewOfSectionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     MmMapViewOfSection
 */

__int64 __fastcall DifMmMapViewOfSectionWrapper(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        __int64 *a7,
        int a8,
        int a9,
        int a10)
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
  __int64 v23; // [rsp+58h] [rbp-59h]
  __int64 v24; // [rsp+60h] [rbp-51h]
  __int64 *v25; // [rsp+68h] [rbp-49h]
  unsigned __int64 *v26; // [rsp+70h] [rbp-41h]
  unsigned __int64 v27; // [rsp+78h] [rbp-39h]
  __int64 v28; // [rsp+80h] [rbp-31h]
  unsigned __int64 *v29; // [rsp+88h] [rbp-29h]
  __int64 v30; // [rsp+90h] [rbp-21h]
  __int64 v31; // [rsp+98h] [rbp-19h]
  unsigned int v32; // [rsp+A0h] [rbp-11h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(&v22, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(434);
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
  v31 = a1;
  v27 = a5;
  v26 = a6;
  v25 = a7;
  LODWORD(v24) = a8;
  HIDWORD(v23) = a9;
  LODWORD(v23) = a10;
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
        guard_dispatch_icall_no_overrides((__int64)&v22);
      }
    }
    if ( v17 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v32 = MmMapViewOfSection(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31);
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
  return v32;
}
