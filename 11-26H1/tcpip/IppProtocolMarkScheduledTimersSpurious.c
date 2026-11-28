/*
 * XREFs of IppProtocolMarkScheduledTimersSpurious @ 0x1401126E4
 * Callers:
 *     IppTimeout @ 0x14001E5E0 (IppTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall IppProtocolMarkScheduledTimersSpurious(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // r8d

  v1 = 0LL;
  v2 = 1;
  do
  {
    if ( (v2 & *(_DWORD *)(a1 + 23000)) != 0 )
      ++*(_DWORD *)(a1 + 4 * v1 + 22916);
    v2 *= 2;
    ++v1;
  }
  while ( v1 != 21 );
  *(_DWORD *)(a1 + 23000) = 0;
}
