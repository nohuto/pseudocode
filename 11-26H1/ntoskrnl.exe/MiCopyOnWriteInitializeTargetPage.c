/*
 * XREFs of MiCopyOnWriteInitializeTargetPage
 * Callers:
 *     MiCopyOnWrite
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeYieldProcessorEx
 *     MiCanPfnOriginalPteBeLost
 *     MiChangePageAttribute
 *     MiGetContainingPageTable
 *     MiGetEffectivePagePriorityThread
 *     MiGetSubsectionFromPte
 *     MiIdentifyPfn
 *     MiLockWorkingSetCoreShared
 *     MiMakeDemandZeroPte
 *     MiSetPfnTbFlushStamp
 *     MiSetSubsectionModified
 *     MiSetWsleProtection
 *     MiUnlockWorkingSetCoreShared
 */

__int64 __fastcall MiCopyOnWriteInitializeTargetPage(unsigned int *a1, unsigned __int64 a2)
{
  _QWORD *v2; // r12
  unsigned __int64 v4; // r15
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int64 v8; // r14
  __int64 v9; // rcx
  ULONG_PTR ContainingPageTable; // rax
  signed __int64 v11; // rdx
  ULONG_PTR v12; // r8
  signed __int64 v13; // rax
  signed __int64 v14; // rcx
  int v15; // esi
  int v16; // r8d
  unsigned int v17; // edx
  __int64 result; // rax
  __int64 v19; // rax
  _DWORD *SubsectionFromPte; // rax
  __int64 v21; // rdx
  _KSCHEDULING_GROUP_POLICY v22; // [rsp+30h] [rbp-40h] BYREF
  __int128 v23; // [rsp+38h] [rbp-38h] BYREF
  __int128 v24; // [rsp+48h] [rbp-28h]
  _QWORD v25[2]; // [rsp+58h] [rbp-18h] BYREF

  v2 = (_QWORD *)*((_QWORD *)a1 + 2);
  v4 = 48 * a2;
  v23 = 0LL;
  v24 = 0LL;
  v6 = 48 * a2 - 0x220000000000LL;
  *(_QWORD *)(v6 + 16) = MiMakeDemandZeroPte(a1[29]);
  if ( (a1[28] & 0xF) != 0xA )
  {
    v7 = *((_QWORD *)a1 + 9);
    v8 = *((_QWORD *)a1 + 1);
    MiLockWorkingSetCoreShared(v7);
    _InterlockedIncrement64((volatile signed __int64 *)(v7 + 160));
    if ( v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v7 + 144));
    }
    MiUnlockWorkingSetCoreShared(v7);
    MiSetWsleProtection(v9, v8, 0);
    *((_QWORD *)a1 + 3) = *v2;
  }
  ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)v2);
  v11 = *(_QWORD *)(v6 + 40);
  v12 = ContainingPageTable;
  v13 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(v6 + 40),
          ContainingPageTable ^ (v11 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
          v11);
  if ( v11 != v13 )
  {
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v6 + 40),
              v12 ^ (v13 ^ v12) & 0xFFFFFF0000000000uLL,
              v13);
    }
    while ( v14 != v13 );
  }
  a1[30] = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
  {
    *a1 |= 4u;
  }
  v22.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v22);
    }
    while ( *(__int64 *)(v6 + 24) < 0 );
  }
  *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 32) & 0xFFFF0000 | 1;
  if ( (*a1 & 0x10) != 0 )
  {
    *(_QWORD *)v6 |= 1uLL;
  }
  v15 = *(_DWORD *)(v6 + 32);
  v16 = 1024;
  if ( *(__int64 *)(v6 + 40) < 0 && (*(_QWORD *)(v6 + 16) & 0x400000000000400LL) == 0x400 )
  {
    SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v6 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x8840uLL, v6, 0LL, 1uLL);
    }
  }
  if ( *(__int64 *)(v6 + 40) < 0
    && (*(_DWORD *)(v6 + 16) & v16) != 0
    && (*(_QWORD *)(v6 + 24) & 0x4000000000000000LL) == 0 )
  {
    v19 = MiGetSubsectionFromPte(*(_QWORD *)(v6 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)v19 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v19 + 152) & 1) == 0 )
    {
      MiSetSubsectionModified((__int64 *)v19, 0);
    }
  }
  if ( (v15 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost(v6)
    && (v15 & 0x100000) == 0
    && (*(_QWORD *)(v6 + 16) & 8LL) != 0 )
  {
    *(_QWORD *)(v6 + 16) &= ~8uLL;
  }
  *(_DWORD *)(v6 + 32) = v15 | 0x100000;
  v17 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 32LL) >> 22) & 3;
  if ( ((*(_DWORD *)(v6 + 32) >> 22) & 3) != v17 )
  {
    MiChangePageAttribute(v6, v17, 1);
  }
  MiSetPfnTbFlushStamp(v6, 0LL, 1);
  *(_QWORD *)(v6 + 24) = *(_QWORD *)(v6 + 24) & 0xC000000000000000uLL | 1;
  if ( (*(_QWORD *)(v6 + 40) & 0x20000000000000LL) == 0 )
  {
    *(_DWORD *)(v6 + 32) = ((char)a1[30] << 24) ^ (*(_DWORD *)(v6 + 32) ^ ((char)a1[30] << 24)) & 0xF8FFFFFF;
  }
  *(_QWORD *)((v4 | 8) - 0x220000000000LL) = v2;
  *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 32) & 0xFFF8FFFF | 0x60000;
  if ( a1[20] || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 32LL) & 0x8000000) == 0 || (a1[31] & 1) != 0 )
  {
    *(_BYTE *)(v6 + 35) &= ~8u;
  }
  else
  {
    *(_BYTE *)(v6 + 35) |= 8u;
  }
  if ( (*a1 & 4) != 0 )
  {
    if ( a1[20] == 1 )
    {
      v21 = *((_QWORD *)a1 + 8);
    }
    else
    {
      v21 = 0LL;
    }
    MiIdentifyPfn(a2, v21, (unsigned __int64 *)&v23);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  result = *a1;
  if ( (result & 4) != 0 )
  {
    *((_QWORD *)&v24 + 1) |= 8uLL;
    v25[0] = &v23;
    v25[1] = 32LL;
    EtwTraceKernelEvent((__int64)v25, 1u, 0x28000001u, 642, 0x11501B04u);
  }
  return result;
}
