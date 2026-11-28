/*
 * XREFs of ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180242FFC
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180041960 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180041A78 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180039478 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180039D88 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x18003E2E8 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800417B4 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1CNameValuePairs@@QEAA@XZ @ 0x180242B40 (--1CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x180242C14 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180243D98 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180244AFC (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CProviderUtils::GetLicensingStatus(struct CNameValuePairs::LICENSING_STATUS_INFO *a1)
{
  void *v2; // rbx
  __int64 v3; // rdi
  int v4; // r8d
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  int LicensingStatusInfo; // eax
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  void *Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  _BYTE v21[16]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  __int128 v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  __int64 v28; // [rsp+100h] [rbp+0h]
  UINT pcbValue; // [rsp+158h] [rbp+58h] BYREF
  SLDATATYPE peDataType; // [rsp+160h] [rbp+60h] BYREF
  PBYTE ppbValue; // [rsp+168h] [rbp+68h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v2 = 0LL;
  v17 = 0LL;
  Src = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v3 = 0LL;
  ppbValue = 0LL;
  v12 = 0LL;
  memset_0(v21, 0, 0x88uLL);
  v23 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( SLGetWindowsInformation(L"Security-SPP-Action-StateData", &peDataType, &pcbValue, &ppbValue) < 0 )
  {
    v5 = -2147467259;
LABEL_3:
    v6 = v5;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_16;
  }
  v7 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
         (unsigned __int16 *)ppbValue,
         (__int64)&Src,
         v4);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v2 = Src;
    if ( Src )
    {
      v8 = *((_DWORD *)Src - 1);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v9 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v2, v8, &v12);
      v5 = v9;
      if ( v9 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
      v3 = v12;
    }
    else
    {
      v5 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      goto LABEL_3;
    CNameValuePairs::ParsePolicy((CNameValuePairs *)v21, (const unsigned __int16 *)v2);
    LicensingStatusInfo = CNameValuePairs::GetLicensingStatusInfo(
                            (CNameValuePairs *)v21,
                            (struct CNameValuePairs::LICENSING_STATUS_INFO *)v14);
    if ( LicensingStatusInfo < 0 )
    {
      v5 = LicensingStatusInfo;
      v6 = LicensingStatusInfo;
      goto LABEL_4;
    }
    CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a1, (__int64)v14);
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    v2 = Src;
  }
LABEL_16:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CNameValuePairs::~CNameValuePairs((CNameValuePairs *)v21);
  if ( v3 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v3);
  if ( v2 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release((__int64)v2);
  if ( ppbValue )
  {
    LocalFree(ppbValue);
    ppbValue = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v14);
  return (unsigned int)v5;
}
