/*
 * XREFs of MiForcedTrim
 * Callers:
 *     MiPreUnlockWorkingSetShared
 * Callees:
 *     MiComputeForceTrimAmount
 *     MiComputeHardTrimSize
 *     MiGetAvailablePagesForTrimPass
 *     MiGetTrimPageCandidateCount
 *     MiTrimWorkingSet
 */

unsigned __int64 __fastcall MiForcedTrim(__int64 a1, char a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // r8
  unsigned __int8 v8; // si
  unsigned __int64 v9; // rbx
  unsigned __int64 AvailablePagesForTrimPass; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 TrimPageCandidateCount; // rax
  unsigned __int8 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 136);
  v5 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  result = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(result + 32);
  if ( v4 > v7 )
  {
    v8 = 0;
    v9 = v4 - v7;
    v16 = 0;
    AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(v5);
    v11 = MiComputeForceTrimAmount(a1, v9, AvailablePagesForTrimPass);
    if ( v11 < 0x200
      || (TrimPageCandidateCount = MiGetTrimPageCandidateCount(a1, v11, (char *)&v16),
          v8 = v16,
          v12 = TrimPageCandidateCount,
          v9 < TrimPageCandidateCount) )
    {
      v12 = 0LL;
    }
    else if ( TrimPageCandidateCount < 0x200 )
    {
      v12 = 0LL;
    }
    result = *(unsigned int *)(a1 + 184);
    if ( (result & 0x10) != 0
      && (result = MiComputeHardTrimSize(*(_QWORD *)(a1 + 128), 0x55u, 0x78u), v9 > result)
      && (v13 = v9 - result, v9 - result >= 0x10)
      && v12 < v13 )
    {
      v8 = 0;
    }
    else
    {
      v13 = v12;
      if ( !v12 )
      {
        return result;
      }
    }
    v14 = v9;
    if ( v13 <= v9 )
    {
      v14 = v13;
    }
    if ( v14 > 0x200 )
    {
      v14 = 512LL;
    }
    return MiTrimWorkingSet(a1, 0LL, v9 - v14, a2, v8, 89);
  }
  return result;
}
