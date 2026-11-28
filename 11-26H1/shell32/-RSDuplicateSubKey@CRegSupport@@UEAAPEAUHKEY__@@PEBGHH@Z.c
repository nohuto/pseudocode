/*
 * XREFs of ?RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z @ 0x1805A8EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __fastcall CRegSupport::RSDuplicateSubKey(CRegSupport *this, const unsigned __int16 *a2, unsigned int a3, int a4)
{
  return CRegSupport::_GetSubKey(this, a2, a3, a4 != 0);
}
