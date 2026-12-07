/*
 * XREFs of RtlpFcAreSortedFeatureUpdatesValid
 * Callers:
 *     RtlpFcUpdateFeatureConfiguration
 * Callees:
 *     RtlpIsImmutableFeatureConfigurationPriority
 */

char __fastcall RtlpFcAreSortedFeatureUpdatesValid(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r11
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r9
  __int64 v5; // r8
  unsigned int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int64 i; // r9
  int v11; // eax

  LOBYTE(v2) = 1;
  v3 = a2;
  v4 = 1LL;
  v5 = a1;
  while ( v4 < a2 )
  {
    if ( *(_DWORD *)(a1 + 32 * v4) == *(_DWORD *)(a1 + 32 * v4 - 32)
      && *(_DWORD *)(a1 + 32 * v4 + 4) == *(_DWORD *)(a1 + 32 * v4 - 28) )
    {
      return 0;
    }
    ++v4;
  }
  for ( i = 0LL; i < v3; i = v2 + v9 )
  {
    v11 = *(_DWORD *)(v5 + 32 * i + 28);
    if ( (v11 & 4) != 0 && v11 != 4 )
    {
      return 0;
    }
    v7 = *(_DWORD *)(v5 + 32 * i + 4);
    if ( v7 > 0xF
      || RtlpIsImmutableFeatureConfigurationPriority(v7)
      || *(_DWORD *)(v5 + v8 + 8) > 2u
      || *(_DWORD *)(v5 + v8 + 12) > (unsigned int)v2
      || *(_BYTE *)(v5 + v8 + 16) >= 0x40u
      || *(_DWORD *)(v5 + v8 + 20) >= 4u )
    {
      return 0;
    }
  }
  return v2;
}
