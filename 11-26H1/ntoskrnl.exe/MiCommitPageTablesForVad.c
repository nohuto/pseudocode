/*
 * XREFs of MiCommitPageTablesForVad
 * Callers:
 *     MiCommitPageTableRangesForVad
 *     MiSectionProtectGetCharges
 *     MiSplitPrivatePage
 * Callees:
 *     MiChargeFullProcessCommitment
 *     MiCommitPageTablesSetBits
 *     MiMapPageTableCommit
 *     MiUpdateChargedWsles
 *     MiVadLeafPagesPrecharged
 *     MiVadPageTableChargeLevel
 *     MiVadPureReserve
 */

__int64 __fastcall MiCommitPageTablesForVad(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  _KPROCESS *Process; // rsi
  __int64 result; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // r12
  BOOL v10; // ebx
  unsigned __int64 v11; // r15
  __int64 v12; // r13
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rdx
  __int128 v15; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-58h]

  v16 = 0LL;
  v15 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !a4 && MiVadPureReserve(a1) )
  {
    v14 = *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32);
    if ( v14 )
    {
      result = MiChargeFullProcessCommitment((ULONG_PTR)Process, v14);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    return 0LL;
  }
  result = MiMapPageTableCommit(a2, a3);
  if ( (int)result >= 0 )
  {
    ActiveProcessors = Process[2].ActiveProcessors;
    DWORD1(v15) = MiVadPageTableChargeLevel(a1);
    v10 = MiVadLeafPagesPrecharged(a1);
    MiCommitPageTablesSetBits((__int64)&v15, a2, a3, 0);
    v11 = v16;
    v12 = *((_QWORD *)&v15 + 1);
    v13 = v16 + *((_QWORD *)&v15 + 1);
    if ( !v10
      && !MiVadPureReserve(a1)
      && (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) != 0x7FFFFFFFELL )
    {
      v13 += *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32);
    }
    if ( !v13 || (result = MiChargeFullProcessCommitment((ULONG_PTR)Process, v13), (int)result >= 0) )
    {
      if ( (_DWORD)v15 )
      {
        ActiveProcessors[4].StaticBitmap[9] += v12;
        if ( v11 )
        {
          MiUpdateChargedWsles((__int64)&Process[2].ReadyListHead.Blink, v11);
        }
        MiCommitPageTablesSetBits((__int64)&v15, a2, a3, 1);
      }
      return 0LL;
    }
  }
  return result;
}
