/*
 * XREFs of HvlAllocateHibernateResources
 * Callers:
 *     PopAllocateHiberContext
 *     PopPreallocateHibernateMemory
 * Callees:
 *     HvlpAllocatePageListResources
 *     HvlpPreallocatePageListResources
 */

__int64 __fastcall HvlAllocateHibernateResources(__int64 a1)
{
  if ( (HvlpFlags & 2) == 0 && (HvlpFlags & 0x40) == 0 )
  {
    return 0LL;
  }
  if ( (_BYTE)a1 )
  {
    return HvlpPreallocatePageListResources();
  }
  return HvlpAllocatePageListResources(a1, 256);
}
