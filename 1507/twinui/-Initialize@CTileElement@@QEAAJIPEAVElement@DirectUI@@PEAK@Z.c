/*
 * XREFs of ?Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034BE78
 * Callers:
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18034BA50 (-CreateInstance@-$ClassInfo@VCTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCTileEleme.c)
 *     ??$CreateAndInit@VCToastTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180358188 (--$CreateAndInit@VCToastTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileTapBehavior@@@12@$$QEAW4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Z @ 0x1802DCF58 (--$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1803422B4 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??4?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803425B4 (--4-$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall CTileElement::Initialize(
        CTileElement *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  __int64 *v5; // r14
  volatile int *v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  volatile int *v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  struct HGADGET__ *DisplayNode; // rax
  __int64 v18; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+38h] BYREF

  v20 = 2;
  v5 = (__int64 *)((char *)this + 464);
  v8 = (volatile int *)Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(&v19, &v20);
  Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=(v5, v8);
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v10,
      v9);
  }
  if ( !*v5 )
    goto LABEL_7;
  v11 = *(_QWORD *)this;
  v20 = 15;
  LODWORD(v19) = (*(__int64 (__fastcall **)(CTileElement *))(v11 + 440))(this);
  v12 = (volatile int *)Microsoft::WRL::Details::Make<CTileTapBehavior,enum TAP_ANIMATION_TYPE,enum TAP_ANIMATION_TRIGGER_FLAGS &>(
                          &v18,
                          (unsigned int *)&v19,
                          &v20);
  Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=((__int64 *)this + 59, v12);
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v14,
      v13);
  }
  if ( *((_QWORD *)this + 59) )
    v15 = DirectUI::TouchButton::Initialize(this, 0, a3, a4);
  else
LABEL_7:
    v15 = -2147024882;
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  SetGadgetFlags(DisplayNode, 512LL, 512LL);
  if ( v15 >= 0 )
  {
    (*(void (__fastcall **)(CTileElement *, __int64))(*(_QWORD *)this + 176LL))(this, *v5);
    (*(void (__fastcall **)(CTileElement *, _QWORD))(*(_QWORD *)this + 176LL))(this, *((_QWORD *)this + 59));
  }
  return (unsigned int)v15;
}
