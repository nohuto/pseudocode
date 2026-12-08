/*
 * XREFs of MiTradeBootImagePage
 * Callers:
 *     MiHandleBootImage
 * Callees:
 *     KeCopyPrivilegedPage
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiClearPfnImageVerified
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFlushSingleTbEntry
 *     MiPfnShareCountIsZero
 *     MiTransformValidPteUsingAccessedBit
 */

__int64 __fastcall MiTradeBootImagePage(volatile unsigned __int64 *a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // r13
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int8 CurrentIrql; // r15
  int v8; // r14d
  int valid; // ebx
  unsigned __int64 v10; // rbx
  char v11; // al
  __int64 v12; // rax
  __int64 result; // rax
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+98h] [rbp+50h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+58h]
  volatile unsigned __int64 v18; // [rsp+A8h] [rbp+60h]

  v2 = a2;
  v18 = *a1;
  v14 = 0LL;
  v3 = (__int64)((_QWORD)a1 << 25) >> 16;
  v4 = (v18 >> 12) & 0xFFFFFFFFFFLL;
  v17 = v3;
  v5 = 48 * v4 - 0x220000000000LL;
  v6 = 48 * a2 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  v8 = 0;
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v16.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v16);
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  v16.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v16);
    }
    while ( *(__int64 *)(v6 + 24) < 0 );
  }
  MiCopyPfnEntryEx(v6, (const __m128i *)(48 * v4 - 0x220000000000LL), 0);
  if ( (MiFlags & 0x10000) == 0 || ((*(_QWORD *)(v5 + 40) >> 60) & 7) == 3 )
  {
    v10 = ((unsigned __int64)MiFlags >> 16) & 1;
    v8 = v10 != 0 ? 38 : 4;
    MiCopyPage(v2, v4, v10 != 0 ? 38 : 4);
    if ( v10 )
    {
      valid = 1;
      goto LABEL_20;
    }
  }
  else
  {
    *(_QWORD *)&v14 = v3;
    KeCopyPrivilegedPage(v2, &v14, v4, &v14, 0LL, 1);
  }
  valid = MiTransformValidPteUsingAccessedBit(
            (volatile signed __int64 *)a1,
            (unsigned __int64)a1,
            (v2 << 12) ^ (v18 ^ (v2 << 12)) & 0xFFF0000000000FFFuLL,
            64,
            0);
  if ( !valid )
  {
    if ( !v8 )
    {
      v14 = (unsigned __int64)v17;
      KeCopyPrivilegedPage(v4, &v14, v2, &v14, 0LL, 1);
    }
    v5 = v6;
    v6 = 48 * v4 - 0x220000000000LL;
  }
LABEL_20:
  *(_QWORD *)(v5 + 24) |= 0x4000000000000000uLL;
  if ( valid )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiFlushSingleTbEntry(v17, -1, 64);
    if ( (MiFlags & 0x10000) == 0 && ((*(_QWORD *)(v5 + 40) >> 60) & 7) == 3 )
    {
      MiClearPfnImageVerified(v5, 12);
    }
  }
  else
  {
    if ( v8 )
    {
      MiCopyPage(v4, v2, v8);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v11 = *(_BYTE *)(v5 + 34);
  *(_BYTE *)(v5 + 35) &= ~8u;
  if ( (v11 & 7) != 6 )
  {
    MiBadShareCount(v5);
  }
  v12 = (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v5 + 24) = v12 ^ (v12 ^ *(_QWORD *)(v5 + 24)) & 0xC000000000000000uLL;
  if ( v12 )
  {
    result = *(_QWORD *)(v5 + 8);
  }
  else
  {
    result = MiPfnShareCountIsZero(v5, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
