/*
 * XREFs of ?CompleteAnimation@CGridTileElement@@UEAAXXZ @ 0x180345BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4 (-_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ.c)
 */

void __fastcall CGridTileElement::CompleteAnimation(CGridTileElement *this)
{
  __int64 *v1; // rdi
  __int64 *v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 224);
  v3 = (__int64 *)((char *)this + 208);
  if ( *v1 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v3, v1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    v4 = *((_QWORD *)this + 29);
    if ( *((_QWORD *)this + 27) != v4 )
    {
      v5 = *((_QWORD *)this + 29);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
      v5 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 27) = v4;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v5);
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 29);
    CGridTileElement::_AnimateAppSpaceFromPendingData((CGridTileElement *)((char *)this - 528));
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 27);
  }
}
