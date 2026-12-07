/*
 * XREFs of MiCreatePebOrTeb
 * Callers:
 *     MiInitializeWowPeb
 *     MmCreatePeb
 *     MmCreateTeb
 * Callees:
 *     MiAllocateFromSubAllocatedRegion
 */

__int64 __fastcall MiCreatePebOrTeb(int a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // rdx

  *a3 = 0LL;
  if ( a1 )
  {
    v3 = 6256LL;
    if ( a1 != 4 )
    {
      switch ( a1 )
      {
        case 5:
          v3 = 12336LL;
          break;
        case 6:
          v3 = 14448LL;
          break;
        case 1:
          v3 = 1208LL;
          break;
        case 2:
          v3 = 2048LL;
          break;
      }
    }
  }
  else
  {
    v3 = 2008LL;
  }
  return MiAllocateFromSubAllocatedRegion(a1, (v3 + 4095) & 0xFFFFF000LL, a3);
}
