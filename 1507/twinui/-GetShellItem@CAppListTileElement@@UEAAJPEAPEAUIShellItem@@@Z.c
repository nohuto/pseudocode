/*
 * XREFs of ?GetShellItem@CAppListTileElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180342840
 * Callers:
 *     ?GetSQMDataIdForStaticLocation@CQuickAccess@@UEAAJPEAUIShellItem@@PEAK@Z @ 0x180438EF0 (-GetSQMDataIdForStaticLocation@CQuickAccess@@UEAAJPEAUIShellItem@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppListTileElement::GetShellItem(CAppListTileElement *this, struct IShellItem **a2)
{
  *a2 = 0LL;
  if ( *((_QWORD *)this + 5) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 5))(
             *((_QWORD *)this + 5),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2);
  else
    return 2147500033LL;
}
