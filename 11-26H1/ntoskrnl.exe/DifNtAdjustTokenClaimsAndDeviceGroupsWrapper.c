/*
 * XREFs of DifNtAdjustTokenClaimsAndDeviceGroupsWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     NtWaitLowEventPair
 */

__int64 __fastcall DifNtAdjustTokenClaimsAndDeviceGroupsWrapper(
        void *a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v20; // rsi
  int v21; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v23; // r14
  __int128 *i; // rbx
  BOOLEAN v25; // di
  _QWORD **v26; // rsi
  _QWORD *j; // rbx
  _QWORD v29[5]; // [rsp+80h] [rbp-80h] BYREF
  int v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  int v32; // [rsp+B8h] [rbp-48h]
  __int64 v33; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C8h] [rbp-38h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E0h] [rbp-20h]
  char v38; // [rsp+E8h] [rbp-18h]
  char v39; // [rsp+E9h] [rbp-17h]
  char v40; // [rsp+EAh] [rbp-16h]
  void *v41; // [rsp+F0h] [rbp-10h]
  unsigned int v42; // [rsp+F8h] [rbp-8h]
  void *retaddr; // [rsp+148h] [rbp+48h]

  memset_0(v29, 0, 0x80uLL);
  APIThunkContextById = DifGetAPIThunkContextById(510);
  v20 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v21 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v21 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v21 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v29[0] = ReturnAddressForWrappers;
LABEL_7:
  v41 = a1;
  v37 = a5;
  v36 = a6;
  v35 = a7;
  v34 = a8;
  v33 = a9;
  v32 = a10;
  v31 = a11;
  v30 = a12;
  v29[4] = a13;
  v29[3] = a14;
  v29[2] = a15;
  v29[1] = a16;
  v40 = a2;
  v39 = a3;
  v38 = a4;
  if ( !VfDifRunningWithoutReboot && (v23 = 0, (VfOptionFlags & 0x800) == 0)
    || (v23 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v20 + 4); i != v20 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v29);
      }
    }
    if ( v23 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v42 = NtWaitLowEventPair(a1);
  if ( v20 )
  {
    if ( !VfDifRunningWithoutReboot && (v25 = 0, (VfOptionFlags & 0x800) == 0)
      || (v25 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v26 = (_QWORD **)(v20 + 3);
      for ( j = *v26; j != v26; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v29);
        }
      }
      if ( v25 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v42;
}
