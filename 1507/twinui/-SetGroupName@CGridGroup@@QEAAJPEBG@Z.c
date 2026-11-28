/*
 * XREFs of ?SetGroupName@CGridGroup@@QEAAJPEBG@Z @ 0x1802E8184
 * Callers:
 *     ?UpdateGroupName@CTileView@@UEAAJ_KPEBG@Z @ 0x1802D2DA0 (-UpdateGroupName@CTileView@@UEAAJ_KPEBG@Z.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec50e32e1d33c8048fc2955554e986f6_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802F64B4 (--$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@-$CSimpleHashTable@PEAVCGridGroup@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CGridGroup::SetGroupName(CGridGroup *this, LPCWSTR pszStr1)
{
  LPCWSTR v2; // rbx

  v2 = pszStr1;
  if ( pszStr1 )
    v2 = (LPCWSTR)(-(__int64)(StrCmpCW(pszStr1, L"daa7939a-17b6-4c79-b7bf-62774e9b91ec") != 0) & (unsigned __int64)pszStr1);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 528,
    (__int64)v2,
    0xFFFFFFFFFFFFFFFFuLL);
  return CGridGroup::_UpdateGroupName(this);
}
