/*
 * XREFs of ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     PositionTrustButtonRelativeToCoverSheet
 *     UpdateTrustButtonMinWidthAndPadding
 */

// Hidden C++ exception states: #wind=3
void __fastcall CReadingPaneModuleInner::_EnsureTrustButton(CReadingPaneModuleInner *this)
{
  __int64 Root; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 Rect; // rbx
  __int64 v12; // r8
  int v13; // esi
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+38h] [rbp-40h]
  __int64 v28; // [rsp+40h] [rbp-38h]
  __int64 v29; // [rsp+48h] [rbp-30h] BYREF
  __int64 v30; // [rsp+50h] [rbp-28h] BYREF
  __int64 v31; // [rsp+58h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  Root = DirectUI::Element::GetRoot((__int64)this);
  v3 = StrToID((__int64)L"RPaneCoverSheet_Button");
  Descendent = DirectUI::Element::FindDescendent(Root, v3);
  if ( Descendent )
  {
    *((_QWORD *)this + 36) = Descendent;
    UpdateTrustButtonMinWidthAndPadding(Descendent);
    PositionTrustButtonRelativeToCoverSheet(*((_QWORD *)this + 35), *((_QWORD *)this + 34), *((_QWORD *)this + 36));
    return;
  }
  v5 = DirectUI::Element::GetRoot((__int64)this);
  v6 = StrToID((__int64)L"RPaneCoverSheet_ButtonHost");
  v7 = DirectUI::Element::FindDescendent(v5, v6);
  v29 = v7;
  v8 = 0;
  if ( v7 )
  {
LABEL_14:
    DirectUI::Element::SetLayoutPos(v7, 3LL);
    LODWORD(v24) = 0;
    Rect = DirectUI::Value::CreateRect(10LL, 10LL, 10LL, 40LL, v24);
    v30 = 0LL;
    CValuePtr::Release((CValuePtr *)&v30);
    v30 = Rect;
    DirectUI::Element::SetValue(v29, (__int64)DirectUI::Element::MarginProp, 1LL, Rect);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl) )
    {
      v12 = v29;
      if ( *((_QWORD *)this + 37) != v29 )
      {
        *((_QWORD *)this + 37) = v29;
        DirectUI::Element::AddListener(
          v12,
          ((unsigned __int64)this + 256) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      }
    }
    CValuePtr::Release((CValuePtr *)&v30);
    v7 = v29;
    goto LABEL_18;
  }
  v30 = 0LL;
  v8 = DirectUI::Element::Create(0LL, *((_QWORD *)this + 35), 0LL, (__int64)&v29, v24);
  if ( v8 >= 0 )
  {
    v10 = v29;
    if ( v29 )
    {
      v8 = DirectUI::FillLayout::Create((__int64)&v30);
      if ( v8 < 0 )
      {
        goto LABEL_10;
      }
      v10 = v29;
    }
    v8 = DirectUI::Element::SetLayout(v10, v30);
    if ( v8 >= 0 )
    {
      v8 = DirectUI::Element::Add(*((_QWORD *)this + 35), v29);
      if ( v8 >= 0 )
      {
        DirectUI::Element::SetID(v29, (__int64)L"RPaneCoverSheet_ButtonHost");
        v7 = v29;
        if ( !v29 )
        {
          goto LABEL_18;
        }
        goto LABEL_14;
      }
    }
  }
LABEL_10:
  v7 = v29;
  if ( v29 )
  {
    LOBYTE(v9) = 1;
    DirectUI::Element::Destroy(v29, v9);
    v7 = 0LL;
    v29 = 0LL;
  }
LABEL_18:
  v31 = 0LL;
  if ( v8 < 0 )
  {
    goto LABEL_25;
  }
  v13 = DirectUI::Button::Create(0LL, v7, 0LL, (__int64)&v31);
  v14 = v29;
  v15 = v31;
  if ( v13 < 0 )
  {
    goto LABEL_25;
  }
  *((_QWORD *)this + 36) = v31;
  v16 = DirectUI::Element::Add(v14, v15);
  v18 = *((_QWORD *)this + 36);
  if ( v16 < 0 )
  {
    LOBYTE(v17) = 1;
    DirectUI::Element::Destroy(v18, v17);
LABEL_25:
    *((_QWORD *)this + 36) = 0LL;
    return;
  }
  DirectUI::Element::SetID(v18, (__int64)L"RPaneCoverSheet_Button");
  LOBYTE(v19) = 1;
  DirectUI::Element::SetAccessible(*((_QWORD *)this + 36), v19);
  DirectUI::Element::SetActive(*((_QWORD *)this + 36), 3LL);
  DirectUI::Element::SetAccRole(*((_QWORD *)this + 36), 43LL);
  LOBYTE(v20) = 1;
  DirectUI::Element::SetVisible(*((_QWORD *)this + 36), v20);
  LOBYTE(v21) = 1;
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 36), v21);
  DirectUI::Element::SetContentAlign(*((_QWORD *)this + 36), 13LL);
  DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 36), 10LL);
  LODWORD(v24) = 0;
  v22 = DirectUI::Value::CreateRect(0LL, 0LL, 0LL, 0LL, v24);
  v30 = 0LL;
  CValuePtr::Release((CValuePtr *)&v30);
  v30 = v22;
  DirectUI::Element::SetValue(*((_QWORD *)this + 36), (__int64)DirectUI::Element::MarginProp, 1LL, v22);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
  v27 = -1LL;
  v28 = -1LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              0xC480u,
              v23,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v25,
              (char *)&v26) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 36), v26);
  }
  UpdateTrustButtonMinWidthAndPadding(*((_QWORD *)this + 36));
  DirectUI::Element::AddListener(
    *((_QWORD *)this + 36),
    ((unsigned __int64)this + 256) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  PositionTrustButtonRelativeToCoverSheet(*((_QWORD *)this + 35), *((_QWORD *)this + 34), *((_QWORD *)this + 36));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
  CValuePtr::Release((CValuePtr *)&v30);
}
