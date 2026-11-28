/*
 * XREFs of TryGetRealizedSfgaoAttributes @ 0x18048E7E4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z @ 0x18048BE64 (-GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180490A08 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TryGetRealizedSfgaoAttributes(__int64 a1, __int64 a2, __int64 a3)
{
  int v7; // [rsp+30h] [rbp-30h] BYREF
  ULONG pulRet; // [rsp+34h] [rbp-2Ch] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
  propvarIn.vt = 0;
  v7 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         a3,
         &propvarIn,
         &v7) >= 0
    && v7 == 1
    && (pulRet = 0, propvarIn.vt)
    && PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
  {
    *(_DWORD *)a1 = pulRet;
    *(_BYTE *)(a1 + 4) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 4) = 0;
  }
  PropVariantClear(&propvarIn);
  return a1;
}
