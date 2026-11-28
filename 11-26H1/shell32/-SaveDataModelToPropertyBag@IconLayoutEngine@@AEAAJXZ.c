/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x18001D174
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18006B604 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D390 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001D514 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  IStream *v2; // rax
  IStream *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  DWORD LowPart; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  int v13[2]; // [rsp+20h] [rbp-28h]
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  v3 = v2;
  *(_QWORD *)v13 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2), v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v4);
    ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
    return v5;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v3, &pui);
  LowPart = pui.LowPart;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
  LOBYTE(v7) = 101;
  LOBYTE(v8) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    v8,
    v7,
    LowPart,
    *(_QWORD *)v13);
  v9 = IStream_Reset(v3);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
    return v5;
  }
  v10 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 28), L"IconLayouts", v3);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v10);
    ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
    return v5;
  }
  v11 = PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 28), L"IconNameVersion", *((_DWORD *)this + 50));
  v5 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v11);
    ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
    return v5;
  }
  ((void (__fastcall *)(IStream *))v3->lpVtbl->Release)(v3);
  return 0LL;
}
