/*
 * XREFs of MiClearDriverTablePtes
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiDecreaseUsedPtesInPfn
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiGetSecurePageState
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiPfnShareCountIsZero
 *     MiReadPteShadow
 *     MiReducePteUseCount
 *     MiReleaseProcessorFlushList
 *     MiSetPfnContainingFrame
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdatePageFileHighInPte
 *     MiWriteWsle
 */

__int64 __fastcall MiClearDriverTablePtes(__int64 a1)
{
  unsigned __int64 v1; // r12
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  char v4; // r13
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 *ProcessorFlushList; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 PteShadow; // rbx
  __int64 v10; // rcx
  char WsleContents; // al
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  ULONG_PTR v16; // rbp
  unsigned int SecurePageState; // eax
  __int64 v18; // rdx
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v20; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp+10h]

  v1 = 0LL;
  v2 = (unsigned int)((*(_DWORD *)(a1 + 64) & 0xFFF) != 0) + (*(_DWORD *)(a1 + 64) >> 12);
  v3 = ((*(_QWORD *)(a1 + 48) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL;
  v4 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
  v5 = v3 + 8 * v2 - 0x98000000000LL;
  v6 = v3
     + 8
     * (v2
      + ((unsigned int)(dword_140E36934 + dword_140E36938) >> 12)
      + (((dword_140E36934 + dword_140E36938) & 0xFFF) != 0))
     - 0x98000000000LL;
  v21 = v6;
  ProcessorFlushList = 0LL;
  v8 = (__int64)(v5 << 25) >> 16;
  while ( v5 < v6 )
  {
    if ( !v1 )
    {
      goto LABEL_8;
    }
    if ( (v5 & 0xFFF) == 0 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal((__int64)&unk_140E371C0, v1);
LABEL_8:
      v1 = (((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)&unk_140E371C0, v1, 0);
    }
    PteShadow = *(_QWORD *)v5;
    if ( v5 >= 0xFFFFF6FB7DBED000uLL && v5 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(v5, *(_QWORD *)v5);
    }
    if ( PteShadow )
    {
      if ( PteShadow == MiMakeDemandZeroPte(16) )
      {
        *(_QWORD *)v5 = 0LL;
        MiReducePteUseCount(v10, v5, 1u);
      }
      else
      {
        WsleContents = MiGetWsleContents(v10, v8);
        if ( (WsleContents & 0xF) == 9 )
        {
          LOBYTE(v12) = WsleContents & 0xF;
          MiWriteWsle(v12, v8, WsleContents & 0xF0 | 0xA);
        }
        if ( !ProcessorFlushList )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          MiInitializeTbFlushList(
            (__int64)ProcessorFlushList,
            (__int64)&unk_140E371C0,
            *((_DWORD *)ProcessorFlushList + 3),
            8,
            1);
        }
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, v8, 1LL, 0);
        v13 = 48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL);
        v14 = v13 - 0x220000000000LL;
        v20.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v20);
          }
          while ( *(__int64 *)(v14 + 24) < 0 );
        }
        if ( (*(_BYTE *)(v14 + 34) & 7) != 6 )
        {
          MiBadShareCount(v13 - 0x220000000000LL);
        }
        v15 = (*(_QWORD *)(v14 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
        *(_QWORD *)(v14 + 24) = v15 ^ (v15 ^ *(_QWORD *)(v14 + 24)) & 0xC000000000000000uLL;
        if ( !v15 )
        {
          MiPfnShareCountIsZero(v13 - 0x220000000000LL, 0LL);
        }
        *(_QWORD *)v5 = 0LL;
        if ( (*(_QWORD *)(v14 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
        {
          KeBugCheckEx(0x1Au, 0x515C0uLL, v5, v13 / 48, *(_QWORD *)(v14 + 24) & 0x3FFFFFFFFFFFFFFFLL);
        }
        *(_DWORD *)(v14 + 32) = *(_DWORD *)(v14 + 32) & 0xFFF8FFFF | 0x60000;
        *(_QWORD *)(v14 + 24) = (*(_QWORD *)(v14 + 24) + 1LL) ^ (*(_QWORD *)(v14 + 24) ^ (*(_QWORD *)(v14 + 24) + 1LL)) & 0xC000000000000000uLL;
        *(_QWORD *)(v14 + 24) |= 0x4000000000000000uLL;
        v16 = 48 * (*(_QWORD *)(v14 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v20.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v20);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
        MiDecreaseUsedPtesInPfn(v16, 1uLL);
        *(_QWORD *)(v16 + 24) = (*(_QWORD *)(v16 + 24) - 1LL) ^ (*(_QWORD *)(v16 + 24) ^ (*(_QWORD *)(v16 + 24) - 1LL)) & 0xC000000000000000uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiSetPfnContainingFrame(v13 - 0x220000000000LL, 0x3FFFFFFFFELL);
        *(_QWORD *)((v13 | 8) - 0x220000000000LL) = 0LL;
        SecurePageState = MiGetSecurePageState(v14);
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 16) = MiUpdatePageFileHighInPte(0LL, SecurePageState);
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
    v6 = v21;
    v5 += 8LL;
    v8 += 4096LL;
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  MiUnlockPageTableInternal((__int64)&unk_140E371C0, v1);
  LOBYTE(v18) = v4;
  MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v18);
  return result;
}
