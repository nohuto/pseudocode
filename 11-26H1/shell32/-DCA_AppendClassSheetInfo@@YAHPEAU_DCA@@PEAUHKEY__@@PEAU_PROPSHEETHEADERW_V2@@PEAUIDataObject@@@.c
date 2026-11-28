/*
 * XREFs of ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180363A94
 * Callers:
 *     Printer_AddPrinterPropPages @ 0x1802D2780 (Printer_AddPrinterPropPages.c)
 *     SHOpenPropSheetW @ 0x180364D70 (SHOpenPropSheetW.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x1801B2778 (DCA_SHExtCoCreateInstance.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x1803631E4 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 *     ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1803636B4 (--1-$unique_ptr@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 *     ??1PendingThirdPartyEmit@@QEAA@XZ @ 0x1803636D4 (--1PendingThirdPartyEmit@@QEAA@XZ.c)
 *     ?ComputeSelectionContext@@YAXPEAUIDataObject@@PEAW4PropertySheetItemType@@PEAG_K@Z @ 0x1803638DC (-ComputeSelectionContext@@YAXPEAUIDataObject@@PEAW4PropertySheetItemType@@PEAG_K@Z.c)
 *     ?GetClsidDisplayName@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180364050 (-GetClsidDisplayName@@YAJAEBU_GUID@@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ?GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180364518 (-GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x1803646B4 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NXZ @ 0x180364AF0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DCA_AppendClassSheetInfo(
        HDSA hdsa,
        HKEY a2,
        struct _PROPSHEETHEADERW_V2 *a3,
        struct IDataObject *a4)
{
  IDataObject *v4; // r15
  unsigned int v7; // esi
  __int64 v8; // r8
  char IsEnabled; // r12
  _QWORD *v10; // rbx
  int i; // edi
  UINT nPages; // r15d
  int v13; // ecx
  GUID *ItemPtr; // rax
  GUID *v15; // rsi
  unsigned __int16 *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  int v20; // [rsp+40h] [rbp-C0h]
  int v21; // [rsp+44h] [rbp-BCh]
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-B0h] BYREF
  void *v24; // [rsp+58h] [rbp-A8h] BYREF
  struct IDataObject *v25; // [rsp+60h] [rbp-A0h]
  HKEY v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v30; // [rsp+88h] [rbp-78h] BYREF
  GUID v31; // [rsp+90h] [rbp-70h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-60h] BYREF
  int v33; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v34[8]; // [rsp+B4h] [rbp-4Ch] BYREF
  __int128 v35; // [rsp+C4h] [rbp-3Ch]
  int v36; // [rsp+D4h] [rbp-2Ch]
  unsigned __int16 v37[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v38; // [rsp+F0h] [rbp-10h]

  v4 = a4;
  v25 = a4;
  v26 = a2;
  v7 = -1;
  v20 = -1;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62374504>::GetImpl'::`2'::impl);
  v22 = 0;
  *(_OWORD *)v37 = 0LL;
  v38 = 0LL;
  if ( IsEnabled )
    ComputeSelectionContext(v4, (enum PropertySheetItemType *)&v22, v37);
  v10 = 0LL;
  v30 = 0LL;
  for ( i = 0; i < *(_DWORD *)hdsa; ++i )
  {
    v28 = 0LL;
    if ( !(unsigned int)DCA_SHExtCoCreateInstance(
                          (__int64)hdsa,
                          i,
                          v8,
                          (__int64)&GUID_000214e9_0000_0000_c000_000000000046,
                          (__int64)&v28) )
    {
      v29 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v28)(
             v28,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v29) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, IDataObject *, HKEY))(*(_QWORD *)v29 + 24LL))(v29, 0LL, v4, v26) >= 0 )
      {
        nPages = a3->nPages;
        v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), struct _PROPSHEETHEADERW_V2 *))(*(_QWORD *)v28 + 24LL))(
                v28,
                lambda_1273fa5207a7b92fc9d7f58d473139b2_::_lambda_invoker_cdecl_,
                a3);
        v21 = v13;
        if ( IsEnabled && (int)(a3->nPages - nPages) > 0 )
        {
          ItemPtr = (GUID *)DSA_GetItemPtr(hdsa, i);
          v15 = ItemPtr;
          if ( ItemPtr )
          {
            v23 = 0LL;
            GetDllPathFromClsid(ItemPtr);
            v16 = (unsigned __int16 *)&pszStart;
            if ( v23 )
              v16 = v23;
            if ( !IsPathUnderSystemDir(v16) )
            {
              v24 = 0LL;
              GetClsidDisplayName(v15);
              if ( !v10 )
              {
                v10 = operator new(0x18uLL);
                if ( v10 )
                {
                  *v10 = 0LL;
                  v10[1] = 0LL;
                  v10[2] = 0LL;
                }
                else
                {
                  v10 = 0LL;
                }
                v27 = 0LL;
                v30 = v10;
                std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>(&v27);
              }
              v32 = 0uLL;
              v33 = 0;
              *(_OWORD *)v34 = 0LL;
              v35 = 0LL;
              v36 = 0;
              v31 = *v15;
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                (void **)&v32,
                (void **)&v23);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                (void **)&v32 + 1,
                &v24);
              v33 = v22;
              StringCchCopyW(v34, 0x10uLL, v37);
              v17 = v10[1];
              if ( v17 == v10[2] )
              {
                std::vector<PendingThirdPartyEmit>::_Emplace_reallocate<PendingThirdPartyEmit>(
                  (PendingThirdPartyEmit **)v10,
                  (char *)v17,
                  (__int128 *)&v31);
              }
              else
              {
                *(GUID *)v17 = v31;
                *(_QWORD *)(v17 + 16) = v32;
                *(_QWORD *)&v32 = 0LL;
                *(_QWORD *)(v17 + 24) = *((_QWORD *)&v32 + 1);
                *((_QWORD *)&v32 + 1) = 0LL;
                *(_DWORD *)(v17 + 32) = v33;
                *(_OWORD *)(v17 + 36) = *(_OWORD *)v34;
                *(_OWORD *)(v17 + 52) = v35;
                v10[1] += 72LL;
              }
              PendingThirdPartyEmit::~PendingThirdPartyEmit((void **)&v31);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v24);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v23);
          }
          v7 = v20;
          v13 = v21;
        }
        if ( v13 >= 1 )
        {
          v18 = (__int16)v13 - 1;
          if ( v18 < a3->nPages - nPages )
          {
            v7 = v18 + nPages;
            v20 = v18 + nPages;
          }
        }
        v4 = v25;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
  }
  if ( IsEnabled && v10 && *v10 != v10[1] )
  {
    if ( (unsigned int)SHQueueUserWorkItem(s_EmitThirdPartyTabBatchThreadProc, v10, 0LL, 0LL, 0LL, 0LL, 24) )
      v10 = 0LL;
    v30 = v10;
  }
  std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>(&v30);
  return v7;
}
