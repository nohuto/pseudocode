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
  __int64 v8; // rdx
  ULONG_PTR v9; // rcx
  __int64 v10; // r15
  char v11; // al
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int64 v15; // r15
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF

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
    v16 = 0LL;
    ClearBits = RtlFindClearBits(v4 + 1, 1u, 0);
    if ( ClearBits != -1 )
    {
      v8 = 1LL;
      v7 = (char *)v4[1].Buffer + ((unsigned __int64)ClearBits >> 3);
      LOBYTE(v8) = *v7 | (1 << (ClearBits & 7));
      *v7 = v8;
      v9 = *(_QWORD *)&v4[6].SizeOfBitMap;
      if ( BYTE4(v4[-1].Buffer) )
      {
        v15 = qword_140E2EFC0 + 8 * (*(_QWORD *)&v4[6].SizeOfBitMap & 0x3FFFFFLL);
        *(_QWORD *)&v16 = v15;
        MiLockHugePfnInternal(v15, 0);
        if ( (*(_QWORD *)&v4[-3].SizeOfBitMap & 1) == 0 )
        {
LABEL_7:
          v13 = v16;
          ++*(&v4[15].SizeOfBitMap + 1);
          v16 = v13;
          *(_QWORD *)(a1 + 328) = (char *)v4 - 72;
          MiCompleteJoinHugeContext(v12, a1, (__int64)&v16, ClearBits, v16);
          return (__int64 *)&v4[-5].Buffer;
        }
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)((v15 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << ((v15 - qword_140E2EFC0) >> 3)));
      }
      else
      {
        v10 = 48 * v9 - 0x220000000000LL;
        BYTE8(v16) = 1;
        *(_QWORD *)&v16 = v10;
        v11 = MiSafeLockPageAtDpc(v9, v8);
        v12 = *(_QWORD *)&v4[-3].SizeOfBitMap;
        if ( (v12 & 1) == 0 )
        {
          goto LABEL_7;
        }
        if ( v11 != 17 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
    }
    v4 = *(RTL_BITMAP **)&v4->SizeOfBitMap;
  }
  return 0LL;
}
