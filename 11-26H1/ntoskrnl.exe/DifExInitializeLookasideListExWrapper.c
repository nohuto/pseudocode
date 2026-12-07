/*
 * XREFs of DifExInitializeLookasideListExWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 */

__int64 __fastcall DifExInitializeLookasideListExWrapper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        int a7,
        __int16 a8,
        int a9)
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
  int v22; // [rsp+58h] [rbp-49h]
  __int16 v23; // [rsp+5Ch] [rbp-45h]
  int v24; // [rsp+60h] [rbp-41h]
  __int64 v25; // [rsp+68h] [rbp-39h]
  int v26; // [rsp+70h] [rbp-31h]
  unsigned int v27; // [rsp+74h] [rbp-2Dh]
  __int64 v28; // [rsp+78h] [rbp-29h]
  __int64 v29; // [rsp+80h] [rbp-21h]
  __int64 v30; // [rsp+88h] [rbp-19h]
  unsigned int v31; // [rsp+90h] [rbp-11h]
  void *retaddr; // [rsp+E8h] [rbp+47h]

  memset_0(&v21, 0, 0x48uLL);
  APIThunkContextById = DifGetAPIThunkContextById(398);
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
  v26 = a5;
  v25 = a6;
  v24 = a7;
  v23 = a8;
  v22 = a9;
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
  v31 = guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5, a6, a7, a8, a9);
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
  return v31;
}
