/*
 * XREFs of MiImagePagable
 * Callers:
 *     MiEnablePagingOfDriver
 *     MiLockPagableSections
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 */

__int64 __fastcall MiImagePagable(__int64 a1, unsigned __int64 a2)
{
  if ( (dword_140FC0204 & 1) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(a2) )
  {
    return 0LL;
  }
  return a1;
}
