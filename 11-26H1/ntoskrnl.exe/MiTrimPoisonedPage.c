/*
 * XREFs of MiTrimPoisonedPage
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     MI_WSLE_LOG_ACCESS
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiReleaseProcessorFlushList
 */

__int64 __fastcall MiTrimPoisonedPage(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // ecx
  __int64 *v4; // r9
  __int64 v5; // rdx
  _KPROCESS *v6; // rax
  char v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 KernelWaitTime; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *ProcessorFlushList; // rax
  ULONG_PTR v13; // rsi
  __int64 v14; // rcx
  ULONG_PTR *v15; // rax
  __int64 v16; // rdx

  v2 = 1;
  v3 = *(_DWORD *)(a1 + 16);
  if ( (v3 & 0x20) != 0
    || (*(_BYTE *)(*(_QWORD *)(a1 + 256) + 34LL) & 0x10) != 0
    || *(_DWORD *)(a1 + 56) == 2
    || (v3 & 8) != 0 )
  {
    goto LABEL_27;
  }
  v4 = *(__int64 **)(a1 + 192);
  v5 = *v4;
  if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL
    && (v5 & 1) != 0
    && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) )
  {
    v6 = MiPteHasShadow();
    if ( v6 )
    {
      KernelWaitTime = v6[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v10 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
        if ( (v10 & 0x20) != 0 )
        {
          v7 |= 0x20u;
        }
        LOBYTE(v5) = v7 | 0x42;
        if ( (v10 & 0x42) == 0 )
        {
          LOBYTE(v5) = v7;
        }
      }
    }
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 256) + 40LL) & 0xFFFFFFFFFFLL) == *(_QWORD *)(a1 + 240) )
  {
    _InterlockedAdd(&dword_140EF9600, 1u);
    return v2;
  }
  if ( (v5 & 0x42) != 0 )
  {
LABEL_27:
    _InterlockedAdd(&dword_140EF9604, 1u);
    return v2;
  }
  v11 = *(unsigned int *)(*(_QWORD *)(a1 + 256) + 32LL);
  if ( (v11 & 0x8000000) == 0 && (MiGetWsleContents(v11, *(_QWORD *)(a1 + 176)) & 0xF) != 8 )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    v13 = (ULONG_PTR)(ProcessorFlushList + 517);
    MiInitializeTbFlushList(
      (__int64)(ProcessorFlushList + 517),
      *(_QWORD *)(a1 + 200),
      *((_DWORD *)ProcessorFlushList + 1037),
      2,
      1);
    v14 = *(_QWORD *)(a1 + 200);
    if ( (*(_DWORD *)(v14 + 184) & 0xF) == 1 )
    {
      v15 = &MiSystemPartition;
    }
    else
    {
      v15 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v14 + 174));
    }
    if ( *((_DWORD *)v15 + 4539) )
    {
      MI_WSLE_LOG_ACCESS(*(_QWORD *)(a1 + 200), *(_QWORD *)(a1 + 192));
    }
    MiInsertTbFlushEntry(v13, *(_QWORD *)(a1 + 176), 1LL, 0);
    v2 = 2 - (MiFreeWsleList(*(_QWORD *)(a1 + 200), v16, v13, 0) != 0);
    MiReleaseProcessorFlushList();
  }
  return v2;
}
