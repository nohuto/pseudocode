/*
 * XREFs of ?_CreateDisplayDataObject@CDisplayDataSingleton@@AEAAJPEAPEAVCDisplayData@@@Z @ 0x1800C4E64
 * Callers:
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7320 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayData@@@12@XZ @ 0x1800B4D98 (--$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDisplayData@@@12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayDataSingleton::_CreateDisplayDataObject(
        CDisplayDataSingleton *this,
        struct CDisplayData **a2)
{
  struct CDisplayData *v4; // rsi
  unsigned int v5; // edi
  __int64 v6; // rbp
  CDisplayData *v8; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Details::Make<CDisplayData>(&v8);
  v4 = v8;
  v5 = 0;
  if ( v8 )
  {
    v6 = *((_QWORD *)this + 39);
    if ( v6 )
      (*(void (__fastcall **)(CDisplayData *, __int64))(*(_QWORD *)v8 + 24LL))(v8, v6);
    v8 = 0LL;
    *a2 = v4;
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v5;
}
