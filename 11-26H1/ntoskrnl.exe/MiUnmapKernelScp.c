/*
 * XREFs of MiUnmapKernelScp
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MiDecreaseUsedPtes
 *     MiFlushTbList
 *     MiGetContainingPageTable
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteWsle
 */

__int64 __fastcall MiUnmapKernelScp(__int64 a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 v2; // r12
  _QWORD *Object; // rbp
  __int64 v4; // r15
  __int64 *ProcessorFlushList; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r13
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbp
  char WsleContents; // al
  __int64 v13; // rcx
  ULONG_PTR ContainingPageTable; // rax
  __int64 v15; // rcx
  __int64 result; // rax
  char v17; // [rsp+70h] [rbp+8h]
  _QWORD *v18; // [rsp+78h] [rbp+10h]

  v1 = 0LL;
  v2 = *(_QWORD *)(a1 + 48)
     + (*(_DWORD *)(a1 + 64) & 0xFFFFF000)
     + ((((_WORD)dword_140E36934 + (_WORD)dword_140E36938) & 0xFFF) != 0 ? 0x1000 : 0)
     + ((dword_140E36934 + dword_140E36938) & 0xFFFFF000);
  Object = stru_140E2D510.WaitBlock[1].Object;
  v18 = stru_140E2D510.WaitBlock[1].Object;
  v4 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  ProcessorFlushList = 0LL;
  v6 = 0LL;
  v17 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
  if ( !*(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] )
  {
    goto LABEL_17;
  }
  do
  {
    v9 = Object[v6 + 6];
    v10 = v4 + 8 * v6;
    if ( v1 )
    {
      if ( (v10 & 0xFFF) != 0 )
      {
        goto LABEL_8;
      }
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal((__int64)&unk_140E371C0, v1);
    }
    v1 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)&unk_140E371C0, v1, 0);
LABEL_8:
    if ( *(_QWORD *)v10 )
    {
      v11 = v2 + (unsigned int)((_DWORD)v6 << 12);
      WsleContents = MiGetWsleContents(v8, v11);
      MiWriteWsle(v13, v11, WsleContents & 0xF0 | 0xA);
      *(_QWORD *)v10 = 0LL;
      if ( !ProcessorFlushList )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        MiInitializeTbFlushList(
          (__int64)ProcessorFlushList,
          (__int64)&unk_140E371C0,
          *((_DWORD *)ProcessorFlushList + 3),
          0,
          1);
      }
      MiInsertTbFlushEntry((__int64)ProcessorFlushList, v11, 1LL, 0);
      MiLockAndDecrementShareCount(48 * v9 - 0x220000000000LL, 2);
      ContainingPageTable = MiGetContainingPageTable(v4 + 8 * v6);
      MiLockAndDecrementShareCount(48 * ContainingPageTable - 0x220000000000LL, 2);
      MiDecreaseUsedPtes(v15, v1, 1u);
      Object = v18;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] );
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  if ( v1 )
  {
    MiUnlockPageTableInternal((__int64)&unk_140E371C0, v1);
  }
LABEL_17:
  LOBYTE(v7) = v17;
  MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v7);
  return result;
}
