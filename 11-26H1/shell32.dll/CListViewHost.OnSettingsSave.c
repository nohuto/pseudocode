/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  void **v4; // rcx
  __int64 **v5; // rdi
  __int64 *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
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
  if ( !*((_QWORD *)this + 107) )
  {
    return 2147942421LL;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 80)) )
  {
    v5 = (__int64 **)_lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
                       (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)v15,
                       v4,
                       &v16);
    *(_QWORD *)v11 = retaddr;
    v12 = "shell\\shell32\\listviewhost.cpp";
    v13 = "OnSettingsSave";
    v14 = 2534;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
    v6 = *v5;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(*v5 + 55, *v5[1]);
    v7 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v6 + 27));
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        99LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v7);
      wil::details::in1diag3::Return_Hr(retaddr, 2536LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v8);
      wil::details::ReportFeatureError(
        (wil::details *)v8,
        (__int64)v9,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (__int64)v11);
    }
    if ( *(_QWORD *)v9 )
    {
      *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 2539LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v8);
      return v8;
    }
    if ( *((_BYTE *)this + 713) )
    {
      *((_BYTE *)this + 713) = 0;
      KillTimer(*((HWND *)this + 98), 1uLL);
    }
  }
  return 0LL;
}
