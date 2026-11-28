/*
 * XREFs of ?GetArrival@CAppSpace@@UEAAJPEAU_FILETIME@@@Z @ 0x180314960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAppSpace::GetArrival(CAppSpace *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 140);
  return *(_QWORD *)((char *)this + 140) == 0LL;
}
