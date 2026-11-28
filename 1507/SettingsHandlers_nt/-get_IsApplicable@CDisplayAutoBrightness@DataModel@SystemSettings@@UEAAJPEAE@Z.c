/*
 * XREFs of ?get_IsApplicable@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6500
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayAutoBrightness::get_IsApplicable(
        SystemSettings::DataModel::CDisplayAutoBrightness *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *((_QWORD *)this + 27);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, unsigned __int8 *))(*(_QWORD *)v3 + 56LL))(
           *((_QWORD *)this + 27),
           L"SystemSettings_Display_IsAutoBrightnessEnabled",
           &v8);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1417LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    *a2 = v8;
  }
  return 0LL;
}
