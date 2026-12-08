/*
 * XREFs of MiAgeTargetedWorkingSet
 * Callers:
 *     MiWalkAllHardLimitWorkingSets
 *     MiWalkAllWorkingSets
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiAgeAweRegions
 *     MiAgeWorkingSet
 *     MiComputeHardAgingPercent
 *     MiEmptyPageAccessLog
 *     MiLockWorkingSetCoreExclusive
 *     MiLockWorkingSetShared
 *     MiQueuePageAccessLog
 *     MiReturnCcAccessLog
 *     MiUnlockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetShared
 *     PfLogForegroundProcess
 */

void __fastcall MiAgeTargetedWorkingSet(__int64 a1, __int64 a2)
{
  __int128 *v2; // rsi
  int v4; // ebp
  int v5; // edi
  __int64 v6; // r14
  unsigned __int8 v7; // r15
  int v8; // r12d
  int v9; // edi
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _QWORD **v12; // rdi
  int v13; // eax
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  ULONG_PTR *v16; // rcx
  __int64 v17; // rdx
  __int128 v18; // [rsp+20h] [rbp-48h] BYREF
  __int128 v19; // [rsp+30h] [rbp-38h]

  v2 = (__int128 *)a2;
  v18 = 0LL;
  v19 = 0LL;
  if ( a2 )
  {
    v4 = *(_DWORD *)(a2 + 4);
  }
  else
  {
    v4 = 0;
  }
  v5 = *(_DWORD *)(a1 + 184);
  if ( BYTE2(v5) == 2 && (v5 & 0xF) == 0 )
  {
    PfLogForegroundProcess(a1);
  }
  v6 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  v7 = MiLockWorkingSetShared((_KPROCESS *)a1);
  if ( v2 )
  {
    LOBYTE(v8) = v5;
    if ( v4 != 1 )
    {
LABEL_31:
      MiAgeWorkingSet(a1, v7, 2, (__int64)v2);
      goto LABEL_7;
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 184);
    if ( (v8 & 0x10) == 0 || (v13 = MiComputeHardAgingPercent(a1, 4)) == 0 )
    {
      MiUnlockWorkingSetShared(a1, v7);
      return;
    }
    DWORD2(v19) = v13;
    v2 = &v18;
    *(_QWORD *)&v18 = 0x100000001LL;
    DWORD2(v18) = 7;
    BYTE14(v19) = 1;
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v6 + 272));
    WORD6(v19) = *(_WORD *)(v6 + 18512);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v6 + 272));
  }
  v9 = *((_DWORD *)v2 + 6);
  MiAgeWorkingSet(a1, v7, 1, (__int64)v2);
  if ( *(_BYTE *)(v6 + 18617) && (unsigned int)(v9 - 1) <= 8 )
  {
    goto LABEL_31;
  }
LABEL_7:
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v10 = &unk_140E37BE8;
  }
  else
  {
    v10 = (_QWORD *)(a1 + 232);
  }
  v11 = v10;
  v12 = (_QWORD **)v10;
  if ( *v10 )
  {
    MiLockWorkingSetCoreExclusive(a1);
    v14 = *v12;
    if ( *v12 )
    {
      v15 = *v12;
      if ( *v14 )
      {
        do
        {
          v15 = (_QWORD *)*v15;
        }
        while ( *v15 );
      }
      if ( SharedUserData.TickCountQuad - v15[2] > PfKernelGlobals )
      {
        if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
        {
          v16 = &MiSystemPartition;
        }
        else
        {
          v16 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
        }
        MiEmptyPageAccessLog((__int64)v16, v14);
        *v11 = 0LL;
      }
    }
    MiUnlockWorkingSetCoreExclusive(a1);
  }
  MiUnlockWorkingSetShared(a1, v7);
  if ( (v8 & 0xF) == 0 )
  {
    MiAgeAweRegions();
  }
  if ( *(_QWORD *)(v6 + 18112) )
  {
    v17 = _InterlockedExchange64((volatile __int64 *)(v6 + 18112), 0LL);
    if ( v17 )
    {
      if ( SharedUserData.TickCountQuad - *(_QWORD *)(v17 + 16) > PfKernelGlobals )
      {
        MiQueuePageAccessLog(v6, v17);
      }
      else
      {
        MiReturnCcAccessLog(v6, v17, 0);
      }
    }
  }
}
