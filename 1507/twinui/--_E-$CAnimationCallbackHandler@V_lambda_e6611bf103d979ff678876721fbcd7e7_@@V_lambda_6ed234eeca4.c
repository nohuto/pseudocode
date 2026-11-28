/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1804D3B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v4; // rsi

  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 48));
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
