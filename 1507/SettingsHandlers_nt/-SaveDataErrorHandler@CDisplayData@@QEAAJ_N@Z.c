/*
 * XREFs of ?SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z @ 0x1800CBB34
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800B9BBC (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CEB04 (-_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayData::SaveDataErrorHandler(CDisplayData *this, char a2)
{
  void *v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    if ( (int)CDisplayData::_EnsureDXGIFactory(this, &GUID_ea9dbf1a_c88e_4486_854a_98aa0138f30c, &v4) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, *((unsigned __int8 *)this + 22));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  return 0LL;
}
