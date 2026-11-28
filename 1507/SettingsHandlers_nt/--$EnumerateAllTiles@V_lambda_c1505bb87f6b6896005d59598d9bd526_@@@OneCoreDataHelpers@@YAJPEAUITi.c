/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_c1505bb87f6b6896005d59598d9bd526_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_c1505bb87f6b6896005d59598d9bd526_@@@Z @ 0x180254E3C
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_c1505bb87f6b6896005d59598d9bd526_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_c1505bb87f6b6896005d59598d9bd526_@@@Z @ 0x180254EE8 (--$EnumerateAllTiles@V_lambda_c1505bb87f6b6896005d59598d9bd526_@@@OneCoreDataHelper_ea_180254EE8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_c1505bb87f6b6896005d59598d9bd526_::operator() @ 0x1802550BC (_lambda_c1505bb87f6b6896005d59598d9bd526_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_c1505bb87f6b6896005d59598d9bd526_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = 0LL;
  do
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v7) )
      break;
    v3 = lambda_c1505bb87f6b6896005d59598d9bd526_::operator()(&v8, v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        24LL,
        (__int64)"shell\\inc\\onecoredatahelpers.h",
        (const char *)(unsigned int)v3);
      goto LABEL_8;
    }
  }
  while ( v3 != 1 );
  v4 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v4;
}
