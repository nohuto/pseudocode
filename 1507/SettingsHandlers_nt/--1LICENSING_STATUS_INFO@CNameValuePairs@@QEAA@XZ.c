/*
 * XREFs of ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800417B4
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180041960 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180041A78 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180242FFC (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180243D98 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x180041790 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ @ 0x1800420B4 (-Reset@-$SH@PEAGVDH_SSTRING@@@@QEAAXXZ.c)
 */

void __fastcall CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO(
        CNameValuePairs::LICENSING_STATUS_INFO *this)
{
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)this + 72);
  SH<unsigned short *,DH_SSTRING>::Reset((char *)this + 48);
  SH<unsigned short *,DH_SSTRING>::Reset((char *)this + 40);
  SH<unsigned short *,DH_SSTRING>::Reset((char *)this + 32);
  SH<unsigned short *,DH_SSTRING>::Reset((char *)this + 24);
  SH<unsigned short *,DH_SSTRING>::Reset((char *)this + 16);
  SH<unsigned short *,DH_SSTRING>::Reset((char *)this + 8);
}
