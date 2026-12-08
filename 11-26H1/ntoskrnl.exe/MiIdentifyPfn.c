/*
 * XREFs of MiIdentifyPfn
 * Callers:
 *     MiCombineInitialFinish
 *     MiCombineWithExisting
 *     MiCopyOnWriteInitializeTargetPage
 *     MiDecommitPrivatePageTail
 *     MiDemoteCombinedPte
 *     MiIdentifyPfnWrapper
 *     MiMakePageAvoidRead
 *     MiUpdateBadPfnIdentity
 *     MmSetPfnListInfo
 *     MmTryIdentifyPage
 * Callees:
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetPfnSlabType
 *     MiGetTopLevelPfn
 *     MiHyperPage
 *     MiIdentifyAwePage
 *     MiIdentifyPageType
 *     MiIdentifyPfnAsNonPagedPool
 *     MiIdentifyProtoPage
 *     MiIdentifyResidentPage
 *     MiIsDecayPfn
 *     MiPfnToOwningProcess
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall MiIdentifyPfn(unsigned __int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  const __m128i *v7; // r14
  __m128i v8; // xmm0
  unsigned __int32 v9; // r8d
  unsigned int v10; // r8d
  __int64 v11; // r11
  unsigned __int64 v13; // rdi
  unsigned int v14; // ecx
  __int64 TopLevelPfn; // rax
  const __m128i *v16; // r8
  unsigned int Flink; // eax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __m128i v29; // [rsp+20h] [rbp-30h] BYREF
  __m128i v30; // [rsp+30h] [rbp-20h]
  __m128i v31; // [rsp+40h] [rbp-10h]

  *(_OWORD *)a3 = 0LL;
  a3[2] = 0LL;
  v5 = a1;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( !qword_140E2EFB8
    || (v19 = a1 >> 18, v19 >= 0x400000)
    || (v20 = v19 & 0x3FFFFF, !_bittest64((const signed __int64 *)qword_140E2EFB8, v20)) )
  {
    v6 = 0xFFFFDE0000000000uLL;
    v7 = (const __m128i *)(48 * v5 - 0x220000000000LL);
    v29 = _mm_loadu_si128(v7);
    v30 = _mm_loadu_si128((const __m128i *)(48 * v5 - 0x21FFFFFFFFF0LL));
    v8 = _mm_loadu_si128((const __m128i *)(48 * v5 - 0x21FFFFFFFFE0LL));
    v31 = v8;
    a3[1] = v5;
    *a3 = (16LL * v8.m128i_u8[2]) ^ (*a3 ^ (16LL * v8.m128i_u8[2])) & 0xFFFFFFFFFFFFFF8FuLL;
    v9 = v31.m128i_i32[0];
    if ( (v31.m128i_i64[1] & 0x20000000000000LL) != 0 )
    {
      goto LABEL_53;
    }
    if ( (v31.m128i_i32[0] & 0x8000000) == 0 )
    {
LABEL_4:
      v10 = HIBYTE(v9);
      goto LABEL_5;
    }
    if ( (unsigned __int64)&v29 < 0xFFFFDE0000000000uLL
      || (unsigned __int64)&v29 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
      || MiIsDecayPfn((__int64)&STACK[0x220000000020] / 48) )
    {
LABEL_53:
      v10 = 5;
    }
    else
    {
      if ( (v9 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType((__int64)&v29) != 9 )
      {
        goto LABEL_4;
      }
      v10 = 5;
    }
LABEL_5:
    *a3 = ((unsigned __int64)v10 << 57) ^ (*a3 ^ ((unsigned __int64)v10 << 57)) & 0xF1FFFFFFFFFFFFFFuLL;
    if ( (v31.m128i_i8[13] & 1) != 0 )
    {
      return MiIdentifyResidentPage(v5, v6, a3);
    }
    if ( (unsigned int)MiIdentifyPageType((__int64)&v29, a3) )
    {
      return 1LL;
    }
    if ( v31.m128i_i64[1] < 0 )
    {
      MiIdentifyProtoPage(v11, &v29, a3);
      return 1LL;
    }
    v13 = v29.m128i_u64[1];
    if ( v29.m128i_i64[1] && (((unsigned __int64)v31.m128i_i64[1] >> 60) & 7) != 1 )
    {
      v13 = v29.m128i_i64[1] | 0x8000000000000000uLL;
    }
    if ( v13 >= 0xFFFF800000000000uLL )
    {
      if ( *((_BYTE *)&MiState + ((v13 >> 39) & 0x1FF) + 46064) == 4 )
      {
        MiIdentifyPfnAsNonPagedPool(a3, v13);
        return 1LL;
      }
      if ( v13 == -8LL )
      {
        *a3 = *a3 & 0xFFFFFFFFFFFFFFF0uLL | 5;
        a3[2] = (unsigned __int64)MmBadPointer;
        return 1LL;
      }
    }
    if ( (((unsigned __int64)v31.m128i_i64[1] >> 60) & 7) == 1 )
    {
      MiIdentifyAwePage(&v29, (__int64)a3);
      return 1LL;
    }
    if ( !v13 )
    {
      goto LABEL_40;
    }
    if ( v13 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      *a3 = *a3 & 0xF1FFFFFFFFFFFF8FuLL | 0x10;
      return 1LL;
    }
    v13 = (__int64)(v13 << 25) >> 16;
    if ( v13 >= 0xFFFF800000000000uLL )
    {
      v14 = *((unsigned __int8 *)&MiState + ((v13 >> 39) & 0x1FF) + 46064);
      if ( (_BYTE)v14 == 4 )
      {
        v23 = *a3 & 0xFFFFFFFFFFFFFFF5uLL;
        a3[2] = v13;
        *a3 = v23 | 5;
        return 1LL;
      }
    }
    else
    {
LABEL_40:
      v14 = 0;
    }
    a3[2] = v13 & 0xFFFFFFFFFFFFF000uLL;
    if ( (v31.m128i_i64[1] & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
    {
      v24 = *a3;
      if ( v14 != 8 )
      {
        *a3 = v24 & 0xFFFFFFFFFFFFFFF0uLL | 0xA;
        return 1LL;
      }
LABEL_61:
      *a3 = v24 & 0xFFFFFFFFFFFFFFF0uLL | 6;
      return 1LL;
    }
    if ( v13 >= 0x7FFFFFFF0000LL )
    {
      if ( (((unsigned __int64)v31.m128i_i64[1] >> 60) & 7) == 2 )
      {
        *a3 = *a3 & 0xFFFFFFFFFFFFFFF0uLL | 0xB;
        return 1LL;
      }
      if ( v14 == 5 )
      {
        *a3 = *a3 & 0xFFFFFFFFFFFFFFF0uLL | 4;
        return 1LL;
      }
      if ( v14 <= 0x11 )
      {
        v25 = 174336;
        if ( _bittest(&v25, v14) )
        {
          v24 = *a3;
          goto LABEL_61;
        }
      }
    }
    if ( (v31.m128i_i8[2] & 7) == 6 && ((v29.m128i_i8[0] & 1) == 0 || (v31.m128i_i32[0] & 0x8000000) != 0) )
    {
      if ( v13 < 0x7FFFFFFF0000LL || !(unsigned int)MiHyperPage(v29.m128i_i64[1] | 0x8000000000000000uLL) )
      {
        if ( v13 < 0xFFFFF68000000000uLL || v13 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          *a3 = *a3 & 0xFFFFFFFFFFFFFFF0uLL | 5;
          return 1LL;
        }
        v18 = *a3;
        goto LABEL_52;
      }
      v18 = *a3 & 0xFE000000000001FFuLL | ((unsigned __int64)(unsigned int)MiPfnToOwningProcess((ULONG_PTR)v7, a2) << 9);
    }
    else
    {
      if ( a2 )
      {
        Flink = *(_DWORD *)(a2 + 464);
      }
      else
      {
        TopLevelPfn = MiGetTopLevelPfn((ULONG_PTR)v7);
        v16 = (const __m128i *)TopLevelPfn;
        if ( (*(_QWORD *)(TopLevelPfn + 24) & 0x4000000000000000LL) != 0 )
        {
          Flink = 0;
        }
        else
        {
          Flink = (unsigned int)MiGetPageTablePfnBuddyRaw(TopLevelPfn)[1].Header.WaitListHead.Flink;
        }
        if ( v16 != v7 )
        {
          _InterlockedAnd64(&v16[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      v18 = *a3 & 0xFE000000000001FFuLL | ((unsigned __int64)Flink << 9);
      *a3 = v18;
      if ( v13 >= 0xFFFFF68000000000uLL && v13 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
LABEL_52:
        *a3 = v18 & 0xFFFFFFFFFFFFFFF0uLL | 3;
        return 1LL;
      }
      if ( v13 < qword_140E2E200 || v13 > qword_140E2E210 )
      {
        *a3 = v18 & 0xFFFFFFFFFFFFFFF0uLL;
        return 1LL;
      }
    }
    *a3 = v18 & 0xFFFFFFFFFFFFFFF0uLL | 0xC;
    return 1LL;
  }
  v21 = *(_QWORD *)(qword_140E2EFC0 + 8 * v20) & 7LL;
  if ( v21 == 5 || !v21 )
  {
    goto LABEL_38;
  }
  v26 = v21 - 1;
  if ( !v26 )
  {
    v22 = 270LL;
    goto LABEL_39;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    v22 = 286LL;
    goto LABEL_39;
  }
  v28 = v27 - 1;
  if ( !v28 )
  {
    v22 = 366LL;
    goto LABEL_39;
  }
  if ( v28 == 1 )
  {
    v22 = 350LL;
  }
  else
  {
LABEL_38:
    v22 = 382LL;
  }
LABEL_39:
  *a3 = v22;
  a3[1] = v5;
  return (v5 & 0xFFFFFFFFFFFC0000uLL) - v5 + 0x40000;
}
