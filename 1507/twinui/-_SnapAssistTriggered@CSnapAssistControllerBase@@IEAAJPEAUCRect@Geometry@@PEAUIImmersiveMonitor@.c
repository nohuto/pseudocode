/*
 * XREFs of ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18049F118
 * Callers:
 *     ?TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayout@@@Z @ 0x18049E420 (-TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppL.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18049E580 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x18049E734 (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 *     ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x18049E91C (-_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV-$CCoSi.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x18049EBE8 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x18049EC70 (-_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV-$.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18049EF8C (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 *     ?ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A4F80 (-ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIAppli.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_SnapAssistTriggered(
        __int64 a1,
        tagRECT *a2,
        __int64 *a3,
        __int64 a4,
        int a5)
{
  int v9; // eax
  int v11; // eax
  CSnapAssistControllerBase *v12; // rcx
  unsigned int v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  struct IObjectCollection *v16; // rbx
  const struct _GUID *v17; // r9
  int v18; // eax
  __int64 v19; // rdx
  void *v20; // rbx
  __int64 v21; // rsi
  __int64 *v22; // r14
  int v23; // [rsp+30h] [rbp-50h] BYREF
  struct IObjectCollection *v24; // [rsp+38h] [rbp-48h] BYREF
  void *v25; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h]
  __int64 v28; // [rsp+58h] [rbp-28h]
  __int64 v29; // [rsp+60h] [rbp-20h]
  unsigned __int128 v30; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 80) + 32LL))(
         *(_QWORD *)(a1 + 80),
         3LL,
         &v23);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22B,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v9);
    return 0LL;
  }
  if ( !v23 )
    return 0LL;
  pv = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v11 = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(a1, (__int64)a3, &pv);
  v13 = v11;
  if ( v11 >= 0 )
  {
    v30 = 0uLL;
    if ( a2 )
    {
      v30 = (unsigned __int128)*a2;
    }
    else if ( (int)CSnapAssistControllerBase::_DetermineSnapAssistLocation(
                     (__int64)v12,
                     a3,
                     (_QWORD **)&pv,
                     (tagRECT *)&v30) < 0 )
    {
      goto LABEL_26;
    }
    if ( CSnapAssistControllerBase::_IsValidSnapAssistLocation(
           v12,
           (struct IImmersiveMonitor *)a3,
           (const struct Geometry::CRect *)&v30) )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v24);
      v14 = CSnapAssistControllerBase::_CollectItemsForSnapAssist(
              (CSnapAssistControllerBase *)a1,
              (__int64)&pv,
              a4,
              (void **)&v24);
      v13 = v14;
      if ( v14 < 0 )
      {
        v15 = 178LL;
LABEL_16:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)v14);
LABEL_23:
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v24);
        goto LABEL_27;
      }
      v16 = v24;
      v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))v24->lpVtbl->GetCount)(v24, &v23);
      v13 = v14;
      if ( v14 < 0 )
      {
        v15 = 181LL;
        goto LABEL_16;
      }
      if ( v23 )
      {
        v25 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
        v18 = ApplicationViewFilteredCollection_CreateInstance(
                *(struct IApplicationViewCollection **)(a1 + 48),
                *(struct IApplicationViewVisibilityDebouncedNotificationService **)(a1 + 56),
                v16,
                v17,
                &v25);
        v13 = v18;
        if ( v18 < 0 )
        {
          v19 = 186LL;
LABEL_22:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v19,
            (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
          goto LABEL_23;
        }
        v18 = CSnapAssistControllerBase::_ShowSnapAssist(a1, (__int64)v25, (__int128 *)&v30, a5);
        v13 = v18;
        if ( v18 < 0 )
        {
          v19 = 187LL;
          goto LABEL_22;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v24);
    }
LABEL_26:
    v13 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xA2,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v11);
LABEL_27:
  v20 = pv;
  if ( pv )
  {
    v21 = v27;
    if ( v27 )
    {
      v22 = (__int64 *)pv;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22++);
        --v21;
      }
      while ( v21 );
    }
    CoTaskMemFree(v20);
  }
  return v13;
}
