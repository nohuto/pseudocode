/*
 * XREFs of ?MultiUserGreDeleteXLATE@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     FreeThreadBufferWithTag
 */

void __fastcall MultiUserGreDeleteXLATE(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = 0LL;
  v2 = 8LL;
  do
  {
    a1 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + v1 + 4408);
    if ( a1 )
    {
      FreeThreadBufferWithTag(a1, v3, v4);
    }
    v1 += 32LL;
    --v2;
  }
  while ( v2 );
}
