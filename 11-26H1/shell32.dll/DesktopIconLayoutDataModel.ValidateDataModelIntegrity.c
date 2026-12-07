/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 * Callers:
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  const char *v7; // r9
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // edi
  __int64 v12; // rcx
  _DWORD *v13; // rdi
  unsigned int v14; // esi
  DesktopIconLayoutTelemetry *v15; // rcx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // ecx
  int v21; // eax
  LPVOID pv; // [rsp+30h] [rbp-51h] BYREF
  void *lpMem; // [rsp+38h] [rbp-49h] BYREF
  bool v24; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v25[15]; // [rsp+41h] [rbp-40h] BYREF
  _UNKNOWN **v26; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v27[3]; // [rsp+58h] [rbp-29h] BYREF
  int v28; // [rsp+70h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-9h]
  char v30; // [rsp+80h] [rbp-1h]
  DesktopIconLayoutDataModel *v31; // [rsp+88h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v26 = &off_1805DC038;
  v27[0] = 0LL;
  v27[1] = &v26;
  v27[2] = 0LL;
  v28 = 0;
  v29 = 0LL;
  v30 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  v31 = this;
  if ( a5 )
  {
    *a5 = 0;
  }
  v24 = 0;
  wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 0x400uLL, v7);
  if ( !pv )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      248LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)0x8007000ELL);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
    return v10;
  }
  v8 = (*(__int64 (__fastcall **)(char *, LPVOID, __int64, bool *))(*((_QWORD *)this + 1) + 16LL))(
         (char *)this + 8,
         pv,
         1024LL,
         &v24);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      250LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v8);
    CoTaskMemFree(pv);
    if ( v28 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
    }
    return v10;
  }
  if ( !v24 )
  {
    if ( DesktopIconLayoutTelemetry::IsEnabled(v9) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v12,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::DataModelValidationFailure_(v15, (const unsigned __int16 *)pv);
    }
    SimpleList<DesktopData>::Clear((__int64)this + 56);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 14) )
      {
        wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 15));
        v13 = lpMem;
        if ( !lpMem )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            268LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)0x8007000ELL);
          CoTaskMemFree(pv);
          v14 = -2147024882;
LABEL_21:
          wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
          return v14;
        }
        v16 = 0LL;
        v17 = *((_QWORD *)this + 15);
        if ( v17 )
        {
          do
          {
            v18 = 5 * v16;
            v19 = *((_QWORD *)this + 14);
            v20 = *(_DWORD *)(v19 + 20 * v16 + 16);
            *(_OWORD *)&v13[v18] = *(_OWORD *)(v19 + 20 * v16);
            v13[v18 + 4] = v20;
            ++v16;
            v17 = *((_QWORD *)this + 15);
          }
          while ( v16 < v17 );
        }
        v25[0] = 0;
        v21 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, _DWORD *, unsigned __int64, _BYTE *))(*(_QWORD *)this + 16LL))(
                this,
                v13,
                v17,
                v25);
        v14 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            275LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            (const char *)(unsigned int)v21);
          if ( v13 )
          {
            CZeroInitNew::operator delete(v13);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
          goto LABEL_21;
        }
        if ( v13 )
        {
          CZeroInitNew::operator delete(v13);
        }
      }
    }
  }
  if ( a5 )
  {
    *a5 = v24;
  }
  CoTaskMemFree(pv);
  if ( v28 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  }
  return 0LL;
}
