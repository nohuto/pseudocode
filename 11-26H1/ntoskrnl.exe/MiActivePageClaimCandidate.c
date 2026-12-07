/*
 * XREFs of MiActivePageClaimCandidate
 * Callers:
 *     MiCheckContiguityTradeEligible
 *     MiPfnsWorthTrying
 *     MiTradePage
 * Callees:
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiMultiReferenceCountPageClaimCandidate
 *     MiMultiShareCountPageClaimCandidate
 *     MiNoTradePageClaimCandidate
 */

__int64 __fastcall MiActivePageClaimCandidate(__int64 a1, const __m128i *a2, char a3, int a4, int a5, _DWORD *a6)
{
  __int64 v10; // r15
  __m128i v11; // xmm0
  unsigned __int16 v12; // r10
  int v13; // r14d
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  __int64 i; // r9
  int PfnPageSizeIndex; // ecx
  __m128i v19; // [rsp+40h] [rbp-30h] BYREF
  __m128i v20; // [rsp+50h] [rbp-20h]
  __m128i v21; // [rsp+60h] [rbp-10h]
  const __m128i *BaseResidentPage; // [rsp+B8h] [rbp+48h] BYREF
  int v23; // [rsp+C0h] [rbp+50h] BYREF

  v19 = _mm_loadu_si128(a2);
  v20 = _mm_loadu_si128(a2 + 1);
  v10 = 1LL;
  v11 = _mm_loadu_si128(a2 + 2);
  v21 = v11;
  v12 = v11.m128i_i16[0];
  if ( (v11.m128i_i32[0] & 0x8000000) != 0 )
  {
    if ( a5 )
    {
      ++dword_140EF965C;
    }
    else
    {
      ++dword_140EF97F4;
    }
  }
  else
  {
    v13 = a3 & 1;
    if ( (v11.m128i_i8[13] & 1) != 0 )
    {
      if ( (a3 & 1) != 0 )
      {
        BaseResidentPage = (const __m128i *)MiGetBaseResidentPage((__int64)a2);
        PfnPageSizeIndex = MiGetPfnPageSizeIndex((__int64)BaseResidentPage);
        if ( BaseResidentPage != a2 )
        {
          _InterlockedAnd64(&BaseResidentPage[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        LODWORD(BaseResidentPage) = 0;
        v23 = 0;
        PfnPageSizeIndex = MiGetPfnPageSizeIndexUnsynchronized((__int64)a2, (int *)&BaseResidentPage, &v23);
      }
      if ( PfnPageSizeIndex != 3 )
      {
        return MiPageSizes[PfnPageSizeIndex];
      }
      v12 = v11.m128i_i16[0];
    }
    if ( (((unsigned __int64)v11.m128i_i64[1] >> 43) & 0x3FF) == *(_WORD *)a1 )
    {
      v14 = (__int64)a2[0x22000000000LL].m128i_i64 / 48;
      if ( (a4 & 0x410000) != 0x410000 && (a3 & 2) == 0 && *(_BYTE *)(a1 + 16486) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(a1 + 16LL * (unsigned int)i + 16712)
            && _bittest64(*(const signed __int64 **)(a1 + 16LL * (unsigned int)i + 16720), v14 >> MiLargePageShifts[i]) )
          {
            return MiPageSizes[i];
          }
        }
      }
      v15 = v19.m128i_i64[1] | 0x8000000000000000uLL;
      if ( v11.m128i_i64[1] < 0 )
      {
        if ( (v20.m128i_i64[1] & 0x4000000000000000LL) != 0 || v15 == qword_140E2D9E8 || v15 == qword_140E2D9F0 )
        {
          if ( a5 )
          {
            ++dword_140EF969C;
          }
          else
          {
            ++dword_140EF97E4;
          }
        }
        else if ( v13 && (a2[2].m128i_i64[1] & 0x20000000000000LL) != 0 )
        {
          if ( a5 )
          {
            ++dword_140EF9690;
          }
          else
          {
            ++dword_140EF97E8;
          }
        }
        else if ( v21.m128i_i16[0] > 1u || v21.m128i_u16[0] > (v20.m128i_i64[1] & 0x3FFFFFFFFFFFFFFFuLL) )
        {
          if ( a5 )
          {
            ++dword_140EF96A0;
          }
          else
          {
            ++dword_140EF97F0;
          }
        }
        else if ( (v19.m128i_i8[0] & 1) != 0 )
        {
          if ( a2->m128i_i64[1] <= 0 || (a2[2].m128i_i64[1] & 0x10000000000LL) != 0 )
          {
            return 0LL;
          }
          *a6 |= 2u;
          if ( a5 )
          {
            ++dword_140EF96A8;
          }
          else
          {
            ++dword_140EF97F8;
          }
        }
        else if ( a5 )
        {
          ++dword_140EF96A4;
        }
        else
        {
          ++dword_140EF97EC;
        }
      }
      else if ( (((unsigned __int64)v11.m128i_i64[1] >> 60) & 7) == 1
             || (v11.m128i_i64[1] & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
      {
        if ( a5 )
        {
          ++dword_140EF96C4;
        }
        else
        {
          ++dword_140EF97DC;
        }
      }
      else if ( v15 == -8LL )
      {
        if ( a5 )
        {
          ++dword_140EF96B4;
        }
        else
        {
          ++dword_140EF9828;
        }
      }
      else if ( v15 >= 0xFFFF800000000000uLL && byte_140E37E30[((v15 >> 39) & 0x1FF) - 256] == 4 )
      {
        if ( a5 )
        {
          ++dword_140EF96C0;
        }
        else
        {
          ++dword_140EF983C;
        }
      }
      else
      {
        if ( v15 < 0xFFFFF68000000000uLL || v15 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          _InterlockedIncrement(&dword_140EF9844);
          return v10;
        }
        if ( (v19.m128i_i8[0] & 1) != 0 )
        {
          if ( PsInitialSystemProcess && v14 == PsInitialSystemProcess->DirectoryTableBase >> 12 )
          {
            if ( a5 )
            {
              ++dword_140EF96E0;
            }
            else
            {
              ++dword_140EF97B0;
            }
          }
          else if ( (v15 < 0xFFFFF6FB40000000uLL || v15 > 0xFFFFF6FB5FFFFFF8uLL)
                 && (v15 < 0xFFFFF6FB7DA00000uLL || v15 > 0xFFFFF6FB7DAFFFF8uLL)
                 && (v15 < 0xFFFFF6FB7DBED000uLL || v15 > 0xFFFFF6FB7DBED7F8uLL) )
          {
            if ( (v11.m128i_i64[1] & 0xFFFFFFFFFFLL) == v14 )
            {
              if ( v15 != 0xFFFFF6FB7DBEDF68uLL )
              {
                if ( a5 )
                {
                  ++dword_140EF96EC;
                }
                else
                {
                  ++dword_140EF9840;
                }
                return v10;
              }
              if ( v21.m128i_i16[0] > 1u )
              {
                if ( a5 )
                {
                  ++dword_140EF96FC;
                }
                else
                {
                  ++dword_140EF980C;
                }
                return v10;
              }
              return 0LL;
            }
            if ( (v20.m128i_i64[1] & 0x3FFFFFFFFFFFFFFFuLL) > 1 )
            {
              if ( (int)MiMultiShareCountPageClaimCandidate(a5, (__int64)&v19) >= 0 )
              {
                return 0LL;
              }
            }
            else
            {
              if ( (v20.m128i_i64[1] & 0xFFFFFFFFFFLL) == 0 )
              {
                if ( a5 )
                {
                  ++dword_140EF9704;
                }
                else
                {
                  ++dword_140EF97D8;
                }
                return v10;
              }
              if ( v12 <= 1u && v12 <= (v20.m128i_i64[1] & 0x3FFFFFFFFFFFFFFFuLL)
                || !v13 && (int)MiMultiReferenceCountPageClaimCandidate(a2, a5, &v19) >= 0 )
              {
                return 0LL;
              }
            }
          }
          else
          {
            if ( v21.m128i_i16[0] <= 1u )
            {
              if ( (v20.m128i_i64[1] & 0x3FFFFFFFFFFF0000LL) != 0 )
              {
                if ( a5 )
                {
                  ++dword_140EF96E8;
                }
                else
                {
                  ++dword_140EF97BC;
                }
                return v10;
              }
              return 0LL;
            }
            if ( a5 )
            {
              ++dword_140EF96E4;
            }
            else
            {
              ++dword_140EF97B4;
            }
          }
        }
        else if ( (int)MiNoTradePageClaimCandidate(a1, a2, a3, a5, &v19) >= 0 )
        {
          return 0LL;
        }
      }
    }
    else if ( a5 )
    {
      ++dword_140EF9640;
    }
    else
    {
      ++dword_140EF9788;
    }
  }
  return v10;
}
