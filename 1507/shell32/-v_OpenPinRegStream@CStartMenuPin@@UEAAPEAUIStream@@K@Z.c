/*
 * XREFs of ?v_OpenPinRegStream@CStartMenuPin@@UEAAPEAUIStream@@K@Z @ 0x1801068D0
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800EF9E0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

struct IStream *__fastcall CStartMenuPin::v_OpenPinRegStream(CStartMenuPin *this, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"Favorites",
           a2);
}
