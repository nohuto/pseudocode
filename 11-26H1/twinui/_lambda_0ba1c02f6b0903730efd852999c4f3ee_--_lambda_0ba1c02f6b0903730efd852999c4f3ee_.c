/*
 * XREFs of _lambda_0ba1c02f6b0903730efd852999c4f3ee_::_lambda_0ba1c02f6b0903730efd852999c4f3ee_ @ 0x1802659C4
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18026EE94 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall lambda_0ba1c02f6b0903730efd852999c4f3ee_::_lambda_0ba1c02f6b0903730efd852999c4f3ee_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rcx

  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  a1[1] = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 1);
  return a1;
}
