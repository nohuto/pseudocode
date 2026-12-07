/*
 * XREFs of MiGetStandbyLookaside
 * Callers:
 *     MiRebuildStandbyLookasideList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetStandbyLookaside(__int64 *a1, int a2)
{
  __int64 v2; // r10
  __int64 v3; // r9
  __int64 v4; // r11
  __int64 v5; // rax
  unsigned __int8 v7; // dl

  v2 = *a1;
  v3 = *((unsigned int *)a1 + 7);
  if ( !a2 )
  {
    return (v3 << 9) + v2 + 8128;
  }
  if ( a2 == 1 )
  {
    return (v3 << 9) + v2 + 12224;
  }
  v4 = *((int *)a1 + 9);
  v5 = *((unsigned int *)a1 + 6);
  if ( (int)v4 >= 9 )
  {
    return ((v3 + 110 * v5 + 8LL * *((unsigned __int8 *)a1 + 32)) << 9) + *(_QWORD *)(v2 + 16) + 5568LL;
  }
  v7 = 0;
  if ( (_DWORD)v4 == 8 )
  {
    v7 = *((_BYTE *)a1 + 40);
  }
  return *(_QWORD *)(232 * v4 + *(_QWORD *)(v2 + 16) + 56320 * v5 + 14816) + ((v3 + 8LL * v7) << 9);
}
