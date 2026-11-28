/*
 * XREFs of ?NotifyBeingReplaced@CGridTileElement@@UEAAXXZ @ 0x180346CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CGridTileElement::NotifyBeingReplaced(CGridTileElement *this)
{
  __int64 v2; // rcx

  *((_BYTE *)this + 286) = 1;
  v2 = *((_QWORD *)this - 11);
  if ( v2 )
  {
    *(_BYTE *)(v2 + 388) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 432));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 31);
}
