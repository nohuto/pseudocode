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

char __fastcall MmSetAddressRangeModifiedEx(unsigned __int64 a1, __int64 a2)
{
  char v3; // bp
  int v4; // r15d
  __int64 *ProcessorFlushList; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // r14
  signed __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 MultiplexedVm; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  ULONG_PTR v15; // rbp
  __int64 v16; // r12
  unsigned __int64 v17; // rax
  BOOL v18; // eax
  __int64 v19; // rdx
  int v21; // eax
  _KSCHEDULING_GROUP_POLICY v22; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v23; // [rsp+28h] [rbp-60h]
  unsigned __int64 v24; // [rsp+30h] [rbp-58h]
  unsigned __int64 v25; // [rsp+90h] [rbp+8h]
  char v26; // [rsp+98h] [rbp+10h]
  char v27; // [rsp+A0h] [rbp+18h]
  int ProtectionMask; // [rsp+A8h] [rbp+20h]

  v3 = 0;
  v27 = 0;
  ProtectionMask = MiMakeProtectionMask(4u);
  v4 = ProtectionMask;
  ProcessorFlushList = 0LL;
  v7 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v23 = (((a1 + v6 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v25 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v8 = 0LL;
  v24 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v26 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E3D8C0);
  MiLockPageTableInternal((__int64)&unk_140E3D8C0, v24, 0);
  MultiplexedVm = MiGetMultiplexedVm(v9, a1 & 0xFFFFFFFFFFFFF000uLL);
  v11 = v23;
  v12 = MultiplexedVm;
  v13 = a1 & 0xFFFFFFFFFFFFF000uLL;
  do
  {
    v14 = *(_QWORD *)v7;
    if ( (*(_QWORD *)v7 & 1) != 0 )
    {
      v15 = 48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v22.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v22);
        }
        while ( *(__int64 *)(v15 + 24) < 0 );
      }
      v16 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL));
      if ( (*(_BYTE *)(v15 + 34) & 0x10) == 0 || (v17 = 0LL, (*(_DWORD *)(v15 + 16) & 0x400LL) == 0) )
      {
        v17 = MiCaptureDirtyBitToPfn(v15);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v17 )
      {
        MiReleasePageFileInfo(v16, v17, 0);
      }
      if ( ProtectionMask == 2 && (v14 & 0x800) != 0 )
      {
        v8 = (v14 >> 12 << 12) ^ ((v14 >> 12 << 12) ^ v8) & 0xFFF0000000000FFFuLL;
        MiWriteValidPteNewProtection(v7, v8);
        if ( (MiFlags & 0x400) == 0 && (MiFlags & 0x800) == 0
          || (v14 & 0x40) != 0 && (v8 & 0x40) == 0
          || (v14 & 2) != 0 && (v8 & 2) == 0
          || (v21 = 0, v8 < 0) && (v14 & 0x8000000000000000uLL) == 0LL )
        {
          v21 = 1;
        }
        if ( (v14 & 0x40) != 0 || (v14 & 2) != 0 )
        {
          v3 = 1;
          v27 = 1;
        }
        else
        {
          v3 = v27;
        }
        if ( !v21 )
        {
          goto LABEL_21;
        }
      }
      else
      {
        if ( (v14 & 0x40) == 0 && (v14 & 2) == 0 )
        {
          v3 = v27;
LABEL_21:
          v13 = v25;
          v4 = ProtectionMask;
          v11 = v23;
          goto LABEL_22;
        }
        MiWriteValidPteNewProtection(v7, v14 & 0xFFFFFFFFFFFFFFBDuLL);
        v3 = 1;
        v27 = 1;
      }
      if ( !ProcessorFlushList )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        *((_DWORD *)ProcessorFlushList + 4) = 0;
        *((_DWORD *)ProcessorFlushList + 5) = 32;
        *ProcessorFlushList = v12;
        *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(v12 + 184) & 0x40) != 0;
        if ( (*(_DWORD *)(v12 + 184) & 0xF) != 0
          || (struct _LIST_ENTRY **)v12 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
        {
          v18 = (*(_DWORD *)(v12 + 184) & 0xF) == 0;
        }
        else
        {
          v18 = 0;
          *((_DWORD *)ProcessorFlushList + 4) |= 9u;
        }
        *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
        *((_DWORD *)ProcessorFlushList + 2) = v18;
        *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
        *((_DWORD *)ProcessorFlushList + 7) = 0;
        ProcessorFlushList[4] = 0LL;
        ProcessorFlushList[5] = 0LL;
      }
      MiInsertTbFlushEntry((__int64)ProcessorFlushList, v25, 1LL, 0);
      goto LABEL_21;
    }
    if ( v4 == 2 && (v14 & 8) == 0 )
    {
      *(_QWORD *)v7 = v14 | 8;
    }
LABEL_22:
    v13 += 4096LL;
    v7 += 8LL;
    v25 = v13;
  }
  while ( v7 <= v11 );
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  MiUnlockPageTableInternal(v12, v24);
  LOBYTE(v19) = v26;
  MiUnlockWorkingSetShared(v12, v19);
  return v3;
}
