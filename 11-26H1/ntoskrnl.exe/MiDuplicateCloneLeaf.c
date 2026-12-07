/*
 * XREFs of MiDuplicateCloneLeaf
 * Callers:
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPteCopy
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiChangePageAttribute
 *     MiCopyPage
 *     MiGetPfnSlabType
 *     MiIncreaseUsedPtesInPfn
 *     MiInitializePfnForOtherProcess
 *     MiIsDecayPfn
 *     MiLockWorkingSetShared
 *     MiMakeTransitionPte
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiUnlockClonePageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdateTransitionPteFrame
 *     MmAccessFault
 */

__int64 __fastcall MiDuplicateCloneLeaf(__int64 a1)
{
  unsigned __int64 v1; // r15
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  int v6; // r8d
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r13
  ULONG_PTR v9; // r12
  ULONG_PTR v10; // rsi
  __int64 v11; // r14
  unsigned __int64 v12; // rcx
  ULONG_PTR v13; // r9
  __int64 v14; // rdi
  __int16 v15; // dx
  unsigned int v16; // r9d
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // r10
  unsigned int v19; // esi
  unsigned int v20; // esi
  __int64 v21; // r14
  unsigned __int64 TransitionPte; // rbx
  unsigned __int64 v23; // rbx
  __int64 v24; // r8
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v29; // rdx
  _KPROCESS *v30; // rax
  __int64 v31; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v33; // rcx
  _KPROCESS *Process; // rdi
  __int64 v35; // rdx
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v37; // [rsp+20h] [rbp-68h]
  unsigned __int64 v38; // [rsp+28h] [rbp-60h]
  __int64 v39; // [rsp+30h] [rbp-58h]
  unsigned __int64 *v40; // [rsp+38h] [rbp-50h]
  unsigned int v41; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v42; // [rsp+98h] [rbp+10h] BYREF
  ULONG_PTR v43; // [rsp+A0h] [rbp+18h]
  __int64 v44; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 304);
  v40 = *(unsigned __int64 **)(a1 + 312);
  v3 = *(_QWORD *)v1;
  v38 = v1;
  v4 = *(_QWORD *)v1;
  v39 = *(_QWORD *)(a1 + 328);
  if ( (*(_QWORD *)v1 & 1) != 0 )
  {
    v5 = v3 >> 12;
    v6 = 1;
    v41 = 1;
    v7 = *(_QWORD *)(48 * ((v3 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL);
  }
  else
  {
    if ( qword_140E2DB00 )
    {
      if ( (v3 & 0x10) != 0 )
      {
        v4 = v3 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v4 = v3 & qword_140E2DB08;
      }
    }
    v5 = v4 >> 12;
    v24 = 48 * (v5 & 0xFFFFFFFFFFLL);
    if ( (*(_BYTE *)(v24 - 0x21FFFFFFFFDELL) & 0x20) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      _InterlockedAnd64((volatile signed __int64 *)(v24 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockClonePageTable(a1, (((v1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      LOBYTE(v35) = *(_BYTE *)(a1 + 40);
      MiUnlockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink, v35);
      CurrentThread = KeGetCurrentThread();
      ++BYTE6(CurrentThread[1].Queue);
      MmAccessFault(0LL, (__int64)(v1 << 25) >> 16, 1, 0LL);
      --BYTE6(CurrentThread[1].Queue);
      MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
      return 3221226029LL;
    }
    v6 = 0;
    v41 = 0;
    v7 = v3;
  }
  v8 = v7 >> 5;
  v10 = v5 & 0xFFFFFFFFFFLL;
  v9 = v10;
  v11 = 48 * v10;
  v12 = *(_QWORD *)(48 * v10 - 0x21FFFFFFFFF0LL);
  if ( (v12 & 0x400) != 0 )
  {
    LODWORD(v44) = 0;
  }
  else
  {
    v44 = (v12 >> 27) & 1;
  }
  v13 = *(_QWORD *)(a1 + 336);
  v43 = v13;
  v14 = 48 * v13;
  *(_QWORD *)(a1 + 336) = -1LL;
  v37 = 48 * v13 - 0x220000000000LL;
  if ( v6 )
  {
    v15 = 384;
  }
  else
  {
    LODWORD(v42) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v42);
      }
      while ( *(__int64 *)(v14 - 0x21FFFFFFFFE8LL) < 0 );
      v1 = v38;
    }
    v13 = v43;
    v15 = 388;
  }
  v42 = 0xFFFFDE0000000018uLL;
  MiCopyPage(v13, v10, v15);
  v16 = v41;
  v17 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !v41 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v14 + v42), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v18 = 0xFFFFDE0000000020uLL;
  v19 = *(_DWORD *)(v11 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v11 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0
    || (*(_DWORD *)(v11 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
    && ((unsigned __int64)(v11 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
     || (v25 = 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL, v11 - 0x220000000000LL >= v25)
     || MiIsDecayPfn(v9, v25)
     || (v19 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v26) == 9) )
  {
    LOBYTE(v20) = 5;
  }
  else
  {
    v20 = HIBYTE(v19);
  }
  LODWORD(v42) = (*(_DWORD *)(v11 + v18) >> 22) & 3;
  if ( v16 )
  {
    v21 = v43;
    TransitionPte = MiMakeTransitionPte(v43, v8 & 0x1F);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(v11 - 0x21FFFFFFFFE8LL), v17);
    v21 = v43;
    TransitionPte = MiUpdateTransitionPteFrame(v3, v43);
  }
  v41 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v41);
    }
    while ( *(__int64 *)(v39 + 24) < 0 );
  }
  *v40 = TransitionPte;
  *(_QWORD *)(v39 + 24) = ((*(_QWORD *)(v39 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ (((*(_QWORD *)(v39 + 24) & 0x3FFFFFFFFFFFFFFFLL)
                                                                                 + 1) ^ *(_QWORD *)(v39 + 24)) & 0xC000000000000000uLL;
  MiIncreaseUsedPtesInPfn(v39, 1);
  _InterlockedAnd64((volatile signed __int64 *)(v39 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiInitializePfnForOtherProcess(v21, v1, (v39 + 0x220000000000LL) / 48, 2064);
  v23 = v14 - 0x21FFFFFFFFF0LL;
  v41 = 0;
  *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) = (32 * v8) ^ (*(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) ^ (32 * v8)) & 0xFFFFFFFFFFFFFC1FuLL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v41);
    }
    while ( *(__int64 *)(v14 - 0x21FFFFFFFFE8LL) < 0 );
  }
  if ( (_DWORD)v44 )
  {
    v29 = *(_QWORD *)v23;
    if ( v23 >= 0xFFFFF6FB7DBED000uLL
      && v23 <= 0xFFFFF6FB7DBED7F8uLL
      && (v29 & 1) != 0
      && ((v29 & 0x20) == 0 || (v29 & 0x42) == 0) )
    {
      v30 = MiPteHasShadow();
      if ( v30 )
      {
        KernelWaitTime = v30[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v33 = *(_QWORD *)(KernelWaitTime + 8 * ((v23 >> 3) & 0x1FF));
          if ( (v33 & 0x20) != 0 )
          {
            v31 |= 0x20uLL;
          }
          v29 = v31 | 0x42;
          if ( (v33 & 0x42) == 0 )
          {
            v29 = v31;
          }
        }
      }
    }
    *(_QWORD *)v23 = v29 | 0x8000000;
  }
  if ( ((*(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) >> 22) & 3) != (_DWORD)v42 )
  {
    MiChangePageAttribute(v37, v42, 3);
  }
  if ( (*(_QWORD *)(v14 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
  {
    *(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) ^= (*(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) ^ ((char)v20 << 24)) & 0x7000000;
  }
  *(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) = *(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) & 0xFFF8FFFF | 0x60000;
  if ( (*(_BYTE *)(v14 - 0x21FFFFFFFFDELL) & 7) != 6 )
  {
    MiBadShareCount(v37);
  }
  v27 = *(_QWORD *)(v14 - 0x21FFFFFFFFE8LL);
  *(_QWORD *)(v14 - 0x21FFFFFFFFE8LL) = ((v27 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (((v27 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ v27) & 0xC000000000000000uLL;
  if ( (v27 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    MiPfnShareCountIsZero(v37, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  return 0LL;
}
