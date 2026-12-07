/*
 * XREFs of MiLogPageAccess
 * Callers:
 *     MI_WSLE_LOG_ACCESS
 *     MiClearPteAccessed
 *     MiCopyOnWrite
 *     MiDecommitAddToList
 *     MiDeleteVa
 *     MiFastTrimWorkingSet
 *     MiIssueHardFault
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 *     MiTrimPte
 *     MiTrimPteWorker
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiAllocateAccessLog
 *     MiGetSubsectionFromPte
 *     MiLockWorkingSetCoreExclusive
 *     MiMakeAccessEntryForProtoPte
 *     MiPteHasShadow
 *     MiReferenceControlAreaFileWithTag
 *     MiStartingOffset
 *     MiUnlockWorkingSetCoreExclusive
 *     ObFastDereferenceObjectDeferDelete
 */

_DWORD *__fastcall MiLogPageAccess(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v2; // rsi
  char v3; // al
  unsigned __int64 v4; // rbx
  unsigned int v6; // r14d
  unsigned __int64 v7; // rdi
  _QWORD *AccessLog; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  _QWORD *i; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 SubsectionFromPte; // rbx
  unsigned __int64 v17; // r12
  unsigned __int64 AccessEntryForProtoPte; // rax
  unsigned __int64 v19; // r13
  __int64 v20; // r15
  __int64 *v21; // r8
  _KPROCESS *v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdi
  ULONG_PTR v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // [rsp+70h] [rbp+8h]

  v2 = &unk_140E37BE8;
  v3 = *(_DWORD *)(a1 + 184) & 0xF;
  v29 = 0x300000000LL;
  v4 = a2;
  if ( v3 != 1 )
  {
    v2 = (_QWORD *)(a1 + 232);
  }
  v6 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  v7 = *(_QWORD *)v4;
  if ( v4 >= 0xFFFFF6FB7DBED000uLL
    && v4 <= 0xFFFFF6FB7DBED7F8uLL
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    v22 = MiPteHasShadow();
    if ( v22 )
    {
      KernelWaitTime = v22[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v25 = *(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF));
        if ( (v25 & 0x20) != 0 )
        {
          v23 |= 0x20uLL;
        }
        v7 = v23 | 0x42;
        if ( (v25 & 0x42) == 0 )
        {
          v7 = v23;
        }
      }
    }
  }
  MiLockWorkingSetCoreExclusive(a1);
  AccessLog = (_QWORD *)*v2;
  if ( AccessLog && (unsigned __int64)(AccessLog[4] + 8LL) <= AccessLog[5]
    || (AccessLog = MiAllocateAccessLog(a1)) != 0LL )
  {
    v9 = (v7 >> 12) & 0xFFFFFFFFFFLL;
    if ( *(__int64 *)(48 * v9 - 0x220000000000LL + 40) >= 0
      || (v14 = *(_QWORD *)(48 * v9 - 0x220000000000LL + 16), (v14 & 0x400) == 0) )
    {
      v10 = v4 >> 3 << 10;
      v11 = (unsigned __int64)v6 << 9;
LABEL_16:
      *(_QWORD *)AccessLog[4] = v11 | v10;
      AccessLog[4] += 8LL;
      return MiUnlockWorkingSetCoreExclusive(a1);
    }
    SubsectionFromPte = MiGetSubsectionFromPte(v14);
    v17 = *(_QWORD *)(8 * v15 - 0x220000000000LL + 8) | 0x8000000000000000uLL;
    AccessEntryForProtoPte = MiMakeAccessEntryForProtoPte(v17);
    v19 = AccessLog[6];
    if ( AccessLog[7] > 1uLL )
    {
      v20 = SubsectionFromPte;
      goto LABEL_21;
    }
    v26 = *(_QWORD *)SubsectionFromPte;
    if ( (*(_DWORD *)(SubsectionFromPte + 32) & 0x20000) == 0
      || (*(_DWORD *)(v26 + 56) & 8) == 0
      || (*(_DWORD *)(v26 + 56) & 0x20) == 0 )
    {
      v27 = MiReferenceControlAreaFileWithTag(*(_QWORD *)SubsectionFromPte, 0x63536D4Du, 1);
      v20 = *(_QWORD *)(v27 + 24);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v26 + 64), v27, 0x63536D4Du);
      v28 = MiStartingOffset(SubsectionFromPte, v17, 0xFFFFFFFF) << *((_DWORD *)&v29 + ((*(_DWORD *)(v26 + 56) >> 5) & 1));
      v29 = __PAIR64__(HIDWORD(v28), v28 & 0xFFFFFBFF | (32 * (*(_DWORD *)(v26 + 56) & 0x20)));
      v19 -= 8LL;
      AccessEntryForProtoPte = v29;
LABEL_21:
      v21 = (__int64 *)AccessLog[5];
      for ( i = v21 + 1; (unsigned __int64)i <= v19; ++i )
      {
        if ( *i == v20 )
        {
          goto LABEL_15;
        }
      }
      i = (_QWORD *)AccessLog[5];
      AccessLog[5] = v21 - 1;
      *v21 = v20;
LABEL_15:
      v10 = ((unsigned __int64)v6 << 9) | ((__int64)(AccessLog[6] - (_QWORD)i) >> 3) & 0x1FF;
      v11 = AccessEntryForProtoPte & 0xFFFFFFFFFFFFFC00uLL;
      goto LABEL_16;
    }
  }
  return MiUnlockWorkingSetCoreExclusive(a1);
}
