/*
 * XREFs of ?GetElementClassName@CSoftLandingQueryEntry@@UEAAJPEAPEBG@Z @ 0x1804B7250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementClassName(
        CSoftLandingQueryEntry *this,
        const unsigned __int16 **a2)
{
  *a2 = (const unsigned __int16 *)*((_QWORD *)this + 4);
  return *((_QWORD *)this + 4) == 0LL ? 0x80070490 : 0;
}
