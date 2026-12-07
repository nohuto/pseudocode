/*
 * XREFs of MxInsertEnclaveBootPages
 * Callers:
 *     MxCreateDescriptorPfns
 * Callees:
 *     MiCreateInitialPfns
 *     MiDetermineNewPfnHeatState
 *     MiGetEnclavePageList
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnContainingFrame
 *     MiSetPfnIdentity
 *     MiUpdatePageFileHighInPte
 */

void __fastcall MxInsertEnclaveBootPages(ULONG_PTR BugCheckParameter2, unsigned __int64 a2, int a3)
{
  ULONG_PTR v3; // rdi
  unsigned int v6; // eax
  int v7; // eax
  __m128i *v8; // rbx
  ULONG_PTR i; // r14
  ULONG_PTR v10; // rdx
  ULONG_PTR v11; // rcx
  ULONG_PTR v12; // rdi
  __m128i *v13; // r15
  __m128i *v14; // rbx
  __int64 EnclavePageList; // rax
  __int64 v16; // r9
  __m128i v17; // [rsp+20h] [rbp-38h] BYREF
  __int128 v18; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-18h]
  __int64 v20; // [rsp+48h] [rbp-10h]

  v3 = BugCheckParameter2;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0x400000LL;
  v20 = 0x40000000000000LL;
  v6 = MiPageToNode(BugCheckParameter2);
  v7 = MiDetermineNewPfnHeatState(0, 3u, qword_140E38090 + 56320LL * v6);
  MiUpdatePageFileHighInPte(0LL, v7 != 0 ? 0xFFFFFFFD : 0);
  *(_QWORD *)&v18 = MiMakeDemandZeroPte(4);
  MiSetPfnContainingFrame((__int64)&v17, 0x3FFFFFFFFELL);
  MiSetPageTablePfnBuddy((__int64)&v17, 0x10000000001uLL, 1);
  MiSetPfnIdentity((__int64)&v17, 1u);
  if ( a3 == 33 )
  {
    *((_QWORD *)&v18 + 1) &= 0xC000000000000000uLL;
    LODWORD(v19) = v19 & 0xFFFF0000;
    LODWORD(v19) = v19 & 0xFFF8FFFF | 0x50000;
    BYTE3(v19) |= 0x10u;
    v17.m128i_i64[1] = -8LL;
  }
  else
  {
    MiSetPfnContainingFrame((__int64)&v17, 0x3FFFFFFFFELL);
    *((_QWORD *)&v18 + 1) = *((_QWORD *)&v18 + 1) & 0xC000000000000000uLL | 1;
    LODWORD(v19) = v19 & 0xFFFF0000 | 2;
    LODWORD(v19) = v19 & 0xFFF8FFFF | 0x60000;
    v17.m128i_i64[1] = 0xFFFFF68000000000uLL;
    _InterlockedAdd64(&qword_140E3DC40, a2);
  }
  v8 = (__m128i *)(48 * v3 - 0x220000000000LL);
  MiCreateInitialPfns(v8, a2, &v17);
  if ( a3 == 33 )
  {
    for ( i = v3 + a2 - 1; v3 <= i; v8 += 3 )
    {
      v10 = v3 - 1;
      v11 = v8->m128i_i64[0] ^ ++v3;
      v8->m128i_i64[0] = v3 ^ v11 & 0xFFFFFF0000000000uLL;
      v8[1].m128i_i64[1] = v10 ^ (v8[1].m128i_i64[1] ^ v10) & 0xFFFFFF0000000000uLL;
    }
    v12 = v3 - a2;
    v13 = v8 - 3;
    v14 = &v8[-3 * a2];
    EnclavePageList = MiGetEnclavePageList((__int64)&MiSystemPartition, v12);
    if ( a2 == 1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(EnclavePageList + 16));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(EnclavePageList + 16), a2);
    }
    v16 = *(_QWORD *)(EnclavePageList + 8);
    if ( v16 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)EnclavePageList = v12;
    }
    else
    {
      *(_QWORD *)(48 * v16 - 0x220000000000LL) = v12 ^ (v12 ^ *(_QWORD *)(48 * v16 - 0x220000000000LL)) & 0xFFFFFF0000000000uLL;
    }
    v14[1].m128i_i64[1] = v16 ^ (v16 ^ v14[1].m128i_i64[1]) & 0xFFFFFF0000000000uLL;
    v13->m128i_i64[0] = v13->m128i_i64[0] & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    *(_QWORD *)(EnclavePageList + 8) = i;
  }
}
