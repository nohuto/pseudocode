/*
 * XREFs of MiFreeBootDriverPages
 * Callers:
 *     MiFreeInitializationCode
 *     MiHandleBootImage
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiDecommitPages
 *     MiFlushTbList
 *     MiFreeLargePageMemory
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiReleaseProcessorFlushList
 *     MiSectionControlArea
 *     MiUnmapReturnCharges
 */

void __fastcall MiFreeBootDriverPages(__int64 a1, void *a2, unsigned __int64 a3, __int64 a4)
{
  PVOID v7; // r15
  unsigned __int64 v8; // r14
  _QWORD *v9; // rdi
  unsigned __int64 v10; // r14
  __int64 v11; // r15
  ULONG_PTR v12; // r13
  __int64 v13; // rsi
  int v14; // edx
  unsigned __int8 CurrentIrql; // r12
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ebp
  __int64 BugCheckParameter2; // [rsp+40h] [rbp-78h]
  _OWORD v20[3]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v21; // [rsp+78h] [rbp-40h]
  __int64 *ProcessorFlushList; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+20h]

  v21 = 0LL;
  v7 = a2;
  memset(v20, 0, sizeof(v20));
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((__int64)(a3 << 25) >> 16) )
  {
    v8 = a3 + 8 * (a4 - 1);
    ProcessorFlushList = MiGetProcessorFlushList();
    MiInitializeTbFlushList(
      (__int64)ProcessorFlushList,
      (__int64)&unk_140E371C0,
      *((_DWORD *)ProcessorFlushList + 3),
      8,
      1);
    v9 = (_QWORD *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v10 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    a4 = 0LL;
    if ( (unsigned __int64)v9 <= v10 )
    {
      v11 = (__int64)ProcessorFlushList;
      do
      {
        v12 = (*v9 >> 12) & 0xFFFFFFFFFFLL;
        *v9 = 0LL;
        v13 = 48 * v12 - 0x220000000000LL;
        BugCheckParameter2 = 48 * (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        MiInsertLargeTbFlushEntry(v11, 1, (unsigned __int64)v9);
        MiFlushTbList(v11);
        v24 = 512LL;
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v14) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
        }
        do
        {
          LODWORD(ProcessorFlushList) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&ProcessorFlushList);
            }
            while ( *(__int64 *)(v13 + 24) < 0 );
          }
          *(_DWORD *)(v13 + 32) = (*(_DWORD *)(v13 + 32) + 1) ^ (*(_DWORD *)(v13 + 32) ^ (*(_DWORD *)(v13 + 32) + 1)) & 0xFFFF0000;
          *(_BYTE *)(v13 + 35) &= ~8u;
          *(_QWORD *)v13 = 0LL;
          _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v13 += 48LL;
          --v24;
        }
        while ( v24 );
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        MiFreeLargePageMemory(v12, 1u, 6);
        a4 += 512LL;
        MiLockAndDecrementShareCount(BugCheckParameter2, 4);
        ++v9;
      }
      while ( (unsigned __int64)v9 <= v10 );
      v7 = a2;
    }
    MiReleaseProcessorFlushList();
  }
  else
  {
    v16 = 0LL;
    if ( a1 )
    {
      v17 = *(_QWORD *)(a1 + 112);
      v18 = 0;
      if ( v17 )
      {
        v16 = MiSectionControlArea(v17);
      }
    }
    else
    {
      v18 = 6;
    }
    MiDecommitPages(a3, a4, v16, 0LL, 0LL, v18, 0LL, (__int64)v20);
    MiUnmapReturnCharges((__int64)&MiSystemPartition, (unsigned __int64 *)v20);
  }
  if ( v7 == PsNtosImageBase || v7 == PsHalImageBase )
  {
    _InterlockedAdd64(&qword_140E36A58, -a4);
  }
  else
  {
    _InterlockedAdd(&dword_140E36A68, -(int)a4);
  }
}
