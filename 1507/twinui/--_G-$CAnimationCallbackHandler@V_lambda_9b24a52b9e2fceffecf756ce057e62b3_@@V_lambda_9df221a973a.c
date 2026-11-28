/*
 * XREFs of ??_G?$CAnimationCallbackHandler@V_lambda_9b24a52b9e2fceffecf756ce057e62b3_@@V_lambda_9df221a973aa807eac42cbf7cd9d1968_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x18039AF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_9b24a52b9e2fceffecf756ce057e62b3_,_lambda_9df221a973aa807eac42cbf7cd9d1968_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
