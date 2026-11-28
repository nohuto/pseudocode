/*
 * XREFs of ?GetStartMenuMFUList@CAppResolver@@UEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800F9110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::GetStartMenuMFUList(
        LPVOID *this,
        unsigned int a2,
        struct IEnumStartMenuItem **a3,
        struct IEnumString **a4,
        struct _FILETIME *a5)
{
  return CStartMenuMFU::GetStartMenuMFUList(this + 10, a2, a3, a4, a5);
}
