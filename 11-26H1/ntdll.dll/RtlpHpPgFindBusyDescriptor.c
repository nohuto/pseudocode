/*
 * XREFs of RtlpHpPgFindBusyDescriptor
 * Callers:
 *     RtlpHpPgContextFree
 *     RtlpHpPgGetUserSize
 *     RtlpHpPgSetExtraPresent
 *     RtlpHpPgSubsegmentWalk
 * Callees:
 *     RtlpHpPgCompareDescriptors
 */

__int64 __fastcall RtlpHpPgFindBusyDescriptor(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  int v4; // edi
  int v5; // eax
  __int64 v6; // rax

  v2 = *(_QWORD *)(a1 + 104);
  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 && v2 )
  {
    v2 ^= a1 + 104;
  }
  v4 = *(_BYTE *)(a1 + 112) & 1;
  while ( v2 )
  {
    v5 = RtlpHpPgCompareDescriptors(a2, v2);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        return v2;
      }
      v6 = *(_QWORD *)(v2 + 8);
    }
    else
    {
      v6 = *(_QWORD *)v2;
    }
    if ( v4 && v6 )
    {
      v2 ^= v6;
    }
    else
    {
      v2 = v6;
    }
  }
  return v2;
}
