/*
 * XREFs of MiGetUltraHugeAlreadyActive
 * Callers:
 *     MiGetBackgroundHugePageToZero
 * Callees:
 *     MiCompleteJoinHugeContext
 *     MiDereferenceHugeContext
 *     MiJoinHugeContext
 *     MiLockHugePfnInternal
 *     MiSafeLockPageAtDpc
 *     RtlFindClearBits
 */

__int64 *__fastcall MiGetUltraHugeAlreadyActive(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  RTL_BITMAP *v4; // rbx
  __int64 *v5; // r14
  ULONG ClearBits; // edi
  _BYTE *v7; // r8
  ULONG_PTR v8; // rcx
  __int64 v9; // r15
  char v10; // al
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int64 v14; // r15
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 328);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 136LL);
  if ( v2 )
  {
    if ( (*(_QWORD *)(v2 + 24) & 1) == 0 && (unsigned int)MiJoinHugeContext(*(_QWORD *)(a1 + 328), a1, 1) )
    {
      return (__int64 *)v2;
    }
    MiDereferenceHugeContext(a1);
  }
  v4 = *(RTL_BITMAP **)(v3 + 32);
  v5 = (__int64 *)(v3 + 32);
  while ( v4 != (RTL_BITMAP *)v5 )
  {
    v15 = 0LL;
    ClearBits = RtlFindClearBits(v4 + 1, 1u, 0);
    if ( ClearBits != -1 )
    {
      v7 = (char *)v4[1].Buffer + ((unsigned __int64)ClearBits >> 3);
      *v7 |= 1 << (ClearBits & 7);
      v8 = *(_QWORD *)&v4[6].SizeOfBitMap;
      if ( BYTE4(v4[-1].Buffer) )
      {
        v14 = qword_140E2EFC0 + 8 * (*(_QWORD *)&v4[6].SizeOfBitMap & 0x3FFFFFLL);
        *(_QWORD *)&v15 = v14;
        MiLockHugePfnInternal(v14, 0);
        if ( (*(_QWORD *)&v4[-3].SizeOfBitMap & 1) == 0 )
        {
LABEL_7:
          v12 = v15;
          ++*(&v4[15].SizeOfBitMap + 1);
          v15 = v12;
          *(_QWORD *)(a1 + 328) = (char *)v4 - 72;
          MiCompleteJoinHugeContext(v11, a1, (__int64)&v15, ClearBits, v15);
          return (__int64 *)&v4[-5].Buffer;
        }
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)((v14 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << ((v14 - qword_140E2EFC0) >> 3)));
      }
      else
      {
        v9 = 48 * v8 - 0x220000000000LL;
        BYTE8(v15) = 1;
        *(_QWORD *)&v15 = v9;
        v10 = MiSafeLockPageAtDpc(v8);
        v11 = *(_QWORD *)&v4[-3].SizeOfBitMap;
        if ( (v11 & 1) == 0 )
        {
          goto LABEL_7;
        }
        if ( v10 != 17 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
    }
    v4 = *(RTL_BITMAP **)&v4->SizeOfBitMap;
  }
  return 0LL;
}
