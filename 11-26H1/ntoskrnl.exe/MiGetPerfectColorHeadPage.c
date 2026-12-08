/*
 * XREFs of MiGetPerfectColorHeadPage
 * Callers:
 *     MiGetBestPageFromNode
 *     MiRemovePageAnyColor
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIssuePageHeatList
 *     MiReplenishPageSlist
 *     MiUnlinkFreeOrZeroedPage
 */

__int64 __fastcall MiGetPerfectColorHeadPage(__int64 a1)
{
  int *v1; // rax
  unsigned __int64 v2; // r9
  unsigned int v4; // ebx
  __int64 v5; // r13
  int v6; // edx
  unsigned int v7; // edx
  __int64 v8; // r15
  __int64 v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int v12; // r9d
  int v13; // edx
  __int64 v14; // r14
  int v15; // r8d
  LONG *v16; // r10
  ULONG_PTR v17; // rsi
  __int64 v19; // rbp
  unsigned __int8 v20; // si
  unsigned __int8 v21; // si
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int8 CurrentIrql; // al
  __int64 v27; // rax
  __int64 v28; // r8
  unsigned __int64 *v29; // r8
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int8 v32; // [rsp+30h] [rbp-108h]
  _KSCHEDULING_GROUP_POLICY v33; // [rsp+38h] [rbp-100h] BYREF
  PEX_SPIN_LOCK SpinLock; // [rsp+40h] [rbp-F8h]
  __int128 v35; // [rsp+50h] [rbp-E8h] BYREF
  _OWORD v36[8]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 retaddr; // [rsp+138h] [rbp+0h]

  v1 = *(int **)(a1 + 16);
  v2 = *(unsigned int *)(a1 + 28);
  v4 = *(_DWORD *)(a1 + 32);
  v5 = *(_QWORD *)a1;
  v6 = HIWORD(*(_DWORD *)(a1 + 28));
  v35 = 0LL;
  v7 = v6 & 3;
  memset(v36, 0, sizeof(v36));
  v8 = *v1;
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v9 = ((unsigned int)v2 >> 8) & 1;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = ((unsigned __int64)v7 << 7)
      + (((unsigned int)v2 >> 18) & 3)
      + 3 * (v9 + 2 * (v8 + 2LL * (((unsigned int)v2 >> 15) & 1)));
  v11 = (unsigned __int8)v2 % (unsigned int)dword_140E2DB40[(v2 >> 16) & 3];
  v12 = v4 >> 4;
  v13 = v4 & 1;
  v14 = *(_QWORD *)(v5 + 8 * v10 + 800) + 88 * v11;
  v15 = v4 & 0x440;
  v16 = (LONG *)(v14 + 32);
  SpinLock = (PEX_SPIN_LOCK)(v14 + 32);
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = *(_QWORD *)v14;
      if ( *(_QWORD *)v14 == 0x3FFFFFFFFFLL )
      {
        return 0LL;
      }
      v19 = 48 * v17 - 0x220000000000LL;
      if ( (v4 & 2) != 0 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
        {
          return 0LL;
        }
        v32 = 17;
      }
      else
      {
        if ( v13 )
        {
          v32 = 17;
        }
        else
        {
          CurrentIrql = KeGetCurrentIrql();
          v32 = CurrentIrql;
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v13) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
            v13 = v4 & 1;
            v16 = (LONG *)(v14 + 32);
            v15 = v4 & 0x440;
            LOBYTE(v12) = v4 >> 4;
          }
          if ( v17 > qword_140E2DB60 || (*(_QWORD *)(v19 + 40) & 0x40000000000000LL) == 0 )
          {
            v21 = v32;
            if ( !KiIrqlFlags )
            {
              goto LABEL_22;
            }
            goto LABEL_21;
          }
        }
        if ( v15 )
        {
          v33.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v33);
            }
            while ( *(__int64 *)(v19 + 24) < 0 );
          }
          v13 = v4 & 1;
          v16 = (LONG *)(v14 + 32);
          v15 = v4 & 0x440;
          LOBYTE(v12) = v4 >> 4;
        }
        else if ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
        {
          v20 = v32;
          if ( v32 != 17 )
          {
            goto LABEL_12;
          }
          return 0LL;
        }
      }
      if ( (*(_BYTE *)(v19 + 34) & 7) == (_DWORD)v8
        && ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FF) == **(_WORD **)(v5 + 13896) )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v4 & 2) == 0 )
      {
        v21 = v32;
        if ( v32 < 2u )
        {
          if ( !KiIrqlFlags )
          {
            goto LABEL_23;
          }
LABEL_21:
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
LABEL_22:
          v15 = v4 & 0x440;
          goto LABEL_23;
        }
      }
    }
    if ( (((unsigned __int8)v4 | (unsigned __int8)v12) & 0x40) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v16);
    }
    else if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(v16) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v4 & 2) == 0 )
      {
        v20 = v32;
        if ( v32 < 2u )
        {
LABEL_12:
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
          }
          __writecr8(v20);
        }
      }
      return 0LL;
    }
    if ( v17 == *(_QWORD *)v14 )
    {
      break;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v14 + 32));
    _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v13 = v4 & 1;
    v16 = (LONG *)(v14 + 32);
    v15 = v4 & 0x440;
    LOBYTE(v12) = v4 >> 4;
    if ( (v4 & 2) == 0 )
    {
      v21 = v32;
      v16 = (LONG *)(v14 + 32);
      if ( v32 < 2u )
      {
        if ( KiIrqlFlags )
        {
          goto LABEL_21;
        }
LABEL_23:
        v13 = v4 & 1;
        __writecr8(v21);
        LOBYTE(v12) = v4 >> 4;
        v16 = (LONG *)(v14 + 32);
      }
    }
  }
  if ( (unsigned int)MiUnlinkFreeOrZeroedPage(v17, v14, v4 | 0x100) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v4 & 2) == 0 )
    {
      v23 = *(_DWORD *)(a1 + 28);
      if ( (v23 & 0x30000) == 0x30000 && (v23 & 0xC0000) == 0x40000 && *(_QWORD *)v14 != 0x3FFFFFFFFFLL )
      {
        v35 = 0LL;
        LODWORD(v35) = 129;
        if ( (dword_140E36988 & 1) != 0 )
        {
          v27 = *(_QWORD *)(v19 + 16);
          if ( qword_140E2DB00 && (v27 & 0x10) == 0 )
          {
            HIDWORD(v27) &= HIDWORD(qword_140E2DB08);
          }
          if ( HIDWORD(v27) == -3 )
          {
            if ( DWORD1(v35) )
            {
              v29 = (unsigned __int64 *)v36 + (unsigned int)(DWORD1(v35) - 1);
              if ( v29 )
              {
                v30 = *v29;
                if ( (*v29 & 0xC00) == 0 )
                {
                  v31 = *v29 & 0x3FF;
                  if ( v31 != 1023 )
                  {
                    v22 = v31 + 1;
                    if ( v17 == (v30 >> 12) + v31 + 1 )
                    {
                      *v29 = v22 ^ (v22 ^ v30) & 0xFFFFFFFFFFFFFC00uLL;
                      goto LABEL_34;
                    }
                    if ( v17 == (v30 >> 12) - 1 )
                    {
                      *v29 = (v17 << 12) | v22 & 0x3FF;
                      goto LABEL_34;
                    }
                  }
                }
              }
            }
            *((_QWORD *)v36 + DWORD1(v35)) = v17 << 12;
            v28 = (unsigned int)(DWORD1(v35) + 1);
            DWORD1(v35) = v28;
            if ( (_DWORD)v28 == (unsigned int)v35 >> 3 )
            {
              MiIssuePageHeatList((int *)&v35, v22, v28);
            }
          }
        }
LABEL_34:
        MiReplenishPageSlist(v5, v8, *(_DWORD *)(a1 + 28), (unsigned int *)&v35);
        if ( DWORD1(v35) )
        {
          MiIssuePageHeatList((int *)&v35, v24, v25);
        }
      }
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)(v14 + 32) = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v14 + 32), retaddr);
    }
    if ( v32 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v32);
      }
      __writecr8(v32);
    }
    return 48 * v17 - 0x220000000000LL;
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v4 & 2) == 0 && v32 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v32);
      }
      __writecr8(v32);
    }
    return 2LL;
  }
}
