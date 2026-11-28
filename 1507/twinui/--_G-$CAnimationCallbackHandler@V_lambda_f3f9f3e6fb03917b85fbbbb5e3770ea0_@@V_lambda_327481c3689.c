/*
 * XREFs of ??_G?$CAnimationCallbackHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1804DAE20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_,_lambda_327481c3689b08b9c9670d24031ec8da_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v4; // rsi

  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 40));
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
