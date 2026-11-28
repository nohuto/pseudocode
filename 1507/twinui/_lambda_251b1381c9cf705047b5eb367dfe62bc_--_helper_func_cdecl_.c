/*
 * XREFs of _lambda_251b1381c9cf705047b5eb367dfe62bc_::_helper_func_cdecl_ @ 0x18005E450
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18005E4A4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_251b1381c9cf705047b5eb367dfe62bc_::_helper_func_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v7; // rdi
  const char *v8; // [rsp+28h] [rbp-20h]
  const void *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a6 >= 0x10 )
  {
    v7 = a4[14];
    a6 >>= 4;
    v9 = a5;
    if ( !v7 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void **, ULONG *))(*(_QWORD *)v7 + 16LL))(v7, &v9, &a6);
  }
  else
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x25,
      (unsigned int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)0x8000FFFFLL,
      (int)"Inconsistent state data size in WNF callback",
      v8);
  }
  return 0LL;
}
