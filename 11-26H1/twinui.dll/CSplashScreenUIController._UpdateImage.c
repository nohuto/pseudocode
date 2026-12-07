/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_UpdateImage(struct IUnknown *this)
{
  IUnknownVtbl *lpVtbl; // rcx
  unsigned int v3; // ebx
  IUnknownVtbl *v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 Graphic; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v16[3]; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = this[8].lpVtbl;
  if ( lpVtbl )
  {
    v3 = 0;
    if ( HIDWORD(this[9].lpVtbl) != LODWORD(this[9].lpVtbl) )
    {
      v14 = (__int64)lpVtbl;
      v15 = 0;
      DirectUI::Element::StartDefer((__int64)lpVtbl, (__int64)&v15);
      v4 = this[8].lpVtbl;
      v5 = StrToID((__int64)L"eltAppImage");
      Descendent = DirectUI::Element::FindDescendent((__int64)v4, v5);
      v7 = Descendent;
      if ( Descendent )
      {
        v3 = 0;
        DirectUI::Element::SetVisible(Descendent, 0LL);
        HIDWORD(this[9].lpVtbl) = 5;
        if ( LODWORD(this[9].lpVtbl) != 5 )
        {
          CSplashScreenUIController::_LoadImageAsync(this);
          wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
            (__int64)&this[13],
            v16);
          v9 = *(_QWORD *)(v16[0] + 8LL * SLODWORD(this[9].lpVtbl));
          if ( v9 )
          {
            LOBYTE(v8) = 2;
            Graphic = DirectUI::Value::CreateGraphic(v9, v8, 0xFFFFFFFFLL);
            v11 = Graphic;
            if ( Graphic )
            {
              DirectUI::Element::SetValue(v7, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
              DirectUI::Value::Release(v11);
              LOBYTE(v12) = 1;
              DirectUI::Element::SetVisible(v7, v12);
            }
            else
            {
              v3 = -2147418113;
            }
          }
          wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v16);
        }
      }
      else
      {
        v3 = -2147418113;
      }
      if ( v15 )
      {
        DirectUI::Element::EndDefer(v14);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
