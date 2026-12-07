/*
 * XREFs of ?PositionViewForPositionerHandoff@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIApplicationViewOperation@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     _lambda_b5d11aff75991793aa77616e03ffaf61_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b5d11aff75991793aa77616e03ffaf61_::_lambda_b5d11aff75991793aa77616e03ffaf61_
 *     wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf___
 */

__int64 __fastcall CDesktopPositioner::PositionViewForPositionerHandoff(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *v7; // rax
  int v9; // [rsp+40h] [rbp-59h] BYREF
  __int64 v10; // [rsp+48h] [rbp-51h] BYREF
  __int64 v11; // [rsp+50h] [rbp-49h] BYREF
  __int64 v12; // [rsp+58h] [rbp-41h] BYREF
  __int64 v13; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v14[6]; // [rsp+68h] [rbp-31h] BYREF
  __int128 v15; // [rsp+98h] [rbp-1h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+Fh]
  __m128i si128; // [rsp+B0h] [rbp+17h]
  int v18; // [rsp+C0h] [rbp+27h]

  v12 = a5;
  v10 = a6;
  v15 = 0LL;
  v18 = 0;
  v16 = 0LL;
  v13 = a2;
  v11 = a3;
  v9 = a4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 144LL))(a3, &v15);
  v7 = lambda_b5d11aff75991793aa77616e03ffaf61_::_lambda_b5d11aff75991793aa77616e03ffaf61_(
         v14,
         a1,
         (__int64)&v13,
         (__int64)&v12,
         (__int64)&v9,
         (__int64)&v11,
         (__int64)&v10);
  wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf___((__int64)v7);
  return 0LL;
}
