/*
 * XREFs of ?SetKeyboardLayout@CCHTBopomofoIMEData@@QEAAJW4CHTBopomofoIME_KeyboardLayout@@@Z @ 0x180104860
 * Callers:
 *     ?SetSelectedIndex@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18013BA30 (-SetSelectedIndex@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::SetKeyboardLayout(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int v9; // esi
  unsigned int v10; // esi
  unsigned int v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < 4 )
  {
    v4 = a2 + 131088;
  }
  else if ( a2 == 4 || a2 == 5 || a2 == 6 )
  {
    v4 = a2 + 1048606;
  }
  else if ( a2 == 7 )
  {
    v4 = 131092;
  }
  else
  {
    v4 = 131088;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 24) + 72LL))(
         *(_QWORD *)(a1 + 24),
         331LL,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 2329LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v9 = v4 - 65584;
  if ( !v9
    || (v10 = v9 - 65508) == 0
    || (v11 = v10 - 917518) == 0
    || (v12 = v11 - 1) == 0
    || (v13 = v12 - 1) == 0
    || v13 == 66060301 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 24) + 72LL))(
           *(_QWORD *)(a1 + 24),
           264LL,
           0LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 2339LL;
      goto LABEL_12;
    }
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 2343LL;
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 44) = a2;
  return 0LL;
}
