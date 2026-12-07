/*
 * XREFs of IsValidPromotionCandidate
 * Callers:
 *     HandlePromotionCandidates
 * Callees:
 *     CanAllocationBePromotedToPartition
 */

bool __fastcall IsValidPromotionCandidate(__int64 a1, __int64 a2, __int64 *a3, char a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // r9

  if ( (*(_DWORD *)(*a3 + 64) & 0x80u) != 0 )
  {
    return 0;
  }
  if ( (a3[3] & 0x30) == 0x10 )
  {
    return 0;
  }
  v6 = a3[49];
  if ( *(_WORD *)(v6 + 8) || *(int *)(v6 + 16) > 0 || (*((_DWORD *)a3 + 7) & 0x100) != 0 && *((_DWORD *)a3 + 46) )
  {
    return 0;
  }
  v7 = *a3;
  if ( a4 )
  {
    if ( *(_DWORD *)(v7 + 56) < 0xA0000000 )
    {
      return 0;
    }
  }
  else if ( (unsigned __int64)(a5 + *(_QWORD *)(v7 + 16)) > *(_QWORD *)(a2
                                                                      + 8LL * ((*((_DWORD *)a3 + 6) >> 9) & 0xF)
                                                                      + 24)
                                                          - *(_QWORD *)(a2
                                                                      + 8LL * ((*((_DWORD *)a3 + 6) >> 9) & 0xF)
                                                                      + 200) )
  {
    return 0;
  }
  return (*((_DWORD *)a3 + 7) & 0x1000) == 0 || (a3[3] & 0x10) == 0 || CanAllocationBePromotedToPartition(a1, a2, *a3);
}
