/*
 * XREFs of _lambda_43c84ef850e3ca2eaebbfc5822201119_::_lambda_43c84ef850e3ca2eaebbfc5822201119_ @ 0x180383790
 * Callers:
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180382DD0 (--$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV-$ComPt.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x18040C6C0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18056EAF0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall lambda_43c84ef850e3ca2eaebbfc5822201119_::_lambda_43c84ef850e3ca2eaebbfc5822201119_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rdi

  *a1 = *a2;
  v4 = *a3;
  a1[1] = *a3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
