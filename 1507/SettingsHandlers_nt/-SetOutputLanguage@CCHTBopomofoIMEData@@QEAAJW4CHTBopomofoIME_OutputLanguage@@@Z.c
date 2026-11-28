/*
 * XREFs of ?SetOutputLanguage@CCHTBopomofoIMEData@@QEAAJW4CHTBopomofoIME_OutputLanguage@@@Z @ 0x180104D0C
 * Callers:
 *     ?SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18013BA50 (-SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::SetOutputLanguage(__int64 a1, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool))(**(_QWORD **)(a1 + 24) + 72LL))(
         *(_QWORD *)(a1 + 24),
         307LL,
         a2 == 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2288LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2289LL;
    goto LABEL_3;
  }
  *(_DWORD *)(a1 + 40) = a2;
  return 0LL;
}
