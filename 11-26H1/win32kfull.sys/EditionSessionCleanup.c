/*
 * XREFs of EditionSessionCleanup
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EditionSessionCleanup(__int64 a1)
{
  __int64 v1; // rdi
  SURFOBJ **v2; // rbx

  v1 = 64LL;
  v2 = (SURFOBJ **)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 152LL);
  do
  {
    if ( *v2 )
    {
      EngUnlockSurface(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v1;
  }
  while ( v1 );
}
