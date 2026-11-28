/*
 * XREFs of ?IsValidated@CPrintersBindInfo@@UEAAJXZ @ 0x1800199E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPrintersBindInfo::IsValidated(CPrintersBindInfo *this)
{
  return *((_DWORD *)this + 4) == 0;
}
