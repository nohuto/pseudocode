/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  IStream *v2; // rax
  IStream *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  DWORD LowPart; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  HRESULT v9; // eax
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  v3 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      127LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2), v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      130LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v4);
    ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
    return v5;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v3, &pui);
  LowPart = pui.LowPart;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0x65u,
    LowPart);
  v7 = IStream_Reset(v3);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v7);
    ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
    return v5;
  }
  v8 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 28), L"IconLayouts", v3);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      140LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v8);
    ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
    return v5;
  }
  v9 = PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 28), L"IconNameVersion", *((_DWORD *)this + 50));
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
    return v5;
  }
  ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
  return 0LL;
}
