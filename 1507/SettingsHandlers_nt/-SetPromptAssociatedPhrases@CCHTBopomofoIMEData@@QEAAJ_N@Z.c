/*
 * XREFs of ?SetPromptAssociatedPhrases@CCHTBopomofoIMEData@@QEAAJ_N@Z @ 0x180104FBC
 * Callers:
 *     ?SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BC50 (-SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::SetPromptAssociatedPhrases(CCHTBopomofoIMEData *this, unsigned __int8 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 3) + 72LL))(
         *((_QWORD *)this + 3),
         280LL,
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2296LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2297LL;
    goto LABEL_3;
  }
  *((_BYTE *)this + 36) = a2;
  return 0LL;
}
