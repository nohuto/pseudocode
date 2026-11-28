/*
 * XREFs of ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180363328
 * Callers:
 *     wistd::__function::__func__lambda_14a14bcbf2254eb0f302ab2be368d383__void___cdecl(udk::MicrophoneMuteWNFData_const_&)_::operator() @ 0x180363610 (wistd--__function--__func__lambda_14a14bcbf2254eb0f302ab2be368d383__void___cdecl(udk--Microphone.c)
 *     wistd::__function::__func__lambda_57dc78e169f1f022b23bb105c2955625__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x180363680 (wistd--__function--__func__lambda_57dc78e169f1f022b23bb105c2955625__void___cdecl(__MIDL___MIDL_i.c)
 *     wistd::__function::__func__lambda_674a79c367b31fb62d537e3873b69c53__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180363700 (wistd--__function--__func__lambda_674a79c367b31fb62d537e3873b69c53__void___cdecl(unsigned_long_c.c)
 *     ?CameraOnFlyoutChangeCallback@CAudioFlyoutController@@CAXPEAX0@Z @ 0x1803638A0 (-CameraOnFlyoutChangeCallback@CAudioFlyoutController@@CAXPEAX0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAudioFlyoutController>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, a2);
}
