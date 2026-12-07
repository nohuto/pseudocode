/*
 * XREFs of MiCombineCandidate
 * Callers:
 *     MiCapturePfnVm
 *     MiCombineAllPhysicalMemory
 *     MiCombinePte
 *     MiComputeCombineHash
 *     MiCrcStillIntact
 *     MiMapArbitraryPage
 *     MiRecheckCombineVm
 *     MiSharePagesLockPageTable
 * Callees:
 *     MI_IS_RESET_PTE
 *     MiGetPagePrivilege
 */

__int64 __fastcall MiCombineCandidate(_QWORD *a1, char a2, const __m128i *a3)
{
  __int32 v3; // esi
  unsigned __int64 v4; // rdi
  char v5; // cl
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  int v9; // eax
  unsigned int v11; // edx
  int v12; // rax^4
  __m128i v13; // [rsp+20h] [rbp-58h] BYREF
  __m128i v14; // [rsp+30h] [rbp-48h]
  __m128i v15; // [rsp+40h] [rbp-38h]

  v13 = _mm_loadu_si128(a3);
  v15 = _mm_loadu_si128(a3 + 2);
  v3 = v15.m128i_i32[0];
  v14 = _mm_loadu_si128(a3 + 1);
  if ( (v15.m128i_i32[0] & 0x70000u) <= 0x10000 )
  {
    return 0LL;
  }
  v4 = v13.m128i_u64[1];
  if ( *((_QWORD *)qword_140E2EF88 + (((unsigned __int64)v15.m128i_i64[1] >> 43) & 0x3FF)) != *a1 && (a2 & 1) == 0 )
  {
    return 0LL;
  }
  if ( v15.m128i_i64[1] < 0
    || (v15.m128i_i64[1] & 0x10000000000LL) != 0
    || (v15.m128i_i32[0] & 0x8000000) != 0
    || v13.m128i_i64[1] < 0xFFFFF68000000000uLL
    || v13.m128i_i64[1] > 0xFFFFF6FFFFFFFFFFuLL
    || (v14.m128i_i64[1] & 0x4000000000000000LL) != 0
    || (((unsigned __int64)v15.m128i_i64[1] >> 60) & 7) == 4
    || (v13.m128i_i64[1] | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
    && (v13.m128i_i64[1] | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
    && (v15.m128i_i8[3] & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( byte_140E3C0E6 )
  {
    v5 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)((__int64)a3[0x22000000000LL].m128i_i64 / 48) >> 9));
    if ( v5 )
    {
      if ( v5 != 10 )
      {
        return 0LL;
      }
    }
  }
  v6 = v14.m128i_i64[0];
  if ( (v14.m128i_i8[0] & 1) != 0 || v14.m128i_i64[0] && qword_140E2DB00 && (qword_140E2DB00 & v14.m128i_i64[0]) == 0 )
  {
    return 0LL;
  }
  v7 = ((unsigned __int64)v14.m128i_i64[0] >> 5) & 0x1F;
  if ( (_DWORD)v7 == 24
    || (_DWORD)v7 == 31
    || (unsigned int)v7 >> 3 == 2
    || (unsigned int)v7 >= 0x1E
    || (unsigned int)MiGetPagePrivilege((ULONG_PTR)&v13, 0, 0LL) )
  {
    return 0LL;
  }
  v8 = (__int64)(v4 << 25) >> 16;
  if ( v8 < 0xFFFF800000000000uLL )
  {
    v9 = 0;
  }
  else
  {
    v9 = (unsigned __int8)byte_140E37E30[((v8 >> 39) & 0x1FF) - 256];
  }
  if ( v4 > 0xFFFFF6BFFFFFFF78uLL )
  {
    if ( v9 != 5 )
    {
      return 0LL;
    }
    v11 = 2;
  }
  else
  {
    v11 = 1;
  }
  if ( (v3 & 0x60000) == 0 || (v3 & 0x70000u) > 0x30000 )
  {
    if ( (v3 & 0x70000) == 0x60000
      && (v13.m128i_i8[0] & 1) != 0
      && (_WORD)v3 == 1
      && (v15.m128i_i64[1] & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL
      && (v14.m128i_i64[1] & 0x3FFFFFFFFFFFFFFFLL) == 1
      && (v11 != 1 || !MI_IS_RESET_PTE(v6) && ((v6 & 0x400) != 0 || (v6 & 0x8000000) == 0)) )
    {
      return v11;
    }
    return 0LL;
  }
  if ( v15.m128i_i16[0] )
  {
    return 0LL;
  }
  if ( v11 == 1 && (v6 & 0x400) == 0 )
  {
    if ( (v6 & 0x800) == 0 && (v6 & 8) == 0 && (v6 & 4) == 0 )
    {
      v12 = HIDWORD(v6);
      if ( qword_140E2DB00 )
      {
        if ( (v6 & 0x10) != 0 )
        {
          v12 = HIDWORD(v6);
        }
        else
        {
          v12 = HIDWORD(qword_140E2DB08) & HIDWORD(v6);
        }
      }
      if ( v12 == 1 )
      {
        return 0LL;
      }
    }
    if ( (v6 & 0x8000000) != 0 )
    {
      return 0LL;
    }
  }
  return v11;
}
