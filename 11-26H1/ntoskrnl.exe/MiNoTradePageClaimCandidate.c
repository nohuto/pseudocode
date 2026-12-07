/*
 * XREFs of MiNoTradePageClaimCandidate
 * Callers:
 *     MiActivePageClaimCandidate
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetSystemRegionType
 *     MiHyperPage
 *     MiPteHasShadow
 *     MiSafeLockPage
 */

__int64 __fastcall MiNoTradePageClaimCandidate(__int64 a1, const __m128i *a2, char a3, int a4, __m128i *a5)
{
  __int32 v9; // ebx
  __int64 v10; // rdi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdi
  __int64 i; // rax
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int8 v16; // al
  unsigned __int64 v17; // rbx
  __int32 v18; // edx
  unsigned __int64 v19; // rdx
  unsigned int v20; // edi
  int v22; // eax
  _KPROCESS *v23; // rax
  unsigned __int64 KernelWaitTime; // rax

  v9 = a5[2].m128i_i32[0];
  v10 = a5[1].m128i_i64[1];
  v11 = a5->m128i_i64[1] | 0x8000000000000000uLL;
  if ( (unsigned int)MiHyperPage(v11) )
  {
    if ( (unsigned __int16)v9 <= 1u && (unsigned __int16)v9 <= (v10 & 0x3FFFFFFFFFFFFFFFuLL) )
    {
      return 0LL;
    }
    if ( a4 )
    {
      ++dword_140EF96FC;
    }
    else
    {
      ++dword_140EF980C;
    }
    return 3221225473LL;
  }
  v12 = (__int64)(v11 << 25) >> 16;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 22296); i = (unsigned int)(i + 1) )
  {
    v14 = *(_QWORD *)(a1 + 8 * i + 22304);
    v15 = *(_QWORD *)(v14 + 184);
    if ( v15
      && v12 >= v15
      && v12 < *(_QWORD *)(v14 + 184) + (unsigned int)dword_140E3630C * (unsigned __int64)*(unsigned int *)(v14 + 4) )
    {
      return 0LL;
    }
  }
  if ( v12 < 0xFFFF800000000000uLL )
  {
    v22 = 0;
LABEL_31:
    if ( v12 < MmPfnDatabase || v12 >= qword_140E2DAD0 )
    {
      if ( v22 == 11 )
      {
        if ( !a4 )
        {
          ++dword_140EF97CC;
          return 3221225473LL;
        }
        ++dword_140EF96D0;
      }
      else
      {
        if ( v22 == 8 )
        {
          if ( a4 )
          {
            ++dword_140EF96D4;
          }
          else
          {
            ++dword_140EF97D0;
          }
          return 3221225473LL;
        }
        if ( v12 >= 0xFFFFF68000000000uLL && v12 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          if ( a4 )
          {
            ++dword_140EF96D8;
          }
          else
          {
            ++dword_140EF97D4;
          }
          return 3221225473LL;
        }
        if ( !a4 )
        {
          ++dword_140EF97C8;
          return 3221225473LL;
        }
        ++dword_140EF96DC;
      }
    }
    else
    {
      if ( a4 )
      {
        ++dword_140EF96CC;
        return 3221225473LL;
      }
      ++dword_140EF97FC;
    }
    return 3221225473LL;
  }
  if ( byte_140E37E30[((v12 >> 39) & 0x1FF) - 256] != 4 )
  {
    v22 = (unsigned __int8)byte_140E37E30[((v12 >> 39) & 0x1FF) - 256];
    goto LABEL_31;
  }
  if ( (v9 & 0x10000000) != 0 || (unsigned __int16)v9 > 1u )
  {
    if ( a4 )
    {
      ++dword_140EF96AC;
    }
    else
    {
      ++dword_140EF9820;
    }
    return 3221225473LL;
  }
  if ( (byte_140E2DA49 & 1) == 0 )
  {
    if ( a4 )
    {
      ++dword_140EF96B0;
    }
    else
    {
      ++dword_140EF9824;
    }
    return 3221225473LL;
  }
  if ( (a3 & 1) != 0 )
  {
    LOBYTE(v17) = 17;
    goto LABEL_20;
  }
  _InterlockedIncrement(&dword_140EF9850);
  v16 = MiSafeLockPage((__int64)a2[0x22000000000LL].m128i_i64 / 48);
  v17 = v16;
  if ( v16 == 17 )
  {
    _InterlockedIncrement(&dword_140EF9834);
    return 3221225473LL;
  }
  *a5 = _mm_loadu_si128(a2);
  a5[1] = _mm_loadu_si128(a2 + 1);
  a5[2] = _mm_loadu_si128(a2 + 2);
  v18 = a5[2].m128i_i32[0];
  if ( (v18 & 0x70000) == 0x60000
    && (unsigned __int16)v18 <= 1u
    && (a5[2].m128i_i64[1] & 0x10000000000LL) == 0
    && (a2->m128i_i64[1] | 0x8000000000000000uLL) == v11
    && (unsigned int)MiGetSystemRegionType((__int64)(v11 << 25) >> 16) == 4 )
  {
LABEL_20:
    v19 = *(_QWORD *)v11;
    if ( v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v19 & 1) == 0 )
      {
        goto LABEL_53;
      }
      if ( (v19 & 0x20) == 0 || (v19 & 0x42) == 0 )
      {
        v23 = MiPteHasShadow();
        if ( v23 )
        {
          KernelWaitTime = v23[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v11 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              v19 |= 0x20uLL;
            }
          }
        }
      }
    }
    if ( (v19 & 1) != 0 )
    {
      if ( (__int64)a2[0x22000000000LL].m128i_i64 / 48 == ((v19 >> 12) & 0xFFFFFFFFFFLL) )
      {
        v20 = 0;
        if ( (v19 & 0x200) == 0 )
        {
          goto LABEL_24;
        }
        if ( a4 )
        {
          ++dword_140EF96BC;
        }
        else
        {
          ++dword_140EF9830;
        }
        goto LABEL_52;
      }
      if ( !a4 )
      {
        ++dword_140EF982C;
LABEL_52:
        v20 = -1073741823;
        goto LABEL_24;
      }
      goto LABEL_55;
    }
LABEL_53:
    if ( !a4 )
    {
      ++dword_140EF982C;
      v20 = -1073741823;
      goto LABEL_24;
    }
LABEL_55:
    ++dword_140EF96B8;
    v20 = -1073741823;
LABEL_24:
    if ( (_BYTE)v17 != 17 )
    {
      _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v17 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v17);
        }
        __writecr8((unsigned __int8)v17);
      }
    }
    return v20;
  }
  _InterlockedIncrement(&dword_140EF9834);
  _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v17 >= 2u )
  {
    return 3221225473LL;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v17);
  }
  __writecr8(v17);
  return 3221225473LL;
}
