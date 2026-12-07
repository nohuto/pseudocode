/*
 * XREFs of MiTradePage
 * Callers:
 *     MiClaimPhysicalRun
 *     MiFindContiguousPagesNode
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGE_TO_FULL_COLOR
 *     MiActivePageClaimCandidate
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiIsDecayPfn
 *     MiIsPageOnBadList
 *     MiLockAndInsertPageInFreeList
 *     MiPfnLargeBitSet
 *     MiSwapStackPage
 *     MiTradePageMarkedActive
 *     MiTradePageMarkedBad
 *     MiTradePageMarkedFreeZero
 *     MiTradePageMarkedPoisoned
 *     MiTradePageMarkedTransition
 *     MiTrimSharedPage
 */

__int64 __fastcall MiTradePage(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  int v3; // r13d
  unsigned int v4; // r10d
  _WORD *v5; // r14
  ULONG_PTR v7; // r8
  __int64 v8; // r12
  __m128i *v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int8 CurrentIrql; // di
  unsigned int v13; // esi
  __int8 v14; // si
  int v15; // esi
  __int64 PfnPageSizeIndex; // r14
  unsigned __int64 v17; // rax
  char v18; // cl
  __int64 result; // rax
  int v20; // eax
  __int64 BaseResidentPage; // r13
  __int64 active; // rax
  int v23; // eax
  volatile signed __int32 *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  bool v28; // zf
  signed __int64 v29; // rdx
  unsigned __int64 v30; // r8
  signed __int64 v31; // rax
  signed __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  signed __int32 v35[6]; // [rsp+8h] [rbp-89h] BYREF
  _WORD *v36; // [rsp+38h] [rbp-59h]
  __int64 v37; // [rsp+40h] [rbp-51h] BYREF
  int v38; // [rsp+48h] [rbp-49h]
  int v39; // [rsp+4Ch] [rbp-45h]
  unsigned __int64 v40; // [rsp+58h] [rbp-39h] BYREF
  __int64 v41; // [rsp+60h] [rbp-31h]
  __int64 v42; // [rsp+68h] [rbp-29h]
  __int64 v43; // [rsp+70h] [rbp-21h]
  __int64 v44; // [rsp+78h] [rbp-19h]
  __int64 v45; // [rsp+80h] [rbp-11h]
  __int64 v46; // [rsp+88h] [rbp-9h]
  __int64 v47; // [rsp+90h] [rbp-1h]
  int v48; // [rsp+98h] [rbp+7h]
  int v49; // [rsp+9Ch] [rbp+Bh]
  __int64 v50; // [rsp+A0h] [rbp+Fh]
  int v51; // [rsp+F8h] [rbp+67h]
  int v54; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = *(_DWORD *)(a1 + 24);
  v4 = 0;
  v5 = *(_WORD **)a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  v7 = a2;
  v54 = 0;
  v8 = -1LL;
  v50 = 48 * a2;
  v41 = 0LL;
  v42 = 1LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = v3;
  v36 = v5;
  v43 = 0LL;
  v9 = (__m128i *)(48 * a2 - 0x220000000000LL);
  v40 = a2;
  v49 = v3 & 0x200000;
  v39 = v3 & 0x410000;
  v51 = v3 & 8;
  v38 = v3 & 0x400000;
  while ( 1 )
  {
    v10 = -1LL;
    v11 = 2LL;
    if ( *(_QWORD *)(a1 + 32) != -1LL )
    {
      v10 = *(_QWORD *)(a1 + 32);
    }
    v37 = v10;
    if ( v7 > qword_140E2DB60 )
    {
      if ( !MiIsDecayPfn(v7, 2LL) )
      {
        goto LABEL_39;
      }
      v11 = 2LL;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
      v7 = a2;
      v4 = 0;
    }
    if ( (v9[2].m128i_i64[1] & 0x40000000000000LL) == 0 && !MiIsDecayPfn(v7, v11) )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
LABEL_39:
      CurrentIrql = 17;
LABEL_40:
      _InterlockedIncrement(&dword_140EF9638);
      goto LABEL_27;
    }
    v13 = v4;
    while ( _interlockedbittestandset64(&v9[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( v9[1].m128i_i64[1] < 0 );
    }
    LOBYTE(v41) = CurrentIrql;
    if ( CurrentIrql == 17 )
    {
      goto LABEL_40;
    }
    if ( (((unsigned __int64)v9[2].m128i_i64[1] >> 43) & 0x3FF) != *v5 )
    {
      if ( v39 != 4259840 )
      {
        v20 = MiPfnLargeBitSet((__int64)&MiSystemPartition, a2);
        if ( v20 != 3 )
        {
          *(_QWORD *)(a1 + 40) = MiPageSizes[v20];
        }
      }
      _InterlockedIncrement(&dword_140EF9640);
      goto LABEL_27;
    }
    v14 = v9[2].m128i_i8[2];
    v45 = 0LL;
    v15 = v14 & 7;
    LODWORD(v44) = 0;
    LODWORD(PfnPageSizeIndex) = 3;
    v17 = (unsigned __int64)v9[2].m128i_i64[1] >> 40;
    HIDWORD(v41) = v15;
    if ( (v17 & 1) != 0 )
    {
      BaseResidentPage = MiGetBaseResidentPage((__int64)v9);
      v15 = *(_BYTE *)(BaseResidentPage + 34) & 7;
      HIDWORD(v41) = v15;
      PfnPageSizeIndex = (unsigned int)MiGetPfnPageSizeIndex(BaseResidentPage);
      LODWORD(v44) = MI_PAGE_TO_FULL_COLOR((BaseResidentPage + 0x220000000000LL) / 48);
      v45 = *(_QWORD *)(BaseResidentPage + 16);
      if ( (__m128i *)BaseResidentPage != v9 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( v15 == 6 )
      {
        *(_QWORD *)(a1 + 40) = MiPageSizes[PfnPageSizeIndex];
        _InterlockedIncrement(&dword_140EF9648);
        goto LABEL_27;
      }
      v3 = v48;
    }
    HIDWORD(v42) = PfnPageSizeIndex;
    if ( v15 == 5 )
    {
      MiTradePageMarkedBad((__int64)&v40, a1);
LABEL_46:
      if ( (_DWORD)v47 != 2 )
      {
        goto LABEL_51;
      }
LABEL_47:
      CurrentIrql = v41;
      v5 = v36;
      goto LABEL_48;
    }
    if ( (v9[2].m128i_i64[1] & 0x20000000000000LL) != 0 )
    {
      goto LABEL_40;
    }
    if ( byte_140E3C0E6 )
    {
      if ( v39 != 4259840 )
      {
        v11 = (unsigned __int64)(v50 / 48) >> 9;
        v18 = *(_BYTE *)(qword_140E3D480 + 2 * v11);
        if ( v18 )
        {
          if ( v18 != 10 )
          {
            _InterlockedIncrement(&dword_140EF963C);
            goto LABEL_27;
          }
        }
      }
    }
    if ( (((v3 & 0x10000000) == 0) & ((unsigned __int32)v9[2].m128i_i32[0] >> 30)) != 0 )
    {
      _InterlockedIncrement(&dword_140EF9678);
      goto LABEL_27;
    }
    if ( v15 <= 1 )
    {
      MiTradePageMarkedFreeZero((__int64)&v40, a1);
      goto LABEL_46;
    }
    if ( v9[2].m128i_i32[0] < 0 )
    {
      MiTradePageMarkedPoisoned((__int64)&v40, a1);
      if ( !(_DWORD)v47 || BYTE1(v41) )
      {
        goto LABEL_51;
      }
      v15 = HIDWORD(v41);
      CurrentIrql = v41;
    }
    if ( v15 <= 4 )
    {
      MiTradePageMarkedTransition((__int64)&v40, a1, &v37);
      if ( (_DWORD)v47 != 2 )
      {
        if ( !(_DWORD)v47 )
        {
          v8 = v37;
          if ( (((unsigned __int64)v9[2].m128i_i64[1] >> 43) & 0x3FF) == *v36 )
          {
            if ( v38 )
            {
              MiLockAndInsertPageInFreeList((__int64)v9);
              CurrentIrql = v41;
              v46 = 1LL;
            }
            else
            {
              v34 = *(_QWORD *)(a1 + 56);
              if ( v34 )
              {
                *(_QWORD *)(v34 + 8 * ((unsigned __int64)*(unsigned int *)(v34 + 40) >> 12) + 48) = a2;
                *(_DWORD *)(v34 + 40) += 4096;
              }
              CurrentIrql = v41;
              v46 = 1LL;
            }
            goto LABEL_27;
          }
          _InterlockedIncrement(&dword_140EF9640);
          MiLockAndInsertPageInFreeList((__int64)v9);
        }
LABEL_51:
        CurrentIrql = v41;
LABEL_27:
        if ( CurrentIrql != 17 )
        {
          _InterlockedAnd64(&v9[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
          if ( CurrentIrql < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
        }
        goto LABEL_32;
      }
      goto LABEL_47;
    }
    if ( v15 != 6 )
    {
      _InterlockedIncrement(&dword_140EF9688);
      goto LABEL_27;
    }
    if ( v49 && MiIsPageOnBadList((__int64)v9, v11, v7) )
    {
      _InterlockedIncrement(&dword_140EF9680);
      goto LABEL_27;
    }
    if ( (((unsigned __int64)v9[2].m128i_i64[1] >> 60) & 7) == 2 )
    {
      if ( v51 )
      {
LABEL_108:
        _InterlockedIncrement(&dword_140EF9684);
        goto LABEL_27;
      }
      _InterlockedAnd64(&v9[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      v5 = v36;
      CurrentIrql = 17;
      if ( (unsigned int)MiSwapStackPage(v36, v9, *(_DWORD *)(a1 + 28), v3, &v37, &v54) )
      {
        v24 = (volatile signed __int32 *)&unk_140EF9624;
        v8 = v37;
        if ( !v54 )
        {
          v24 = (volatile signed __int32 *)&unk_140EF9630;
        }
        goto LABEL_76;
      }
      if ( (((unsigned __int64)v9[2].m128i_i64[1] >> 60) & 7) == 2 )
      {
        _InterlockedIncrement(&dword_140EF968C);
        goto LABEL_32;
      }
      _InterlockedIncrement(&dword_140EF9634);
      goto LABEL_48;
    }
    v5 = v36;
    active = MiActivePageClaimCandidate((__int64)v36, v9, 1, v3, 1, a3);
    if ( active )
    {
      _InterlockedIncrement(&dword_140EF970C);
      *(_QWORD *)(a1 + 40) = active;
      goto LABEL_27;
    }
    if ( v51 )
    {
      goto LABEL_108;
    }
    v23 = v9[2].m128i_i64[1] < 0
        ? MiTrimSharedPage((unsigned __int64)v9, CurrentIrql, v3)
        : MiTradePageMarkedActive((__int64)&v40, a1, (__int64)&v37);
    LODWORD(v47) = v23;
    CurrentIrql = 17;
    if ( v23 != 2 )
    {
      break;
    }
LABEL_48:
    if ( v46 )
    {
      goto LABEL_27;
    }
    v7 = a2;
    v4 = 0;
  }
  if ( v23 )
  {
    _InterlockedIncrement(&dword_140EF9694);
    goto LABEL_32;
  }
  v8 = v37;
  if ( (((unsigned __int64)v9[2].m128i_i64[1] >> 43) & 0x3FF) != *v36 )
  {
    _InterlockedIncrement(&dword_140EF9640);
    MiLockAndInsertPageInFreeList((__int64)v9);
    goto LABEL_32;
  }
  v24 = (volatile signed __int32 *)&unk_140EF9628;
LABEL_76:
  _InterlockedIncrement(v24);
  v9[1].m128i_i64[0] = 0LL;
  v25 = 128LL;
  v26 = v9[1].m128i_i64[0];
  if ( v26 )
  {
    v27 = v26 & 0xFFFFFFFFFFFFFC9FuLL;
LABEL_79:
    v25 = v27 | 0x80;
  }
  else
  {
    v27 = qword_140E2DB00;
    if ( qword_140E2DB00 )
    {
      if ( (qword_140E2DB00 & 0x80u) == 0LL )
      {
        goto LABEL_79;
      }
      v25 = 144LL;
    }
  }
  v28 = v38 == 0;
  v9[1].m128i_i64[0] = v25;
  if ( v28 )
  {
    _InterlockedOr(v35, 0);
    v29 = v9[1].m128i_i64[1];
    v30 = (unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59;
    v31 = _InterlockedCompareExchange64(&v9[1].m128i_i64[1], v30 ^ (v29 ^ v30) & 0xC7FFFFFFFFFFFFFFuLL, v29);
    if ( v29 != v31 )
    {
      do
      {
        v32 = v31;
        v31 = _InterlockedCompareExchange64(&v9[1].m128i_i64[1], v30 ^ (v31 ^ v30) & 0xC7FFFFFFFFFFFFFFuLL, v31);
      }
      while ( v32 != v31 );
    }
    v33 = *(_QWORD *)(a1 + 56);
    if ( v33 )
    {
      *(_QWORD *)(v33 + 8 * ((unsigned __int64)*(unsigned int *)(v33 + 40) >> 12) + 48) = a2;
      *(_DWORD *)(v33 + 40) += 4096;
    }
    v46 = 1LL;
  }
  else
  {
    MiLockAndInsertPageInFreeList((__int64)v9);
    v46 = 1LL;
  }
LABEL_32:
  result = v46;
  *(_QWORD *)(a1 + 32) = v8;
  return result;
}
