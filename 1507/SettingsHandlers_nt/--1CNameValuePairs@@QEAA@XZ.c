/*
 * XREFs of ??1CNameValuePairs@@QEAA@XZ @ 0x180242B40
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180242FFC (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x18003E2E8 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x180041790 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 */

void __fastcall CNameValuePairs::~CNameValuePairs(CNameValuePairs *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)this + 104);
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v2);
    *((_QWORD *)this + 11) = 0LL;
  }
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v3);
    *((_QWORD *)this + 10) = 0LL;
  }
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v4);
    *((_QWORD *)this + 9) = 0LL;
  }
  v5 = *((_QWORD *)this + 7);
  if ( v5 )
  {
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
  {
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v6);
    *((_QWORD *)this + 5) = 0LL;
  }
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v7);
    *((_QWORD *)this + 3) = 0LL;
  }
  v8 = *((_QWORD *)this + 2);
  if ( v8 )
  {
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v8);
    *((_QWORD *)this + 2) = 0LL;
  }
}
