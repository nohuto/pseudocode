/*
 * XREFs of ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180224328
 * Callers:
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x180223CC0 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     WwanProfileInit @ 0x1800156E4 (WwanProfileInit.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z @ 0x18022420C (-_GetConnectionProfileMgr@CMbnApiUtil@@AEAAJPEAPEAUIMbnConnectionProfileManager@@@Z.c)
 *     WwanProfileCleanup @ 0x180226F54 (WwanProfileCleanup.c)
 *     WwanProfileLoadXml @ 0x1802270A8 (WwanProfileLoadXml.c)
 */

__int64 __fastcall CMbnApiUtil::_GetDefaultProfileInternal(
        CMbnApiUtil *this,
        struct IMbnInterface *a2,
        int a3,
        struct WWAN_PROFILE *a4)
{
  unsigned int v8; // r15d
  int v9; // eax
  HRESULT LBound; // eax
  SAFEARRAY *v11; // rcx
  int Xml; // ebx
  unsigned __int16 *v13; // rax
  int v14; // r8d
  int v15; // ecx
  SAFEARRAY *psa; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  LONG rgIndices; // [rsp+40h] [rbp-30h] BYREF
  LONG plUbound; // [rsp+44h] [rbp-2Ch] BYREF
  struct IUnknown *pv; // [rsp+48h] [rbp-28h] BYREF
  BSTR pbstr; // [rsp+50h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-18h] BYREF
  LONG plLbound; // [rsp+60h] [rbp-10h] BYREF
  struct IMbnConnectionProfileManager *v25; // [rsp+68h] [rbp-8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11Du, &WPP_db81b2b6a7a93bdc6574831a912aaa3e_Traceguids);
  }
  v8 = 0;
  pbstr = 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v18);
  psa = 0LL;
  if ( (int)CMbnApiUtil::_GetConnectionProfileMgr(this, (LPVOID *)&v25) < 0 )
    goto LABEL_37;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IMbnInterface *, __int64 *))a2->lpVtbl->GetSubscriberInformation)(a2, &v18) < 0
      || (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v18 + 32LL))(v18, &pbstr) < 0
      || !SysStringLen(pbstr) )
    {
      goto LABEL_37;
    }
    v9 = ((__int64 (__fastcall *)(struct IMbnConnectionProfileManager *, _QWORD, SAFEARRAY **))v25->lpVtbl->GetConnectionProfiles)(
           v25,
           0LL,
           &psa);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(struct IMbnConnectionProfileManager *, struct IMbnInterface *, SAFEARRAY **))v25->lpVtbl->GetConnectionProfiles)(
           v25,
           a2,
           &psa);
  }
  if ( v9 < 0 )
    goto LABEL_37;
  LBound = SafeArrayGetLBound(psa, 1u, &plLbound);
  v11 = psa;
  if ( LBound < 0 )
  {
LABEL_14:
    SafeArrayDestroy(v11);
    goto LABEL_37;
  }
  if ( SafeArrayGetUBound(psa, 1u, &plUbound) < 0 || plUbound < plLbound )
  {
    v11 = psa;
    goto LABEL_14;
  }
  pv = 0LL;
  bstrString = 0LL;
  rgIndices = plLbound;
  while ( 1 )
  {
    if ( SafeArrayGetElement(psa, &rgIndices, &pv) >= 0
      && ((int (__fastcall *)(struct IUnknown *, BSTR *))pv->__vftable[1].QueryInterface)(pv, &bstrString) >= 0 )
    {
      WwanProfileInit((__int64)a4);
      Xml = WwanProfileLoadXml(a4, (__int64)&v25);
      SysFreeString(bstrString);
      bstrString = 0LL;
      if ( !Xml )
        break;
    }
LABEL_30:
    if ( ++rgIndices > plUbound )
      goto LABEL_33;
  }
  if ( !*((_DWORD *)a4 + 768) )
    goto LABEL_28;
  if ( a3 )
  {
    v13 = (unsigned __int16 *)((char *)a4 + 3112);
    do
    {
      v14 = *(unsigned __int16 *)((char *)v13 + (char *)pbstr - ((char *)a4 + 3112));
      v15 = *v13 - v14;
      if ( v15 )
        break;
      ++v13;
    }
    while ( v14 );
    if ( v15 )
    {
LABEL_28:
      WwanProfileCleanup(a4);
      if ( pv )
        ATL::AtlComPtrAssign(&pv, 0LL);
      goto LABEL_30;
    }
  }
  v8 = 1;
LABEL_33:
  if ( pv )
    ATL::AtlComPtrAssign(&pv, 0LL);
  SafeArrayDestroy(psa);
  psa = 0LL;
  if ( pv )
    ((void (__fastcall *)(struct IUnknown *))pv->Release)(pv);
LABEL_37:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v18);
  SysFreeString(pbstr);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11Eu, &WPP_db81b2b6a7a93bdc6574831a912aaa3e_Traceguids);
  }
  return v8;
}
