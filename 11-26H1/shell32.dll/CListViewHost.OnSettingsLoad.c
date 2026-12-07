/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  _lambda_d149519b8a064852313c1a08d1b4e2cb_ *v2; // rdi
  __int64 v3; // rsi
  __int64 *v4; // rcx
  __int64 v5; // rbx
  int StreamFromPropertyBag; // eax
  unsigned int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+2Ch] [rbp-44h]
  unsigned int v11[2]; // [rsp+30h] [rbp-40h] BYREF
  const char *v12; // [rsp+38h] [rbp-38h]
  const char *v13; // [rsp+40h] [rbp-30h]
  __int16 v14; // [rsp+48h] [rbp-28h]
  _BYTE v15[16]; // [rsp+50h] [rbp-20h] BYREF
  HINSTANCE v16; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16 = (HINSTANCE)a2;
  if ( (*((_BYTE *)this + 952) & 0x20) == 0 )
  {
    return 0LL;
  }
  v2 = _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
         (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)v15,
         (void **)this - 10,
         &v16);
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\shell32\\listviewhost.cpp";
  v13 = "OnSettingsLoad";
  v14 = 2517;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v3 = *(_QWORD *)v2;
  v4 = (__int64 *)(*(_QWORD *)v2 + 440LL);
  v5 = *v4;
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v4, **((_QWORD **)v2 + 1));
  if ( v5
    || (StreamFromPropertyBag = IconLayoutEngine::ReadStreamFromPropertyBag((IPropertyBag **)(v3 + 216)),
        v7 = StreamFromPropertyBag,
        StreamFromPropertyBag >= 0) )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      58LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)StreamFromPropertyBag);
    wil::details::in1diag3::Return_Hr(retaddr, 2520LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v7);
    wil::details::ReportFeatureError(
      (wil::details *)v7,
      (__int64)v9,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v11);
  }
  if ( *(_QWORD *)v9 )
  {
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  }
  if ( (v7 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 2523LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v7);
  return v7;
}
