/*
 * XREFs of MiInitializeEnclavePfn
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCopyPagesIntoEnclave
 *     MiCreateHardwareEnclave
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiMakeDemandZeroPte
 *     MiSetSubsectionModified
 */

__int64 __fastcall MiInitializeEnclavePfn(__int64 a1, __int64 a2, char a3, int a4)
{
  __int64 v5; // r14
  __int64 v6; // r15
  _KPROCESS *Process; // rsi
  __int64 v8; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // r8
  int v11; // esi
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rax
  _DWORD *SubsectionFromPte; // rax
  unsigned int v16; // [rsp+88h] [rbp+20h] BYREF

  v5 = 48 * a1;
  v6 = a2;
  Process = KeGetCurrentThread()->ApcState.Process;
  v8 = 48 * a1 - 0x220000000000LL;
  if ( a4 )
  {
    CurrentIrql = 17;
    v16 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v16);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    v16 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v16);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
  }
  v10 = 1024LL;
  *(_QWORD *)v8 = ((unsigned __int64)Process >> 3) ^ (*(_QWORD *)v8 ^ ((unsigned __int64)Process >> 3)) & 0xFFFFF00000000001uLL;
  *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 32) & 0xFFF8FFFF | 0x60000;
  *(_QWORD *)(v8 + 24) = *(_QWORD *)(v8 + 24) & 0xC000000000000000uLL | 1;
  *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 32) & 0xFFFF0000 | 1;
  v11 = *(_DWORD *)(v8 + 32);
  if ( *(__int64 *)(v8 + 40) < 0 )
  {
    a2 = 0x400000000000400LL;
    if ( (*(_QWORD *)(v8 + 16) & 0x400000000000400LL) == 0x400 )
    {
      SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v8 + 16));
      a2 = *(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820;
      if ( (_DWORD)a2 == 32 && (SubsectionFromPte[8] & 0x20000) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x8840uLL, v8, 0LL, 1uLL);
      }
    }
  }
  if ( *(__int64 *)(v8 + 40) < 0
    && (*(_DWORD *)(v8 + 16) & (unsigned int)v10) != 0
    && (*(_QWORD *)(v8 + 24) & 0x4000000000000000LL) == 0 )
  {
    v14 = MiGetSubsectionFromPte(*(_QWORD *)(v8 + 16));
    a2 = *(unsigned int *)(*(_QWORD *)v14 + 56LL);
    if ( (a2 & 0x20) == 0 && (*(_DWORD *)(v14 + 152) & 1) == 0 )
    {
      MiSetSubsectionModified((__int64 *)v14, 0);
    }
  }
  if ( (v11 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost(v8)
    && (v11 & 0x100000) == 0
    && (*(_QWORD *)(v8 + 16) & 8LL) != 0 )
  {
    *(_QWORD *)(v8 + 16) &= ~8uLL;
  }
  *(_DWORD *)(v8 + 32) = v11 | 0x100000;
  *(_QWORD *)((v5 | 8) - 0x220000000000LL) = v6;
  *(_QWORD *)(v8 + 16) = MiMakeDemandZeroPte(a3, a2, v10);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
