/*
 * XREFs of MiOutSwapKernelStackPage
 * Callers:
 *     MiOutPageSingleKernelStack
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiOutSwapWorkingSet
 *     MiVaToFlushVm
 */

__int64 __fastcall MiOutSwapKernelStackPage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  struct _LIST_ENTRY **v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm0
  __int64 result; // rax
  _QWORD v11[5]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v12; // [rsp+58h] [rbp-A0h]

  memset_0(v11, 0, 0x98uLL);
  v6 = a3 << 25 >> 16;
  v7 = MiVaToFlushVm(v6);
  v8 = *(_QWORD *)(a1 + 56);
  if ( !v8 )
  {
    return 3221225643LL;
  }
  if ( *(_QWORD *)(v8 + 8) <= *(_QWORD *)(v8 + 16) || !*(_DWORD *)(a1 + 72) )
  {
    return 3221225993LL;
  }
  v9 = *(_OWORD *)(a1 + 64);
  v11[0] = *(_QWORD *)(a1 + 56);
  v11[2] = v7;
  v11[3] = a2;
  v12 = v9;
  MiOutSwapWorkingSet((__int64)v7, 0LL, v6, v6, (__int64)v11);
  result = 0LL;
  *(_OWORD *)(a1 + 64) = v12;
  return result;
}
