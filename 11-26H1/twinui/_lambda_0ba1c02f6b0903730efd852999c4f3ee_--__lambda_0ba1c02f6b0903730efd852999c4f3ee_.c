/*
 * XREFs of _lambda_0ba1c02f6b0903730efd852999c4f3ee_::__lambda_0ba1c02f6b0903730efd852999c4f3ee_ @ 0x180266500
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_::_CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_ @ 0x18026668C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__-_--_CTas.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18026EE94 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_0ba1c02f6b0903730efd852999c4f3ee_::__lambda_0ba1c02f6b0903730efd852999c4f3ee_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
