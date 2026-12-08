/*
 * XREFs of MiUnlockSystemVa
 * Callers:
 *     MiReleaseTrimViewResources
 *     MiSynchronizeSystemVa
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiUnlockStealVm
 *     MmCopyMemory
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiAddWorkingSetEntries
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiUnlockSystemVa(__int64 a1)
{
  _MMSUPPORT_FULL *v1; // rdi
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  char v5; // cl
  int v6; // r9d
  char v7; // al
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  char v11; // cl
  __int64 v12; // rdx
  __int64 v13; // rcx

  v1 = *(_MMSUPPORT_FULL **)(a1 + 24);
  if ( !v1 )
  {
    return;
  }
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
  {
    if ( !*(_WORD *)(a1 + 34) )
    {
      goto LABEL_9;
    }
    v4 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 32) << 12) + (v3 << 25 >> 16 << 25 >> 16);
    v5 = *(_BYTE *)(a1 + 37) & 2;
    v6 = v5 != 0 ? 2 : 0;
    if ( v4 < 0xFFFFF68000000000uLL || v4 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v7 = 5;
      LOBYTE(v6) = 7;
    }
    else
    {
      if ( (v1->Instance.Flags.EntireFlags & 0xF) != 0 )
      {
LABEL_8:
        MiAddWorkingSetEntries((__int64)v1, v4, *(unsigned __int16 *)(a1 + 34), v6);
        *(_WORD *)(a1 + 34) = 0;
LABEL_9:
        v8 = *(_QWORD *)(a1 + 40);
        if ( v8 != 0xFFFFF6FB7DBEDF68uLL )
        {
          if ( (v1->Instance.Flags.EntireFlags & 0xF) != 0
            || v8 < 0xFFFFF6FB7DBED000uLL
            || v8 > 0xFFFFF6FB7DBEDFFFuLL
            || (v13 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
          {
            if ( (v1->Instance.Flags.EntireFlags & 0xF) != 0
              && v8 >= 0xFFFFF6FB7DBED000uLL
              && v8 <= 0xFFFFF6FB7DBEDFFFuLL )
            {
              _InterlockedAnd(
                &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v8 + 0x90482413000LL) >> 3)) >> 5],
                ~(2 << ((2 * ((__int64)(v8 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                       * ((__int64)(v8 + 0x90482413000LL) >> 3)) & 0x1F)));
            }
            else
            {
              _InterlockedAnd64((volatile signed __int64 *)v8, 0xCFFFFFFFFFFFFFFFuLL);
            }
          }
          else
          {
            ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v13
                                                                              + 4LL * (((unsigned int)v8 >> 3) & 0x1FF)));
          }
          goto LABEL_16;
        }
        CurrentPrcb = KeGetCurrentPrcb();
        v11 = v1->Instance.Flags.EntireFlags & 0xF;
        if ( v11 )
        {
          if ( v11 == 7 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
            goto LABEL_16;
          }
          v12 = 3LL;
          if ( v11 == 5 )
          {
            v12 = 0LL;
          }
        }
        else
        {
          v12 = 2LL;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v12]);
LABEL_16:
        *(_BYTE *)(a1 + 37) |= 4u;
        *(_QWORD *)(a1 + 40) = 0LL;
        goto LABEL_17;
      }
      v7 = 4;
      LOBYTE(v6) = 6;
    }
    if ( !v5 )
    {
      LOBYTE(v6) = v7;
    }
    goto LABEL_8;
  }
LABEL_17:
  v9 = *(unsigned __int8 *)(a1 + 36);
  if ( (*(_BYTE *)(a1 + 37) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v1, v9);
  }
  else
  {
    MiUnlockWorkingSetShared((__int64)v1, v9);
  }
  *(_QWORD *)(a1 + 24) = 0LL;
}
