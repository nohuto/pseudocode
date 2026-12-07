/*
 * XREFs of MiColdPageSizeSupported
 * Callers:
 *     MiFreeLargePageMemory
 *     MiLockPageToZero
 *     MmSetPfnListInfo
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiColdPageSizeSupported(unsigned int a1, __int64 a2)
{
  if ( (dword_140E36988 & 2) == 0 || a1 > 1 && (dword_140E36988 & 4) != 0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    return (*(_DWORD *)(a2 + 14096) & 2) == 0;
  }
  return 1LL;
}
