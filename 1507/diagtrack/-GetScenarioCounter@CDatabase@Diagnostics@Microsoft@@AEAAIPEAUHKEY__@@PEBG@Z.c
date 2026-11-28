/*
 * XREFs of ?GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAIPEAUHKEY__@@PEBG@Z @ 0x18002C8E8
 * Callers:
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH11111@Z @ 0x18002C718 (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x18002C96C (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDatabase::GetScenarioCounter(
        Microsoft::Diagnostics::CDatabase *this,
        HKEY a2,
        const WCHAR *a3)
{
  LSTATUS ValueW; // eax
  unsigned __int64 v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+54h] [rbp+Ch]
  DWORD v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = HIDWORD(this);
  v7 = 0;
  v9 = 4;
  ValueW = RegGetValueW(a2, 0LL, a3, 0x18u, 0LL, &v7, &v9);
  if ( ValueW == 2 )
    return 0LL;
  v5 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v5 = (unsigned int)ValueW;
  if ( (v5 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      142LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)v5);
    JUMPOUT(0x18002C965LL);
  }
  return v7;
}
