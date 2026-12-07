/*
 * XREFs of MiMoveUnusedSubsectionsToDeleteOnClose
 * Callers:
 *     MiPrepareDeleteOnClose
 *     MiProcessDeleteOnClose
 * Callees:
 *     MiRemoveEntryNotifySentinel
 */

__int64 __fastcall MiMoveUnusedSubsectionsToDeleteOnClose(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rbx
  __int64 *v4; // rsi
  __int64 *v5; // rbp
  _QWORD *v6; // rdi
  __int64 v7; // rax

  v2 = 0;
  v3 = a2 + 128;
  if ( a2 != -128 )
  {
    v4 = (__int64 *)(a1 + 2496);
    v5 = (__int64 *)(a1 + 2352);
    do
    {
      if ( *(_QWORD *)(v3 + 8)
        && !*(_QWORD *)(v3 + 80)
        && (*(_DWORD *)(v3 + 32) & 0x10000) == 0
        && (*(_DWORD *)(v3 + 32) & 0x80000) != 0 )
      {
        v6 = (_QWORD *)(v3 + 88);
        MiRemoveEntryNotifySentinel(v5, (unsigned __int64 *)(v3 + 88));
        v7 = *v4;
        if ( *(__int64 **)(*v4 + 8) != v4 )
        {
          __fastfail(3u);
        }
        *v6 = v7;
        v2 = 1;
        *(_QWORD *)(v3 + 96) = v4;
        *(_QWORD *)(v7 + 8) = v6;
        *v4 = (__int64)v6;
      }
      v3 = *(_QWORD *)(v3 + 16);
    }
    while ( v3 );
  }
  return v2;
}
