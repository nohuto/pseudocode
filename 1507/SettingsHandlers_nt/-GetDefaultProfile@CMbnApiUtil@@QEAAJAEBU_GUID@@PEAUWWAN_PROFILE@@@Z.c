/*
 * XREFs of ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x180223CC0
 * Callers:
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800816C4 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800825DC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x180223E2C (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180223FA4 (-GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180224328 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::GetDefaultProfile(CMbnApiUtil *this, IID *rclsid, struct WWAN_PROFILE *a3)
{
  int MbnInterface; // esi
  _QWORD *v7; // rcx
  USHORT v8; // dx
  struct IMbnInterface *v10[5]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x55u, &WPP_db81b2b6a7a93bdc6574831a912aaa3e_Traceguids);
  }
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v10);
  v11 = 0;
  MbnInterface = CMbnApiUtil::GetMbnInterface(this, rclsid, v10);
  if ( MbnInterface >= 0 )
  {
    if ( !(unsigned int)CMbnApiUtil::_GetDefaultProfileInternal(this, v10[0], 0, a3) )
    {
      ((void (__fastcall *)(struct IMbnInterface *, int *))v10[0]->lpVtbl->GetReadyState)(v10[0], &v11);
      if ( (unsigned int)(v11 - 6) > 1 || !(unsigned int)CMbnApiUtil::_GetDefaultProfileInternal(this, v10[0], 1, a3) )
        MbnInterface = -2147023728;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
    {
      v8 = 87;
      goto LABEL_18;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
    {
      v8 = 86;
LABEL_18:
      WPP_SF_(v7[2], v8, &WPP_db81b2b6a7a93bdc6574831a912aaa3e_Traceguids);
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v10);
  return (unsigned int)MbnInterface;
}
