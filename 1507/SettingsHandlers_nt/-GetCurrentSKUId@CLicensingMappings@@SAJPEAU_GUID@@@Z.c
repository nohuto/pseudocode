/*
 * XREFs of ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180041960
 * Callers:
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x180040A80 (-Activate@CLicensingPage@@SAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180039D88 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x18003E2E8 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800417B4 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?StringToGuid@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z @ 0x180042254 (-StringToGuid@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180242FFC (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

__int64 __fastcall CLicensingMappings::GetCurrentSKUId(struct _GUID *a1)
{
  __int64 v1; // rbx
  int LicensingStatus; // eax
  int v4; // edi
  int v5; // ecx
  void *v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  GUID v10; // [rsp+28h] [rbp-19h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-9h] BYREF
  void *Src; // [rsp+40h] [rbp-1h]
  __int128 v13; // [rsp+48h] [rbp+7h]
  __int128 v14; // [rsp+58h] [rbp+17h]
  __int64 v15; // [rsp+68h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+3Fh]
  int v17; // [rsp+84h] [rbp+43h]
  __int64 v18; // [rsp+88h] [rbp+47h]
  __int64 v19; // [rsp+B0h] [rbp+6Fh] BYREF

  v1 = 0LL;
  Src = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  v10 = GUID_NULL;
  v19 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v11);
  v4 = LicensingStatus;
  if ( LicensingStatus < 0 )
    goto LABEL_2;
  v6 = Src;
  if ( !Src )
  {
    v4 = -2147418113;
    v5 = -2147418113;
    goto LABEL_3;
  }
  v7 = *((_DWORD *)Src - 1);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v6, v7, &v19);
  v4 = v8;
  if ( v8 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 >= 0 )
  {
    v1 = v19;
    LicensingStatus = CMiscHelpersT<CEmptyType>::StringToGuid(v19, &v10);
    v4 = LicensingStatus;
    if ( LicensingStatus < 0 )
    {
LABEL_2:
      v5 = LicensingStatus;
LABEL_3:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
      goto LABEL_12;
    }
    *a1 = v10;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    v1 = v19;
  }
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v11);
  if ( v1 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v1);
  return (unsigned int)v4;
}
