/*
 * XREFs of ?GetExpiry@CAppSpace@@UEAAJPEAU_FILETIME@@@Z @ 0x1803149F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAppSpace::GetExpiry(CAppSpace *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 148);
  return *(_QWORD *)((char *)this + 148) == 0LL;
}
