/*
 * XREFs of MiPageAlreadyLocked
 * Callers:
 *     MiAcquirePageListLock
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageAlreadyLocked(__int64 a1, __int64 a2)
{
  int i; // eax

  for ( i = 0; i < 4; ++i )
  {
    if ( *(_BYTE *)(a1 + 24LL * i + 24) && a2 == *(_QWORD *)(a1 + 24LL * i + 16) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
