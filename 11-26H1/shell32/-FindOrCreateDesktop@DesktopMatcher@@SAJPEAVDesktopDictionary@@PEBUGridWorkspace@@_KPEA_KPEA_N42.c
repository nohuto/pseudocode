/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18000DD60
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18000DB90 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x18000E208 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18000E360 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18000F8BC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800113A0 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180016AD4 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180016CEC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x1800171F0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18001727C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1800172AC (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180018C94 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180019554 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x180599EC4 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x18059A56C (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x18059ABCC (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x18059B274 (-DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18059B380 (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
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
  unsigned int v11; // edi
  unsigned __int64 v12; // r8
  bool v13; // r12
  __int64 v14; // rdx
  int DesktopIndex; // eax
  int Desktop; // eax
  unsigned __int64 v17; // r15
  bool v18; // r14
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  int DataForTracelog; // eax
  unsigned __int64 v26; // rdx
  const unsigned __int16 *v27; // rdi
  __int64 v28; // rcx
  DesktopIconLayoutTelemetry *v29; // rcx
  const struct GridWorkspace *v30; // rdx
  struct DesktopData *v31; // r14
  const struct DesktopData *v32; // r9
  unsigned __int64 v33; // rdx
  unsigned __int8 v34; // cl
  __int64 v35; // rcx
  DesktopIconLayoutTelemetry *v36; // rcx
  int v37; // [rsp+20h] [rbp-A1h]
  int v38; // [rsp+20h] [rbp-A1h]
  bool v39[8]; // [rsp+30h] [rbp-91h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-89h] BYREF
  struct DesktopData *v41; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int64 v42; // [rsp+48h] [rbp-79h] BYREF
  struct GridWorkspace *v43; // [rsp+50h] [rbp-71h]
  bool *v44; // [rsp+58h] [rbp-69h]
  unsigned __int64 *v45; // [rsp+60h] [rbp-61h]
  bool *v46; // [rsp+68h] [rbp-59h]
  __int64 v47; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v48; // [rsp+78h] [rbp-49h]
  __int64 v49; // [rsp+80h] [rbp-41h]
  __int128 v50; // [rsp+88h] [rbp-39h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-21h]
  __int64 v52; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v45 = a4;
  v43 = a2;
  v44 = a5;
  v46 = a6;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v10 = SimpleList<GridWorkspaceWorker>::Alloc(&v47, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    v20 = (unsigned int)v10;
    v21 = 16LL;
    goto LABEL_19;
  }
  v12 = 0LL;
  v13 = 1;
  while ( 1 )
  {
    if ( v12 >= a3 )
    {
      DesktopData::GetDesktopKey(&pv, &v47);
      if ( !pv )
      {
        v11 = -2147024882;
        v23 = 2147942414LL;
        v24 = 24LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)v23,
          v37);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
        goto LABEL_20;
      }
      v39[0] = 0;
      v42 = 0LL;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v42, v39);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v24 = 27LL;
      }
      else if ( v39[0] )
      {
        v13 = a7 != v42;
        v41 = 0LL;
        DesktopIndex = DesktopDictionary::GetDesktop(a1, v42, &v41);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          Desktop = DesktopDictionary::Purge(a1, v41, 0LL);
          v11 = Desktop;
          if ( Desktop < 0 )
          {
            v19 = 41LL;
          }
          else
          {
            Desktop = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v42, v39);
            v11 = Desktop;
            if ( Desktop >= 0 )
            {
              if ( !v13 )
                goto LABEL_13;
              v50 = 0LL;
              v51 = 0LL;
              v52 = 0LL;
              DataForTracelog = DesktopData::GetDataForTracelog(v41, (struct DesktopDataForTracelog *)&v50);
              if ( DataForTracelog < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x32,
                  (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                  (const char *)(unsigned int)DataForTracelog,
                  v37);
              }
              else
              {
                v27 = (const unsigned __int16 *)pv;
                if ( DesktopIconLayoutTelemetry::IsEnabled((unsigned __int8)retaddr, v26) )
                {
                  wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                    v28,
                    _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                  DesktopIconLayoutTelemetry::DesktopMatchFound_(v29, v27, (const struct DesktopDataForTracelog *)&v50);
                }
              }
LABEL_49:
              DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v50);
LABEL_13:
              v17 = v42;
              v18 = v39[0];
              if ( !v39[0] )
                goto LABEL_25;
              v41 = 0LL;
              Desktop = DesktopDictionary::GetDesktop(a1, v42, &v41);
              v11 = Desktop;
              if ( Desktop < 0 )
              {
                v19 = 78LL;
                goto LABEL_16;
              }
              DesktopIndex = DesktopData::SetGutters(v41, v43, a3);
              v11 = DesktopIndex;
              if ( DesktopIndex >= 0 )
              {
LABEL_25:
                *v44 = v18;
                *v45 = v17;
                *v46 = v13;
                if ( pv )
                  CoTaskMemFree(pv);
                SimpleList<GridWorkspaceWorker>::Clear(&v47);
                return 0LL;
              }
              v24 = 79LL;
              goto LABEL_52;
            }
            v19 = 45LL;
          }
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)(unsigned int)Desktop,
            v37);
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_20;
        }
        v24 = 38LL;
      }
      else
      {
        DesktopIndex = DesktopDictionary::Purge(a1, 0LL, 0LL);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          v41 = 0LL;
          DesktopIndex = DesktopDictionary::AddDesktop(a1, &v41);
          v11 = DesktopIndex;
          if ( DesktopIndex >= 0 )
          {
            v30 = a2;
            v31 = v41;
            DesktopIndex = DesktopData::Init(v41, v30, a3);
            v11 = DesktopIndex;
            if ( DesktopIndex >= 0 )
            {
              DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(a1, v31, 1, v32, 0LL, 0LL);
              v11 = DesktopIndex;
              if ( DesktopIndex >= 0 )
              {
                DesktopIndex = DesktopDictionary::FindDesktopIndex(a1, (const unsigned __int16 *)pv, 0LL, &v42, v39);
                v11 = DesktopIndex;
                if ( DesktopIndex >= 0 )
                {
                  v50 = 0LL;
                  v51 = 0LL;
                  v52 = 0LL;
                  if ( (int)DesktopData::GetDataForTracelog(v31, (struct DesktopDataForTracelog *)&v50) >= 0
                    && DesktopIconLayoutTelemetry::IsEnabled(v34, v33) )
                  {
                    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                      v35,
                      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                    DesktopIconLayoutTelemetry::NewDesktopCreated_(v36, (const struct DesktopDataForTracelog *)&v50);
                  }
                  goto LABEL_49;
                }
                v24 = 65LL;
              }
              else
              {
                v24 = 64LL;
              }
            }
            else
            {
              v24 = 63LL;
            }
          }
          else
          {
            v24 = 62LL;
          }
        }
        else
        {
          v24 = 60LL;
        }
      }
LABEL_52:
      v23 = (unsigned int)DesktopIndex;
      goto LABEL_22;
    }
    if ( v12 >= v48 )
      break;
    v14 = *(_QWORD *)(v47 + 8 * v12);
    *(_QWORD *)(v14 + 8) = *(_QWORD *)((char *)a2 + 20 * v12);
    *(_QWORD *)(v14 + 16) = *(_QWORD *)((char *)a2 + 20 * v12 + 8);
    *(_DWORD *)(v14 + 24) = *((_DWORD *)a2 + 5 * v12++ + 4);
  }
  v11 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL,
    v37);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL,
    v38);
  v20 = 2147942487LL;
  v21 = 20LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v20,
    v37);
LABEL_20:
  SimpleList<GridWorkspaceWorker>::Clear(&v47);
  return v11;
}
