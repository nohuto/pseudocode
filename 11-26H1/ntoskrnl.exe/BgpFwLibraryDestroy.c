/*
 * XREFs of BgpFwLibraryDestroy
 * Callers:
 *     BgLibraryDestroy
 *     BgpFwLibraryInitialize
 * Callees:
 *     BgpFoDestroy
 *     BgpFwFreeMemory
 *     BgpFwInitializeReservePool
 *     BgpFwLibraryDisable
 *     ResFwBackgroundTransition
 */

__int64 BgpFwLibraryDestroy()
{
  __int64 result; // rax

  BgpFoDestroy(0LL);
  if ( qword_140EF49B8 )
  {
    BgpFoDestroy(qword_140EF49B8);
    if ( *(_QWORD *)qword_140EF49B8 && (*(_DWORD *)(qword_140EF49B8 + 12) & 1) == 0 )
    {
      BgpFwFreeMemory(*(_QWORD *)qword_140EF49B8);
    }
    BgpFwFreeMemory(qword_140EF49B8);
    qword_140EF49B8 = 0LL;
  }
  if ( qword_140EF4940 )
  {
    BgpFwFreeMemory(qword_140EF4940);
    qword_140EF4940 = 0LL;
    BgpFwInitializeReservePool(0LL, 0, 0LL);
    qword_140EF49C0 = 0LL;
    qword_140EF49D8 = 0LL;
    qword_140EF49D0 = 0LL;
  }
  BgpFwLibraryDisable();
  ResFwBackgroundTransition(2);
  result = 0LL;
  dword_140EF4910 = 0;
  return result;
}
