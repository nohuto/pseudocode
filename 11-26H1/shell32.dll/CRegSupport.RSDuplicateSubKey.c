/*
 * XREFs of ?RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 */

HKEY __fastcall CRegSupport::RSDuplicateSubKey(CRegSupport *this, const unsigned __int16 *a2, unsigned int a3, int a4)
{
  return CRegSupport::_GetSubKey(this, a2, a3, a4 != 0);
}
