/*
 * XREFs of DifIoBuildDeviceIoControlRequestWrapper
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

__int64 __fastcall DifIoBuildDeviceIoControlRequestWrapper(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v14; // r14
  int v15; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v17; // si
  __int128 *i; // rbx
  BOOLEAN v19; // di
  __int128 *j; // rbx
  _QWORD v22[4]; // [rsp+60h] [rbp-61h] BYREF
  char v23; // [rsp+80h] [rbp-41h]
  int v24; // [rsp+84h] [rbp-3Dh]
  __int64 v25; // [rsp+88h] [rbp-39h]
  unsigned int v26; // [rsp+90h] [rbp-31h]
  __int64 v27; // [rsp+98h] [rbp-29h]
  __int64 v28; // [rsp+A0h] [rbp-21h]
  unsigned int v29; // [rsp+A8h] [rbp-19h]
  __int64 v30; // [rsp+B0h] [rbp-11h]
  void *retaddr; // [rsp+108h] [rbp+47h]

  memset_0(v22, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(360);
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
  v29 = a1;
  v25 = a5;
  v24 = a6;
  v23 = a7;
  v22[3] = a8;
  v22[2] = a9;
  v22[1] = a10;
  v28 = a2;
  v27 = a3;
  v26 = a4;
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
  v30 = guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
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
  return v30;
}
