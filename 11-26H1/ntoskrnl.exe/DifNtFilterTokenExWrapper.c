/*
 * XREFs of DifNtFilterTokenExWrapper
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

__int64 __fastcall DifNtFilterTokenExWrapper(
        void *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v18; // rsi
  int v19; // eax
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v21; // r14
  __int128 *i; // rbx
  BOOLEAN v23; // di
  _QWORD **v24; // rsi
  _QWORD *j; // rbx
  _QWORD v27[7]; // [rsp+70h] [rbp-81h] BYREF
  int v28; // [rsp+A8h] [rbp-49h]
  __int64 v29; // [rsp+B0h] [rbp-41h]
  int v30; // [rsp+B8h] [rbp-39h]
  __int64 v31; // [rsp+C0h] [rbp-31h]
  __int64 v32; // [rsp+C8h] [rbp-29h]
  __int64 v33; // [rsp+D0h] [rbp-21h]
  int v34; // [rsp+D8h] [rbp-19h]
  void *v35; // [rsp+E0h] [rbp-11h]
  unsigned int v36; // [rsp+E8h] [rbp-9h]
  void *retaddr; // [rsp+138h] [rbp+47h]

  memset_0(v27, 0, 0x80uLL);
  APIThunkContextById = DifGetAPIThunkContextById(508);
  v18 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v19 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v19 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v19 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v27[0] = ReturnAddressForWrappers;
LABEL_7:
  v35 = a1;
  v31 = a5;
  v30 = a6;
  v29 = a7;
  v28 = a8;
  v27[6] = a9;
  v27[5] = a10;
  v27[4] = a11;
  v27[3] = a12;
  v27[2] = a13;
  v27[1] = a14;
  v34 = a2;
  v33 = a3;
  v32 = a4;
  if ( !VfDifRunningWithoutReboot && (v21 = 0, (VfOptionFlags & 0x800) == 0)
    || (v21 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v18 + 4); i != v18 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v27);
      }
    }
    if ( v21 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v36 = NtWaitLowEventPair(a1);
  if ( v18 )
  {
    if ( !VfDifRunningWithoutReboot && (v23 = 0, (VfOptionFlags & 0x800) == 0)
      || (v23 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      v24 = (_QWORD **)(v18 + 3);
      for ( j = *v24; j != v24; j = (_QWORD *)*j )
      {
        if ( j != (_QWORD *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v27);
        }
      }
      if ( v23 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v36;
}
