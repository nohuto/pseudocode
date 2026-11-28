/*
 * XREFs of ?OnMergeMenu@CBriefcaseViewCB@@AEAAJKPEAU_QCMINFO@@@Z @ 0x1802C949C
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802C97B0 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x1800ACD80 (Shell_MergeMenus.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnMergeMenu(CBriefcaseViewCB *this, __int64 a2, struct _QCMINFO *a3)
{
  HMENU MenuW; // rax
  HMENU v5; // rdi

  if ( a3->hmenu )
  {
    MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xFA);
    v5 = MenuW;
    if ( MenuW )
    {
      Shell_MergeMenus(a3->hmenu, MenuW, a3->indexMenu, a3->idCmdFirst, a3->idCmdLast, 2u);
      DestroyMenu(v5);
    }
  }
  return 0LL;
}
