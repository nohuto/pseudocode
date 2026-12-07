/*
 * XREFs of MiInsertPagesInList
 * Callers:
 *     MiAddPageToInsertList
 *     MiEnqueuePageList
 *     MiFinishHardFault
 *     MiInsertProtectedStandbyPage
 *     MiUnlockMdlWritePages
 *     MmUnmapViewInSystemCache
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeSetEvent
 *     memset_0
 *     MiExclusiveInsertPfnChainInList
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiMakeProtoTransition
 *     MiRebuildStandbyLookasideList
 *     MiReleaseWriteInProgressCharges
 *     MiSharedInsertPfnChainInList
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSufficientAvailablePages
 *     MiSynchronizeFastPageInsert
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateLargePageCandidateValue
 *     MiWakeModifiedPageWriter
 */

void __fastcall MiInsertPagesInList(_QWORD *a1)
{
  unsigned __int64 v1; // r15
  __int64 v2; // r14
  __int64 v3; // rdi
  _QWORD *v4; // r12
  unsigned __int64 v5; // r9
  __int64 v6; // r13
  unsigned int v7; // r8d
  BOOL v8; // edx
  int v9; // ebx
  int v10; // eax
  int v11; // ebp
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  int v14; // eax
  bool v15; // zf
  unsigned int v16; // ebp
  int v17; // esi
  ULONG_PTR v18; // r10
  __int64 v19; // r15
  char v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rdi
  int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // ebp
  __int64 v26; // rsi
  __int64 v27; // rdi
  __int64 v28; // rbx
  char v29; // r8
  int v30; // edi
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // r13
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // r13
  __int64 v44; // rbx
  __int64 v45; // r8
  unsigned int v46; // r10d
  unsigned __int64 v47; // r11
  __int64 v48; // rcx
  __int64 v49; // r9
  unsigned __int64 v50; // rax
  signed __int32 v51[8]; // [rsp+0h] [rbp-118h] BYREF
  __int64 v52; // [rsp+30h] [rbp-E8h]
  unsigned int v53; // [rsp+38h] [rbp-E0h]
  unsigned int v54; // [rsp+3Ch] [rbp-DCh]
  int v55; // [rsp+40h] [rbp-D8h]
  unsigned int v56; // [rsp+44h] [rbp-D4h]
  __int64 v57; // [rsp+48h] [rbp-D0h]
  __int64 v58; // [rsp+50h] [rbp-C8h]
  _QWORD *v59; // [rsp+58h] [rbp-C0h]
  unsigned __int64 v60; // [rsp+60h] [rbp-B8h]
  __int64 v61; // [rsp+68h] [rbp-B0h]
  _QWORD v62[3]; // [rsp+70h] [rbp-A8h] BYREF
  char v63; // [rsp+88h] [rbp-90h]
  __int64 v64; // [rsp+98h] [rbp-80h]
  char v65; // [rsp+A0h] [rbp-78h]
  __int64 v66; // [rsp+B0h] [rbp-68h]
  char v67; // [rsp+B8h] [rbp-60h]
  __int64 v68; // [rsp+C8h] [rbp-50h]
  char v69; // [rsp+D0h] [rbp-48h]

  v1 = a1[2];
  v2 = (__int64)a1;
  v59 = a1;
  v60 = v1;
  if ( !v1 )
  {
    return;
  }
  v61 = a1[11];
  v3 = 48LL * *a1;
  v4 = (_QWORD *)(v3 - 0x220000000000LL);
  v5 = 0xFFFFDE0000000028uLL;
  v6 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v52 = v6;
  v7 = *(_DWORD *)(v3 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v3 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_75;
  }
  if ( (*(_DWORD *)(v3 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
  {
LABEL_4:
    v54 = HIBYTE(v7) & 7;
    goto LABEL_5;
  }
  if ( (unsigned __int64)v4 < 0xFFFFDE0000000000uLL
    || (unsigned __int64)v4 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || MiIsDecayPfn(v3 / 48, (__int64)((unsigned __int128)(v3 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
  {
LABEL_75:
    v54 = 5;
  }
  else
  {
    if ( (v7 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType((__int64)v4) != 9 )
    {
      goto LABEL_4;
    }
    v54 = 5;
  }
LABEL_5:
  v8 = (*(_QWORD *)(v3 + v5) & 0x20000000000000LL) != 0;
  v53 = v8;
  v9 = 4;
  if ( (*(_BYTE *)(v3 - 0x21FFFFFFFFDELL) & 0x10) != 0 )
  {
    v10 = 0;
    v58 = 23232LL;
    v55 = 0;
    v11 = 8;
  }
  else
  {
    v58 = 3520LL;
    v10 = 4;
    v55 = 4;
    v11 = 0;
  }
  if ( v8 )
  {
    v56 = 0;
    goto LABEL_13;
  }
  _InterlockedOr(v51, 0);
  v56 = KiTbFlushTimeStamp;
  if ( v10 )
  {
    if ( v1 == 1 )
    {
      v12 = _InterlockedIncrement64((volatile signed __int64 *)(v6 + 22464));
      if ( v12 <= 0x420 )
      {
        if ( v12 == 50 )
        {
          v57 = 16616LL;
          v43 = 16640LL;
        }
        else if ( v12 == 1056 )
        {
          v57 = 16648LL;
          v43 = 16672LL;
        }
        else
        {
          if ( v12 != 34 )
          {
            if ( v12 == 288 )
            {
              MiSlabDemotionLowMemoryConditionUpdate(v6, 1);
            }
            goto LABEL_11;
          }
          v57 = 16584LL;
          v43 = 16608LL;
        }
        v44 = v52;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v52 + 16576));
        KeSetEvent((PRKEVENT)(v57 + v44), 0, 0);
        ++*(_DWORD *)(v44 + v43);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v44 + 16576));
        v6 = v44;
      }
LABEL_11:
      v13 = v12 - 1;
      if ( v13 == *(_QWORD *)(v6 + 17024) || v13 == *(_QWORD *)(v6 + 17032) )
      {
        MiUpdateAvailableEventsAtDpc(v6);
      }
      goto LABEL_13;
    }
    v37 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 22464), v1);
    v38 = v37 + v1;
    if ( v37 >= 0x420 )
    {
LABEL_72:
      v39 = *(_QWORD *)(v52 + 17032);
      if ( (v37 > v39 || v38 <= v39) && ((v40 = *(_QWORD *)(v52 + 17024), v37 > v40) || v38 <= v40) )
      {
        v6 = v52;
      }
      else
      {
        v6 = v52;
        MiUpdateAvailableEventsAtDpc(v52);
      }
      goto LABEL_13;
    }
    if ( v38 < 0x420 )
    {
      v9 = 0;
    }
    if ( v37 < 0x32 )
    {
      if ( v38 >= 0x32 )
      {
        v9 = 6;
        if ( v38 < 0x420 )
        {
          v9 = 2;
        }
      }
      if ( v37 < 0x22 && v38 >= 0x22 )
      {
        v9 |= 1u;
      }
    }
    else if ( v37 >= 0x120 )
    {
LABEL_96:
      if ( v9 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v52 + 16576));
        if ( (v9 & 1) != 0 )
        {
          KeSetEvent((PRKEVENT)(v52 + 16584), 0, 0);
          v42 = v52;
          ++*(_DWORD *)(v52 + 16608);
        }
        else
        {
          v42 = v52;
        }
        if ( (v9 & 2) != 0 )
        {
          KeSetEvent((PRKEVENT)(v42 + 16616), 0, 0);
          v42 = v52;
          ++*(_DWORD *)(v52 + 16640);
        }
        if ( (v9 & 4) != 0 )
        {
          KeSetEvent((PRKEVENT)(v42 + 16648), 0, 0);
          v42 = v52;
          ++*(_DWORD *)(v52 + 16672);
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v42 + 16576));
      }
      goto LABEL_72;
    }
    if ( v38 >= 0x120 )
    {
      MiSlabDemotionLowMemoryConditionUpdate(v52, 1);
    }
    goto LABEL_96;
  }
LABEL_13:
  v14 = *(_DWORD *)(v2 + 112);
  v15 = v11 == 0;
  v16 = v53;
  LODWORD(v52) = v14;
  if ( !v15 || !v53 )
  {
    v14 = v52;
    if ( *(__int64 *)(v3 - 0x21FFFFFFFFD8LL) >= 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 16704), v1);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 7616), v1);
    }
  }
  v17 = v55;
  if ( v55 )
  {
    v53 = 0;
  }
  else
  {
    v53 = *(_DWORD *)(v6 + 1140);
  }
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      MiReleaseWriteInProgressCharges(v6, v1, 1);
    }
  }
  else
  {
    v4 = (_QWORD *)(48LL * *(_QWORD *)v2 - 0x220000000000LL);
    MiMakeProtoTransition(v4, v1);
  }
  v18 = *(_QWORD *)v2;
  if ( *(_QWORD *)v2 != 0x3FFFFFFFFFLL )
  {
    v19 = v56;
    v20 = v53;
    do
    {
      v21 = 6 * v18;
      v4 = (_QWORD *)(48 * v18 - 0x220000000000LL);
      v22 = *v4 & 0xFFFFFFFFFFLL;
      if ( !v16 )
      {
        *(_QWORD *)(48 * v18 - 0x21FFFFFFFFE8LL) = (v19 << 59) ^ (*(_QWORD *)(48 * v18 - 0x21FFFFFFFFE8LL) ^ (v19 << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
        MiUpdateLargePageCandidateValue(v6, v18, 3, 3, 0LL);
      }
      v23 = *(_DWORD *)(8 * v21 - 0x21FFFFFFFFE0LL);
      if ( v17 )
      {
        *(_DWORD *)(8 * v21 - 0x21FFFFFFFFE0LL) = v23 & 0xFFF8FFFF | 0x20000;
      }
      else
      {
        *(_DWORD *)(8 * v21 - 0x21FFFFFFFFE0LL) = v23 & 0xFFF8FFFF | 0x30000;
        *(_BYTE *)(8 * v21 - 0x21FFFFFFFFDCLL) ^= (v20 ^ *(_BYTE *)(8 * v21 - 0x21FFFFFFFFDCLL)) & 0xF;
      }
      v18 = v22;
    }
    while ( v22 != 0x3FFFFFFFFFLL );
    v2 = (__int64)v59;
    v1 = v60;
  }
  memset_0(v62, 0, 0x68uLL);
  if ( !v17 )
  {
    if ( v1 == 1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 23248));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 23248), v1);
    }
    _InterlockedAdd((volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].AvailableCpuState, v1);
    v36 = 88LL * v53;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + v36 + 6048));
    v28 = v6 + v36 + 6016;
    goto LABEL_121;
  }
  if ( !v16 )
  {
    v24 = v54;
    v25 = 5;
    v26 = v61;
    if ( v61 )
    {
      v24 = 5LL;
    }
    v27 = 88 * v24;
    v28 = v6 + 88 * v24 + 3648;
    MiSynchronizeFastPageInsert(v6, v28, (unsigned __int64)v4, 9, v61, (__int64)v62);
    if ( LOBYTE(v62[0]) )
    {
      MiSharedInsertPfnChainInList(v2, v62);
      goto LABEL_34;
    }
    if ( v26 )
    {
      if ( (*(_DWORD *)(v26 + 32) & 0x8000000) == 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + v27 + 3680));
        *(_QWORD *)(v2 + 88) = 0LL;
        v45 = 48LL * *(_QWORD *)v2;
        v46 = *(_DWORD *)(v45 - 0x21FFFFFFFFE0LL);
        v47 = 0xFFFFDE0000000028uLL;
        if ( (*(_QWORD *)(v45 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0
          && ((*(_DWORD *)(v45 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0
           || (unsigned __int64)(v45 - 0x220000000000LL) >= 0xFFFFDE0000000000uLL
           && v45 - 0x220000000000LL < (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
           && !MiIsDecayPfn(v45 / 48, (__int64)((unsigned __int128)(v45 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
           && ((v46 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v49) != 9)) )
        {
          v25 = HIBYTE(v46) & 7;
        }
        v6 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v45 + v47) >> 43) & 0x3FFLL));
        v48 = 88LL * v25;
        v28 = v48 + v6 + 3648;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + v48 + 3680));
        MiExclusiveInsertPfnChainInList(v2, (_QWORD *)v28);
        goto LABEL_34;
      }
    }
    else if ( BYTE2(v62[0]) != 3 )
    {
      MiRebuildStandbyLookasideList((__int64)v4, BYTE2(v62[0]), SBYTE1(v62[0]));
    }
LABEL_121:
    MiExclusiveInsertPfnChainInList(v2, (_QWORD *)v28);
LABEL_34:
    v29 = 1;
    if ( v1 == 1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v28 + 16));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(v28 + 16), v1);
    }
    goto LABEL_36;
  }
  v29 = 0;
  v28 = v6 + v58;
LABEL_36:
  v30 = v52;
  if ( (_DWORD)v52 != 3 )
  {
    v33 = *(_QWORD *)v2;
    do
    {
      v34 = 48 * v33;
      v35 = *(_QWORD *)(48 * v33 - 0x220000000000LL);
      _InterlockedAnd64((volatile signed __int64 *)(v34 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      v33 = v35 & 0xFFFFFFFFFFLL;
      --v1;
    }
    while ( v1 );
  }
  if ( v29 )
  {
    if ( LOBYTE(v62[0]) )
    {
      if ( v63 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v62[2] + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( v65 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v64 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( v67 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v66 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( v69 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v68 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v28 + 32));
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v28 + 32));
      if ( v30 != 3 && !(unsigned int)MiSufficientAvailablePages(v6, 0x420uLL) )
      {
        v41 = *(_QWORD *)(v6 + 23456);
        if ( v41 >= 0x10 )
        {
          MiWakeModifiedPageWriter(v6, -1LL);
        }
        v50 = *(_QWORD *)(v6 + 23248);
        if ( v50 > v41 && v50 - v41 >= 0x10 )
        {
          KeSetEvent((PRKEVENT)(v6 + 936), 0, 0);
        }
      }
    }
  }
  v31 = *(_DWORD *)(v2 + 112);
  v32 = *(_QWORD *)(v2 + 88);
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_DWORD *)(v2 + 28) = 0;
  *(_QWORD *)v2 = 0x3FFFFFFFFFLL;
  *(_QWORD *)(v2 + 8) = 0x3FFFFFFFFFLL;
  *(_DWORD *)(v2 + 32) = 0;
  *(_DWORD *)(v2 + 112) = v31;
  *(_QWORD *)(v2 + 88) = v32;
}
