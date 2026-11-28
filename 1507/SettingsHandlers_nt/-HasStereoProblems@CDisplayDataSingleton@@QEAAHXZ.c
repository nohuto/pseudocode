/*
 * XREFs of ?HasStereoProblems@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BE578
 * Callers:
 *     ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCF10 (-GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsApplicable@CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6840 (-get_IsApplicable@CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::HasStereoProblems(CDisplayDataSingleton *this)
{
  unsigned int v1; // esi
  CDisplayDataSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v1 = 0;
  if ( (*(unsigned int (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_180371708 + 352LL))(qword_180371708)
    && (*(int (__fastcall **)(struct CDisplayData *, CDisplayDataSingleton **))(*(_QWORD *)qword_180371708 + 376LL))(
         qword_180371708,
         &v3) >= 0 )
  {
    return (_DWORD)v3 != 0;
  }
  return v1;
}
