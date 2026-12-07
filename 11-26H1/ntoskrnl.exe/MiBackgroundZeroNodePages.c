/*
 * XREFs of MiBackgroundZeroNodePages
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiBackgroundZeroComplete
 *     MiBackgroundZeroPage
 *     MiDeleteUltraThreadContext
 *     MiDereferenceAnyActiveHugeContext
 *     MiGetBackgroundHugePageToZero
 *     MiGetSinglePageToZero
 *     MiInitializePageHeatList
 *     MiMapBackgroundPageToZero
 *     MiPeriodicZeroingSufficient
 *     MiRemoveThreadFromEngineLists
 *     MiSelectBestZeroingProcessor
 *     MiSetZeroPageThreadPriority
 *     MiZeroRemainOnProcessor
 *     MiZeroThreadContextSetExiting
 *     MiZeroThreadEnterWaitState
 *     MiZeroThreadStopZeroing
 *     ObfReferenceObjectWithTag
 */

void __fastcall MiBackgroundZeroNodePages(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  struct _KTHREAD *CurrentThread; // r12
  __int64 v5; // rax
  __int64 v6; // r13
  __int64 v7; // r15
  KIRQL v8; // r14
  LONG *v9; // rcx
  int v10; // r14d
  int v11; // r11d
  int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  int BackgroundHugePageToZero; // eax
  int v16; // eax
  KIRQL v17; // si
  LONG *v18; // rcx
  KIRQL v19; // si
  LONG *v20; // rcx
  KIRQL v21; // bp
  int v22; // r15d
  LONG *v23; // rcx
  bool v24; // zf
  int v25; // [rsp+20h] [rbp-F8h]
  __int64 v26; // [rsp+28h] [rbp-F0h]
  _BYTE v27[144]; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(v27, 0, sizeof(v27));
  v2 = *(_QWORD *)(a1 + 80);
  LODWORD(v3) = 0;
  CurrentThread = KeGetCurrentThread();
  v25 = 0;
  v5 = *(_QWORD *)(v2 + 136);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 16) + 56320LL * *(unsigned int *)(v5 + 56);
  v26 = v7;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 14200));
  if ( !*(_QWORD *)(a1 + 72) )
  {
    ObfReferenceObjectWithTag(CurrentThread, 'eZmM');
    *(_QWORD *)(a1 + 72) = CurrentThread;
  }
  *(_DWORD *)(a1 + 128) |= 1u;
  if ( (*(_DWORD *)(a1 + 128) & 0x10) == 0 )
  {
    v25 = MiSetZeroPageThreadPriority(a1, 0, 1);
  }
  v9 = (LONG *)(v7 + 14200);
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v9);
  }
  else
  {
    ExReleaseSpinLockExclusive(v9, v8);
  }
  v10 = 0;
LABEL_8:
  v11 = 1;
  while ( !v10 )
  {
    v12 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 3);
    if ( (v12 & 0x400) == 0 )
    {
      *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) = v12 | 0x400;
    }
    if ( !*(_QWORD *)(a1 + 416) && (dword_140E36988 & 2) != 0 && (!v7 || (*(_DWORD *)(v7 + 14096) & 2) == 0) )
    {
      MiInitializePageHeatList((__int64)v27, 0, 1, 16);
      *(_QWORD *)(a1 + 416) = v27;
    }
    v13 = 0;
    if ( !v11 )
    {
      v13 = v3;
    }
    v3 = v13;
    v14 = *(_DWORD *)(a1 + 128);
    if ( (v14 & 2) != 0 || (v14 & 4) != 0 || dword_140E36998 )
    {
      goto LABEL_48;
    }
    if ( !(unsigned int)MiZeroRemainOnProcessor(a1, (*(_DWORD *)(a1 + 128) & 0x20) == 0) )
    {
      v21 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v2 + 184) + 14200LL));
      v22 = MiSelectBestZeroingProcessor(v2, a1);
      v23 = (LONG *)(*(_QWORD *)(v2 + 184) + 14200LL);
      if ( v21 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v23);
      }
      else
      {
        ExReleaseSpinLockExclusive(v23, v21);
      }
      v24 = v22 == 0;
      v7 = v26;
      if ( v24 )
      {
        goto LABEL_48;
      }
    }
    ++*(_DWORD *)(v2 + 268);
    if ( (_DWORD)v3 )
    {
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 24) = 0LL;
      if ( !MiGetSinglePageToZero(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 80) + 184LL),
              (volatile signed __int32 *)(a1 + 336 + 4 * v3),
              v3) )
      {
        goto LABEL_31;
      }
      BackgroundHugePageToZero = MiMapBackgroundPageToZero((_QWORD *)a1, v3);
    }
    else
    {
      BackgroundHugePageToZero = MiGetBackgroundHugePageToZero(v6, (_QWORD *)a1);
    }
    if ( BackgroundHugePageToZero )
    {
      v10 = MiBackgroundZeroPage(v6, a1);
      MiBackgroundZeroComplete((_QWORD *)a1);
      if ( !v10 )
      {
        if ( *(_DWORD *)(v6 + 92) )
        {
          v10 = 1;
        }
        else
        {
          v10 = stru_140E2F050.Header.SignalState != 0;
        }
      }
LABEL_29:
      v11 = 0;
    }
    else
    {
LABEL_31:
      if ( (unsigned int)v3 < 3 )
      {
        LODWORD(v3) = v3 + 1;
        goto LABEL_29;
      }
      LOBYTE(v16) = MiPeriodicZeroingSufficient(v7);
      if ( !v16 )
      {
        if ( *(_DWORD *)(v6 + 92) || stru_140E2F050.Header.SignalState )
        {
LABEL_36:
          ++*(_DWORD *)(v2 + 324);
          break;
        }
        goto LABEL_8;
      }
LABEL_48:
      v11 = MiZeroThreadEnterWaitState(a1);
      if ( !v11 )
      {
        goto LABEL_36;
      }
    }
  }
  v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v2 + 184) + 14200LL));
  MiZeroThreadContextSetExiting(a1);
  v18 = (LONG *)(*(_QWORD *)(v2 + 184) + 14200LL);
  if ( v17 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v18);
  }
  else
  {
    ExReleaseSpinLockExclusive(v18, v17);
  }
  MiZeroThreadStopZeroing(a1);
  v19 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v2 + 184) + 14200LL));
  MiRemoveThreadFromEngineLists((_QWORD *)a1);
  if ( v25 )
  {
    MiSetZeroPageThreadPriority(a1, v25, 1);
  }
  v20 = (LONG *)(*(_QWORD *)(v2 + 184) + 14200LL);
  if ( v19 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v20);
  }
  else
  {
    ExReleaseSpinLockExclusive(v20, v19);
  }
  if ( *(_QWORD *)(a1 + 328) )
  {
    MiDereferenceAnyActiveHugeContext(a1);
  }
  else
  {
    MiDeleteUltraThreadContext(a1 + 192);
  }
}
