/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x18008F1E0
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x18008D858 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800964A0 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z @ 0x1800AAE30 (-RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

void __fastcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  _QWORD *v1; // rbx
  __int64 (__fastcall *v3)(); // rdi
  __int64 v4; // rbx
  struct IDCompositionVisual **v5; // r14
  struct IDCompositionVisual *v6; // rdx
  char *v7; // [rsp+20h] [rbp-28h]
  _QWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF

  v1 = (_QWORD *)((char *)this - 16);
  v7 = (char *)this - 16;
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    v3 = *(__int64 (__fastcall **)())(*v1 + 8LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 16);
    else
      ((void (__fastcall *)(char *))v3)((char *)this - 16);
  }
  v4 = v1[55];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v8[0] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v8[1] = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v4 + 24LL))(v4, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (struct IDCompositionVisual **)((char *)this + 144);
  v6 = (struct IDCompositionVisual *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    DCompThumbnailFrame::RemoveFromVisual((CDCompAbstractThumbnail *)((char *)this + 168), v6);
    DCompThumbnailFrame::RemoveFromVisual((CDCompAbstractThumbnail *)((char *)this + 288), *v5);
    (*(void (__fastcall **)(_QWORD, struct IDCompositionVisual *))(**((_QWORD **)this - 1) + 136LL))(
      *((_QWORD *)this - 1),
      *v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(v8);
  if ( v7 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
}
