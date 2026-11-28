/*
 * XREFs of ?AddRef@CAccessible@@UEAAKXZ @ 0x1801753A0
 * Callers:
 *     ?AddRef@CAccessible@@W7EAAKXZ @ 0x1801753B0 (-AddRef@CAccessible@@W7EAAKXZ.c)
 *     ?AddRef@CAccessible@@WBA@EAAKXZ @ 0x1801753C0 (-AddRef@CAccessible@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::AddRef(CAccessible *this)
{
  return (unsigned int)++*((_DWORD *)this + 6);
}
