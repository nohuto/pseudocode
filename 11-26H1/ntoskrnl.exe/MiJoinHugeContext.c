/*
 * XREFs of MiJoinHugeContext
 * Callers:
 *     MiGetUltraHugeAlreadyActive
 * Callees:
 *     MiCompleteJoinHugeContext
 *     MiLockHugePfnInternal
 *     MiSafeLockPageAtDpc
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall MiJoinHugeContext(__int64 a1, __int64 a2, int a3)
{
  ULONG ClearBitsAndSet; // eax
  __int16 v7; // r14
  ULONG_PTR v8; // rdx
  __int64 v9; // rsi
  char v10; // al
  __int64 v11; // rcx
  __int64 v13; // rsi
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF

  v14 = 0LL;
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 88), 1u, 0);
  v7 = ClearBitsAndSet;
  if ( ClearBitsAndSet == -1 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(a1 + 168);
  if ( *(_BYTE *)(a1 + 68) )
  {
    v13 = qword_140E2EFC0 + 8 * (*(_QWORD *)(a1 + 168) & 0x3FFFFFLL);
    *(_QWORD *)&v14 = v13;
    MiLockHugePfnInternal(v13, 0);
    if ( (*(_QWORD *)(a1 + 24) & 1) == 0 )
    {
      goto LABEL_4;
    }
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8 + 4LL
                                                  * (((unsigned int)((v13 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
      ~(1 << ((v13 - qword_140E2EFC0) >> 3)));
    return 0LL;
  }
  v9 = 48 * v8 - 0x220000000000LL;
  BYTE8(v14) = 1;
  *(_QWORD *)&v14 = v9;
  v10 = MiSafeLockPageAtDpc(v8, v8);
  v11 = *(_QWORD *)(a1 + 24);
  if ( (v11 & 1) != 0 )
  {
    if ( v10 != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    return 0LL;
  }
LABEL_4:
  if ( !a3 )
  {
    ++*(_DWORD *)(a1 + 316);
    *(_QWORD *)(a2 + 328) = a1;
  }
  MiCompleteJoinHugeContext(v11, a2, (__int64)&v14, v7, v14);
  return 1LL;
}
