/*
 * XREFs of MiSetPagingOfDriver
 * Callers:
 *     MiEnablePagingOfDriver
 *     MmPageEntireDriver
 * Callees:
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiReleaseProcessorFlushList
 *     MiTrimSystemImagePages
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteWsle
 */

void __fastcall MiSetPagingOfDriver(__int64 a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned __int64 v4; // rsi
  __int64 *v6; // r14
  unsigned __int64 v7; // rbp
  __int64 *ProcessorFlushList; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // r15
  char v11; // al
  __int64 v12; // rdx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  char WsleContents; // al
  __int16 v16; // r9
  unsigned __int64 v17; // r11
  PVOID v18; // rax
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // r11
  char v22; // [rsp+88h] [rbp+10h]

  v4 = a2;
  v6 = 0LL;
  v7 = (__int64)(a2 << 25) >> 16;
  ProcessorFlushList = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
  v22 = v11;
  if ( v4 <= (unsigned __int64)a3 )
  {
    do
    {
      if ( !v10 || (v4 & 0xFFF) == 0 )
      {
        if ( v6 )
        {
          if ( ProcessorFlushList )
          {
            MiFlushTbList((__int64)ProcessorFlushList);
            MiReleaseProcessorFlushList();
            ProcessorFlushList = 0LL;
          }
          v9 += MiTrimSystemImagePages(v6, (__int64 *)(v4 - 8), v13);
          v6 = 0LL;
        }
        if ( v10 )
        {
          MiUnlockPageTableInternal((__int64)&unk_140E371C0, v10);
        }
        v10 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockPageTableInternal((__int64)&unk_140E371C0, v10, 0);
      }
      v14 = (__int64)(v4 - ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL) + 0x98000000000LL) >> 3;
      if ( (unsigned int)v14 >= *(_DWORD *)(a1 + 304)
        || (v14 = (unsigned int)v14, !_bittest64(*(const signed __int64 **)(a1 + 312), (unsigned int)v14)) )
      {
        if ( (*(_QWORD *)v4 & 1) != 0 )
        {
          WsleContents = MiGetWsleContents(v14, v7);
          if ( (WsleContents & 0xF) == 9 )
          {
            v12 = 6 * ((v17 >> 12) & 0xFFFFFFFFFFLL);
            v13 = 0;
            v19 = *(_DWORD *)(48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 32);
            if ( (_WORD)v19 == v16
              || (_WORD)v19 == 2 && (*(_BYTE *)(48 * ((v17 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 34) & 8) != 0 )
            {
              v20 = v4;
              if ( v6 )
              {
                v20 = (__int64)v6;
              }
              v6 = (__int64 *)v20;
              MiWriteWsle(v20, v7, WsleContents & 0xF0 | 0xA);
              *(_QWORD *)v4 = v21 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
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
              MiInsertTbFlushEntry((__int64)ProcessorFlushList, v7, 1LL, 0);
            }
          }
        }
        else if ( (*(_QWORD *)v4 & 0x400LL) != 0 && v6 )
        {
          if ( ProcessorFlushList )
          {
            MiFlushTbList((__int64)ProcessorFlushList);
            MiReleaseProcessorFlushList();
            ProcessorFlushList = 0LL;
          }
          v9 += MiTrimSystemImagePages(v6, (__int64 *)(v4 - 8), v13);
          v6 = 0LL;
        }
      }
      v4 += 8LL;
      v7 += 4096LL;
    }
    while ( v4 <= (unsigned __int64)a3 );
    if ( v6 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
      }
      v9 += MiTrimSystemImagePages(v6, a3, v13);
    }
    if ( v10 )
    {
      MiUnlockPageTableInternal((__int64)&unk_140E371C0, v10);
    }
    v11 = v22;
  }
  LOBYTE(v12) = v11;
  MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v12);
  if ( v9 )
  {
    v18 = *(PVOID *)(a1 + 48);
    if ( v18 == PsNtosImageBase || v18 == PsHalImageBase )
    {
      _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[80], v9);
    }
    else
    {
      _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.UserTime, v9);
    }
  }
}
