/*
 * XREFs of NtfsMcbLookupArrayIndex @ 0x14001DF00
 * Callers:
 *     NtfsPartitionNtfsMcb @ 0x14004B27C (NtfsPartitionNtfsMcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsMcbLookupArrayIndex(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r10
  int v4; // r11d
  int v5; // r9d
  unsigned int v6; // ecx
  __int64 v7; // rax

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 12) - 1;
  v5 = v4;
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = (v5 + v2) >> 1;
      v7 = 32LL * v6;
      if ( *(_QWORD *)(v7 + v3) <= a2 || !v6 )
        break;
      v5 = v6 - 1;
    }
    if ( *(_QWORD *)(v7 + v3 + 8) >= a2 || v6 == v4 )
      break;
    v2 = v6 + 1;
  }
  return v6;
}
