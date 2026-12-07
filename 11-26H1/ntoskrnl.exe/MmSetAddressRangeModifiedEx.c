/*
 * XREFs of MmSetAddressRangeModifiedEx
 * Callers:
 *     CcFlushCacheOneRange
 *     CcPurgeAndClearCacheSection
 *     CcUnpinRepinnedBcb
 *     CcZeroDataInCache
 *     MmSetAddressRangeModified
 * Callees:
 *     KeYieldProcessorEx
 *     MiCaptureDirtyBitToPfn
 *     MiFlushTbList
 *     MiGetMultiplexedVm
 *     MiGetProcessorFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeProtectionMask
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 */

char __fastcall MmSetAddressRangeModifiedEx(unsigned __int64 a1)
{
  char v2; // bp
  int v3; // r15d
  __int64 *ProcessorFlushList; // rsi
  __int64 v5; // r8
  unsigned __int64 v6; // r14
  signed __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 MultiplexedVm; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // r13
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  ULONG_PTR v14; // rbp
  __int64 v15; // r12
  unsigned __int64 v16; // rax
  BOOL v17; // eax
  __int64 v18; // rdx
  int v20; // eax
  unsigned int v21; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-60h]
  unsigned __int64 v23; // [rsp+30h] [rbp-58h]
  unsigned __int64 v24; // [rsp+90h] [rbp+8h]
  char v25; // [rsp+98h] [rbp+10h]
  char v26; // [rsp+A0h] [rbp+18h]
  int ProtectionMask; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  v26 = 0;
  ProtectionMask = MiMakeProtectionMask(4u);
  v3 = ProtectionMask;
  ProcessorFlushList = 0LL;
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v22 = (((a1 + v5 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v24 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v7 = 0LL;
  v23 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v25 = MiLockWorkingSetShared((__int64)&unk_140E3D8C0);
  MiLockPageTableInternal((__int64)&unk_140E3D8C0, v23, 0);
  MultiplexedVm = MiGetMultiplexedVm(v8, a1 & 0xFFFFFFFFFFFFF000uLL);
  v10 = v22;
  v11 = MultiplexedVm;
  v12 = a1 & 0xFFFFFFFFFFFFF000uLL;
  do
  {
    v13 = *(_QWORD *)v6;
    if ( (*(_QWORD *)v6 & 1) != 0 )
    {
      v14 = 48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v21 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v21);
        }
        while ( *(__int64 *)(v14 + 24) < 0 );
      }
      v15 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL));
      if ( (*(_BYTE *)(v14 + 34) & 0x10) == 0 || (v16 = 0LL, (*(_DWORD *)(v14 + 16) & 0x400LL) == 0) )
      {
        v16 = MiCaptureDirtyBitToPfn(v14);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v16 )
      {
        MiReleasePageFileInfo(v15, v16, 0);
      }
      if ( ProtectionMask == 2 && (v13 & 0x800) != 0 )
      {
        v7 = (v13 >> 12 << 12) ^ ((v13 >> 12 << 12) ^ v7) & 0xFFF0000000000FFFuLL;
        MiWriteValidPteNewProtection(v6, v7);
        if ( (MiFlags & 0x400) == 0 && (MiFlags & 0x800) == 0
          || (v13 & 0x40) != 0 && (v7 & 0x40) == 0
          || (v13 & 2) != 0 && (v7 & 2) == 0
          || (v20 = 0, v7 < 0) && (v13 & 0x8000000000000000uLL) == 0LL )
        {
          v20 = 1;
        }
        if ( (v13 & 0x40) != 0 || (v13 & 2) != 0 )
        {
          v2 = 1;
          v26 = 1;
        }
        else
        {
          v2 = v26;
        }
        if ( !v20 )
        {
          goto LABEL_21;
        }
      }
      else
      {
        if ( (v13 & 0x40) == 0 && (v13 & 2) == 0 )
        {
          v2 = v26;
LABEL_21:
          v12 = v24;
          v3 = ProtectionMask;
          v10 = v22;
          goto LABEL_22;
        }
        MiWriteValidPteNewProtection(v6, v13 & 0xFFFFFFFFFFFFFFBDuLL);
        v2 = 1;
        v26 = 1;
      }
      if ( !ProcessorFlushList )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 32;
        *ProcessorFlushList = v11;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v11 + 184) & 0x40) != 0;
        if ( (*(_DWORD *)(v11 + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)v11 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v17 = (*(_DWORD *)(v11 + 184) & 0xF) == 0;
        }
        else
        {
          v17 = 0;
          *((_DWORD *)ProcessorFlushList + 4) |= 9u;
        }
        *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
        *((_DWORD *)ProcessorFlushList + 2) = v17;
        *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
        *((_DWORD *)ProcessorFlushList + 7) = 0;
        ProcessorFlushList[4] = 0LL;
        ProcessorFlushList[5] = 0LL;
      }
      MiInsertTbFlushEntry((__int64)ProcessorFlushList, v24, 1LL, 0);
      goto LABEL_21;
    }
    if ( v3 == 2 && (v13 & 8) == 0 )
    {
      *(_QWORD *)v6 = v13 | 8;
    }
LABEL_22:
    v12 += 4096LL;
    v6 += 8LL;
    v24 = v12;
  }
  while ( v6 <= v10 );
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  MiUnlockPageTableInternal(v11, v23);
  LOBYTE(v18) = v25;
  MiUnlockWorkingSetShared(v11, v18);
  return v2;
}
