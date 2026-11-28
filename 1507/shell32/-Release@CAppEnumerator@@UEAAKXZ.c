/*
 * XREFs of ?Release@CAppEnumerator@@UEAAKXZ @ 0x1800FAC90
 * Callers:
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800FA320 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 *     ??_GCEnumStartMenuItem@@UEAAPEAXI@Z @ 0x1800FA6C0 (--_GCEnumStartMenuItem@@UEAAPEAXI@Z.c)
 *     ??_ECEnumString@@UEAAPEAXI@Z @ 0x1800FA960 (--_ECEnumString@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCAppEnumerator@@QEAAPEAXI@Z @ 0x1800FB618 (--_GCAppEnumerator@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppEnumerator::Release(CAppEnumerator *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 21);
  if ( !v2 && this )
    CAppEnumerator::`scalar deleting destructor'(this, a2);
  return v2;
}
