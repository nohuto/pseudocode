/*
 * XREFs of _lambda_e6611bf103d979ff678876721fbcd7e7_::operator() @ 0x1804D3A00
 * Callers:
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1804D4F70 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7.c)
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_601e3e4d62fd827aaba4e501f1499c7d_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1804D50D0 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678_ea_1804D50D0.c)
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1804D5200 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678_ea_1804D5200.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_e6611bf103d979ff678876721fbcd7e7_::operator()(_BYTE **a1, char a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  if ( a2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 23) + 72LL))(*((_QWORD *)*a1 + 23), 0LL);
    LOBYTE(v3) = *a1[1];
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*a1 + 23) + 152LL))(*((_QWORD *)*a1 + 23), v3);
  }
  return result;
}
