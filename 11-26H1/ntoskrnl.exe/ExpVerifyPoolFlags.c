/*
 * XREFs of ExpVerifyPoolFlags
 * Callers:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpVerifyPoolFlags(__int64 a1, int a2)
{
  if ( (a1 & 0x1C0) == 0
    || (unsigned int)a1 & 0xFFFFF000 | (unsigned __int64)((unsigned __int16)a1 & (unsigned __int16)((a1 & 0x1C0) - 1) & 0x1C0)
    || (a1 & 0x10) != 0 && !a2
    || (a1 & 0x200000800LL) != 0 )
  {
    return 3221225485LL;
  }
  else
  {
    return 0LL;
  }
}
