/*
 * XREFs of ?_CloseRegSubKey@CRegSupport@@MEAAXPEAUHKEY__@@@Z @ 0x1801F1D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRegSupport::_CloseRegSubKey(CRegSupport *this, HKEY a2)
{
  RegCloseKey(a2);
}
