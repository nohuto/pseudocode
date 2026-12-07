/*
 * XREFs of KiDoesNodeIntersectAffinity
 * Callers:
 *     KeSelectNodeForAffinityAndPartition
 *     KiUpdateProcessGlobalIdealNode
 * Callees:
 *     KiQuerySubNodeActiveAffinity
 */

char __fastcall KiDoesNodeIntersectAffinity(__int64 a1)
{
  __int64 v1; // r10
  __int64 i; // r9
  int v3; // r9d
  _WORD *v4; // r11
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v1 = a1;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v1 + 48); i = (unsigned int)(v3 + 1) )
  {
    KiQuerySubNodeActiveAffinity(*(_QWORD *)(*(_QWORD *)(v1 + 32) + 8 * i), (__int64)&v7, 0LL);
    if ( WORD4(v7) >= *v4 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = *(_QWORD *)&v4[4 * WORD4(v7) + 4];
    }
    if ( (v5 & (unsigned __int64)v7) != 0 )
    {
      return 1;
    }
  }
  return 0;
}
