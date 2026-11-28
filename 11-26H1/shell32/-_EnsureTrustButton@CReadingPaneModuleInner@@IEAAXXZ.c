/*
 * XREFs of ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x1802410A0
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800E03D0 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ @ 0x18021499C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonW.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214F50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_180214F50.c)
 *     UpdateTrustButtonMinWidthAndPadding @ 0x180221510 (UpdateTrustButtonMinWidthAndPadding.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x18023A414 (PositionTrustButtonRelativeToCoverSheet.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CReadingPaneModuleInner::_EnsureTrustButton(DirectUI::Element **this)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  int v8; // esi
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *Rect; // rbx
  DirectUI::Element *v11; // r8
  int v12; // esi
  DirectUI::Element *v13; // rax
  struct DirectUI::Element *v14; // rdx
  int v15; // eax
  DirectUI::Element *v16; // rcx
  struct DirectUI::Layout *v17; // rbx
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-58h]
  const unsigned __int16 *v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]
  struct DirectUI::Element *v23; // [rsp+48h] [rbp-30h] BYREF
  struct DirectUI::Layout *v24; // [rsp+50h] [rbp-28h] BYREF
  struct DirectUI::Element *v25; // [rsp+58h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  v3 = StrToID(L"RPaneCoverSheet_Button");
  Descendent = DirectUI::Element::FindDescendent(Root, v3);
  if ( Descendent )
  {
    this[36] = Descendent;
    UpdateTrustButtonMinWidthAndPadding(Descendent);
    PositionTrustButtonRelativeToCoverSheet(this[35], this[34], this[36]);
    return;
  }
  v5 = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  v6 = StrToID(L"RPaneCoverSheet_ButtonHost");
  v7 = DirectUI::Element::FindDescendent(v5, v6);
  v23 = v7;
  v8 = 0;
  if ( v7 )
  {
LABEL_14:
    DirectUI::Element::SetLayoutPos(v7, 3);
    Rect = (struct DirectUI::Layout *)DirectUI::Value::CreateRect(10LL, 10LL, 10LL, 40LL, 0);
    v24 = 0LL;
    CValuePtr::Release(&v24);
    v24 = Rect;
    DirectUI::Element::SetValue(
      v23,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::MarginProp,
      1,
      Rect);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl) )
    {
      v11 = v23;
      if ( this[37] != v23 )
      {
        this[37] = v23;
        DirectUI::Element::AddListener(
          v11,
          (struct DirectUI::IElementListener *)((unsigned __int64)(this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      }
    }
    CValuePtr::Release(&v24);
    v7 = v23;
    goto LABEL_18;
  }
  v24 = 0LL;
  v8 = DirectUI::Element::Create(0, this[35], 0LL, &v23);
  if ( v8 >= 0 )
  {
    v9 = v23;
    if ( v23 )
    {
      v8 = DirectUI::FillLayout::Create(&v24);
      if ( v8 < 0 )
        goto LABEL_10;
      v9 = v23;
    }
    v8 = DirectUI::Element::SetLayout(v9, v24);
    if ( v8 >= 0 )
    {
      v8 = DirectUI::Element::Add(this[35], v23);
      if ( v8 >= 0 )
      {
        DirectUI::Element::SetID(v23, L"RPaneCoverSheet_ButtonHost");
        v7 = v23;
        goto LABEL_13;
      }
    }
  }
LABEL_10:
  v7 = v23;
  if ( v23 )
  {
    DirectUI::Element::Destroy(v23, 1);
    v7 = 0LL;
    v23 = 0LL;
  }
  if ( v8 >= 0 )
  {
LABEL_13:
    if ( !v7 )
      goto LABEL_18;
    goto LABEL_14;
  }
LABEL_18:
  v25 = 0LL;
  if ( v8 < 0 )
    goto LABEL_25;
  v12 = DirectUI::Button::Create(0, v7, 0LL, &v25);
  v13 = v23;
  v14 = v25;
  if ( v12 < 0 )
    goto LABEL_25;
  this[36] = v25;
  v15 = DirectUI::Element::Add(v13, v14);
  v16 = this[36];
  if ( v15 < 0 )
  {
    DirectUI::Element::Destroy(v16, 1);
LABEL_25:
    this[36] = 0LL;
    return;
  }
  DirectUI::Element::SetID(v16, L"RPaneCoverSheet_Button");
  DirectUI::Element::SetAccessible(this[36], 1);
  DirectUI::Element::SetActive(this[36], 3);
  DirectUI::Element::SetAccRole(this[36], 43);
  DirectUI::Element::SetVisible(this[36], 1);
  DirectUI::Element::SetEnabled(this[36], 1);
  DirectUI::Element::SetContentAlign(this[36], 13);
  DirectUI::Element::SetLayoutPos(this[36], 10);
  v17 = (struct DirectUI::Layout *)DirectUI::Value::CreateRect(0LL, 0LL, 0LL, 0LL, 0);
  v24 = 0LL;
  CValuePtr::Release(&v24);
  v24 = v17;
  DirectUI::Element::SetValue(
    this[36],
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::MarginProp,
    1,
    v17);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
  v21 = -1LL;
  v22 = -1LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              0xC480u,
              v18,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v19,
              (char *)&v20) >= 0 )
    DirectUI::Element::SetContentString(this[36], v20);
  UpdateTrustButtonMinWidthAndPadding(this[36]);
  DirectUI::Element::AddListener(
    this[36],
    (struct DirectUI::IElementListener *)((unsigned __int64)(this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  PositionTrustButtonRelativeToCoverSheet(this[35], this[34], this[36]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
  CValuePtr::Release(&v24);
}
