/*
 * XREFs of DifNtAccessCheckByTypeResultListWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     SeAccessCheckByType
 */

__int64 __fastcall DifNtAccessCheckByTypeResultListWrapper(
        volatile void *a1,
        void *a2,
        void *a3,
        unsigned int a4,
        char *a5,
        unsigned int a6,
        void *a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v15; // r14
  int v16; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v18; // si
  __int128 *i; // rbx
  BOOLEAN v20; // di
  __int128 *j; // rbx
  _QWORD v23[6]; // [rsp+60h] [rbp-71h] BYREF
  unsigned int v24; // [rsp+90h] [rbp-41h]
  char *v25; // [rsp+98h] [rbp-39h]
  unsigned int v26; // [rsp+A0h] [rbp-31h]
  void *v27; // [rsp+A8h] [rbp-29h]
  void *v28; // [rsp+B0h] [rbp-21h]
  volatile void *v29; // [rsp+B8h] [rbp-19h]
  unsigned int v30; // [rsp+C0h] [rbp-11h]
  void *retaddr; // [rsp+118h] [rbp+47h]

  memset_0(v23, 0, 0x68uLL);
  APIThunkContextById = DifGetAPIThunkContextById(500);
  v15 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v16 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v16 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v16 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v23[0] = ReturnAddressForWrappers;
LABEL_7:
  v29 = a1;
  v25 = a5;
  v24 = a6;
  v23[5] = a7;
  v23[4] = a8;
  v23[3] = a9;
  v23[2] = a10;
  v23[1] = a11;
  v28 = a2;
  v27 = a3;
  v26 = a4;
  if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
    || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v15 + 4); i != v15 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v23);
      }
    }
    if ( v18 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v30 = SeAccessCheckByType(a1, a2, a3, a4, a5, a6, a7, (PPRIVILEGE_SET)a8, a9, a10, a11, 1);
  if ( v15 )
  {
    if ( !VfDifRunningWithoutReboot && (v20 = 0, (VfOptionFlags & 0x800) == 0)
      || (v20 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v15 + 6); j != v15 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v23);
        }
      }
      if ( v20 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v30;
}
