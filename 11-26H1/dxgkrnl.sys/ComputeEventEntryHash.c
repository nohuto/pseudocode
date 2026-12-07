/*
 * XREFs of ComputeEventEntryHash
 * Callers:
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     <none>
 */

__int64 __fastcall ComputeEventEntryHash(char a1, unsigned __int8 a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned __int64 i; // rcx
  int v7; // eax
  unsigned __int8 j; // r11
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r9
  int v12; // eax

  v3 = 0;
  for ( i = 0LL; i < 8; ++i )
  {
    v7 = *(unsigned __int8 *)(a3 + i + 16);
    v3 = (1025 * (v3 + v7)) ^ ((1025 * (v3 + v7)) >> 6);
  }
  for ( j = a1 + 2; j < a2; ++j )
  {
    v10 = 0LL;
    v11 = *(unsigned int *)(a3 + 16LL * j + 8);
    if ( (_DWORD)v11 )
    {
      do
      {
        v12 = *(unsigned __int8 *)(v10 + *(_QWORD *)(a3 + 16LL * j));
        ++v10;
        v3 = (1025 * (v3 + v12)) ^ ((1025 * (v3 + v12)) >> 6);
      }
      while ( v10 < v11 );
    }
  }
  return 32769 * ((9 * v3) ^ ((9 * v3) >> 11));
}
