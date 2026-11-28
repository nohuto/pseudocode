/*
 * XREFs of ?DelayCompaction@CRecycleBinManager@@UEAAJH@Z @ 0x1803492E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Compact@CRecycleBinManager@@UEAAJXZ @ 0x180349270 (-Compact@CRecycleBinManager@@UEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::DelayCompaction(CRecycleBinManager *this, int a2)
{
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 7) )
    {
      *((_DWORD *)this + 7) = a2;
      SHGlobalCounterIncrement(GLOBALCOUNTER_BITBUCKETNUMDELETERS);
    }
  }
  else if ( *((_DWORD *)this + 7) )
  {
    *((_DWORD *)this + 7) = 0;
    if ( !SHGlobalCounterDecrement(GLOBALCOUNTER_BITBUCKETNUMDELETERS) )
      CRecycleBinManager::Compact(this);
  }
  return 0LL;
}
