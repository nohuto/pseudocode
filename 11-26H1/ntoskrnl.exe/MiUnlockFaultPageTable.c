/*
 * XREFs of MiUnlockFaultPageTable
 * Callers:
 *     MiLockAndConfirmFaultClusterDescriptor
 *     MiResolvePageTablePage
 *     MiUserFault
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiAddWorkingSetEntries
 */

void __fastcall MiUnlockFaultPageTable(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  char v5; // cl
  int v6; // r9d
  char v7; // al
  unsigned __int64 v8; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  char v10; // cl
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rcx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v3 = *(_QWORD *)a1;
    if ( !*(_WORD *)(a1 + 10) )
    {
      goto LABEL_8;
    }
    v4 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 8) << 12) + (v1 << 25 >> 16 << 25 >> 16);
    v5 = *(_BYTE *)(a1 + 13) & 2;
    v6 = v5 != 0 ? 2 : 0;
    if ( v4 < 0xFFFFF68000000000uLL || v4 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v7 = 5;
      LOBYTE(v6) = 7;
    }
    else
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 )
      {
LABEL_7:
        MiAddWorkingSetEntries(v3, v4, *(unsigned __int16 *)(a1 + 10), v6);
        *(_WORD *)(a1 + 10) = 0;
LABEL_8:
        v8 = *(_QWORD *)(a1 + 16);
        if ( v8 != 0xFFFFF6FB7DBEDF68uLL )
        {
          if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
            || v8 < 0xFFFFF6FB7DBED000uLL
            || v8 > 0xFFFFF6FB7DBEDFFFuLL
            || (v12 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
          {
            if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBEDFFFuLL )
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
            v13 = (volatile signed __int32 *)(v12 + 4LL * (((unsigned int)v8 >> 3) & 0x1FF));
            if ( (*v13 & 0x3FFFFFFF) != 0 )
            {
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                _InterlockedAnd(v13, 0xBFFFFFFF);
                _InterlockedDecrement(v13);
              }
              else
              {
                ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v13, retaddr);
              }
            }
            else
            {
              if ( *(int *)v13 >= 0 )
              {
                KeBugCheckEx(0x10u, (ULONG_PTR)v13, 0x100uLL, 0LL, 0LL);
              }
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                *v13 = 0;
              }
              else
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v13, retaddr);
              }
            }
          }
          goto LABEL_15;
        }
        CurrentPrcb = KeGetCurrentPrcb();
        v10 = *(_DWORD *)(v3 + 184) & 0xF;
        if ( v10 )
        {
          if ( v10 == 7 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
            goto LABEL_15;
          }
          v11 = 3LL;
          if ( v10 == 5 )
          {
            v11 = 0LL;
          }
        }
        else
        {
          v11 = 2LL;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v11]);
LABEL_15:
        *(_BYTE *)(a1 + 13) |= 4u;
        *(_QWORD *)(a1 + 16) = 0LL;
        return;
      }
      v7 = 4;
      LOBYTE(v6) = 6;
    }
    if ( !v5 )
    {
      LOBYTE(v6) = v7;
    }
    goto LABEL_7;
  }
}
