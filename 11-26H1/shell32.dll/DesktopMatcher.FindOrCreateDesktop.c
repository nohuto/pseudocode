/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopMatcher::FindOrCreateDesktop(
        struct DesktopDictionary *a1,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6,
        unsigned __int64 a7)
{
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // edi
  unsigned __int64 v13; // r8
  bool v14; // r12
  __int64 v15; // rdx
  int DesktopIndex; // eax
  int Desktop; // eax
  unsigned __int64 v18; // r15
  bool v19; // r14
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  int DataForTracelog; // eax
  const unsigned __int16 *v27; // rdi
  __int64 v28; // rcx
  DesktopIconLayoutTelemetry *v29; // rcx
  const struct GridWorkspace *v30; // rdx
  struct DesktopData *v31; // r14
  __int64 v32; // r8
  const struct DesktopData *v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rcx
  DesktopIconLayoutTelemetry *v36; // rcx
  WCHAR v37[4]; // [rsp+30h] [rbp-91h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-89h] BYREF
  struct DesktopData *v39; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int64 v40; // [rsp+48h] [rbp-79h] BYREF
  struct GridWorkspace *v41; // [rsp+50h] [rbp-71h]
  bool *v42; // [rsp+58h] [rbp-69h]
  unsigned __int64 *v43; // [rsp+60h] [rbp-61h]
  bool *v44; // [rsp+68h] [rbp-59h]
  __int64 v45; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v46; // [rsp+78h] [rbp-49h]
  __int64 v47; // [rsp+80h] [rbp-41h]
  __int128 v48; // [rsp+88h] [rbp-39h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-21h]
  __int64 v50; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v43 = a4;
  v41 = a2;
  v42 = a5;
  v44 = a6;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v10 = SimpleList<GridWorkspaceWorker>::Alloc((__int64)&v45, a3);
  v12 = v10;
  if ( v10 < 0 )
  {
    v21 = (unsigned int)v10;
    v22 = 16LL;
    goto LABEL_19;
  }
  v13 = 0LL;
  v14 = 1;
  while ( 1 )
  {
    if ( v13 >= a3 )
    {
      DesktopData::GetDesktopKey((wil *)&pv, &v45, v13, v11);
      if ( !pv )
      {
        v12 = -2147024882;
        v24 = 2147942414LL;
        v25 = 24LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)v24);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
        goto LABEL_20;
      }
      LOBYTE(v37[0]) = 0;
      v40 = 0LL;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v40, v37);
      v12 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v25 = 27LL;
      }
      else if ( LOBYTE(v37[0]) )
      {
        v14 = a7 != v40;
        v39 = 0LL;
        DesktopIndex = DesktopDictionary::GetDesktop(a1, v40, &v39);
        v12 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          Desktop = DesktopDictionary::Purge(a1, v39, 0LL);
          v12 = Desktop;
          if ( Desktop < 0 )
          {
            v20 = 41LL;
          }
          else
          {
            Desktop = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v40, v37);
            v12 = Desktop;
            if ( Desktop >= 0 )
            {
              if ( !v14 )
              {
                goto LABEL_13;
              }
              v48 = 0LL;
              v49 = 0LL;
              v50 = 0LL;
              DataForTracelog = DesktopData::GetDataForTracelog(v39, (struct DesktopDataForTracelog *)&v48);
              if ( DataForTracelog < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  50LL,
                  (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                  (const char *)(unsigned int)DataForTracelog);
              }
              else
              {
                v27 = (const unsigned __int16 *)pv;
                if ( DesktopIconLayoutTelemetry::IsEnabled((__int64)retaddr) )
                {
                  wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                    v28,
                    (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                  DesktopIconLayoutTelemetry::DesktopMatchFound_(v29, v27, (const struct DesktopDataForTracelog *)&v48);
                }
              }
LABEL_49:
              DesktopDataForTracelog::~DesktopDataForTracelog((void **)&v48);
LABEL_13:
              v18 = v40;
              v19 = v37[0];
              if ( !LOBYTE(v37[0]) )
              {
                goto LABEL_25;
              }
              v39 = 0LL;
              Desktop = DesktopDictionary::GetDesktop(a1, v40, &v39);
              v12 = Desktop;
              if ( Desktop < 0 )
              {
                v20 = 78LL;
                goto LABEL_16;
              }
              DesktopIndex = DesktopData::SetGutters(v39, v41, a3);
              v12 = DesktopIndex;
              if ( DesktopIndex >= 0 )
              {
LABEL_25:
                *v42 = v19;
                *v43 = v18;
                *v44 = v14;
                if ( pv )
                {
                  CoTaskMemFree(pv);
                }
                SimpleList<GridWorkspaceWorker>::Clear((__int64)&v45);
                return 0LL;
              }
              v25 = 79LL;
              goto LABEL_52;
            }
            v20 = 45LL;
          }
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)(unsigned int)Desktop);
          if ( pv )
          {
            CoTaskMemFree(pv);
          }
          goto LABEL_20;
        }
        v25 = 38LL;
      }
      else
      {
        DesktopIndex = DesktopDictionary::Purge(a1, 0LL, 0LL);
        v12 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          v39 = 0LL;
          DesktopIndex = DesktopDictionary::AddDesktop((void **)a1, &v39);
          v12 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            v30 = a2;
            v31 = v39;
            DesktopIndex = DesktopData::Init(v39, v30, a3);
            v12 = DesktopIndex;
            if ( DesktopIndex >= 0 )
            {
              LOBYTE(v32) = 1;
              DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(a1, v31, v32, v33, 0LL, 0LL);
              v12 = DesktopIndex;
              if ( DesktopIndex >= 0 )
              {
                DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v40, v37);
                v12 = DesktopIndex;
                if ( DesktopIndex >= 0 )
                {
                  v48 = 0LL;
                  v49 = 0LL;
                  v50 = 0LL;
                  if ( (int)DesktopData::GetDataForTracelog(v31, (struct DesktopDataForTracelog *)&v48) >= 0
                    && DesktopIconLayoutTelemetry::IsEnabled(v34) )
                  {
                    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                      v35,
                      (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                    DesktopIconLayoutTelemetry::NewDesktopCreated_(v36, (const struct DesktopDataForTracelog *)&v48);
                  }
                  goto LABEL_49;
                }
                v25 = 65LL;
              }
              else
              {
                v25 = 64LL;
              }
            }
            else
            {
              v25 = 63LL;
            }
          }
          else
          {
            v25 = 62LL;
          }
        }
        else
        {
          v25 = 60LL;
        }
      }
LABEL_52:
      v24 = (unsigned int)DesktopIndex;
      goto LABEL_22;
    }
    if ( v13 >= v46 )
    {
      break;
    }
    v15 = *(_QWORD *)(v45 + 8 * v13);
    *(_QWORD *)(v15 + 8) = *(_QWORD *)((char *)a2 + 20 * v13);
    *(_QWORD *)(v15 + 16) = *(_QWORD *)((char *)a2 + 20 * v13 + 8);
    *(_DWORD *)(v15 + 24) = *((_DWORD *)a2 + 5 * v13++ + 4);
  }
  v12 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    82LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    23LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  v21 = 2147942487LL;
  v22 = 20LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v21);
LABEL_20:
  SimpleList<GridWorkspaceWorker>::Clear((__int64)&v45);
  return v12;
}
