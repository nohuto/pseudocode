/*
 * XREFs of ?IsValidated@CPrintersBindInfo@@UEAAJXZ @ 0x1802D1E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPrintersBindInfo::IsValidated(CPrintersBindInfo *this)
{
  return *((_DWORD *)this + 4) == 0;
}
