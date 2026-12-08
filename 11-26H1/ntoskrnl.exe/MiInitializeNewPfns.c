/*
 * XREFs of MiInitializeNewPfns
 * Callers:
 *     MiInitializeDynamicPfnsWorker
 *     MxCreateDescriptorPfns
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MiCreateInitialLargeLeafPfns
 *     MiCreateInitialPfns
 *     MiDetermineNewPfnHeatState
 *     MiGetContainingPageTable
 *     MiLookupFixupExtentByPte
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiReferenceControlAreaPfn
 *     MiSetPfnContainingFrame
 *     MiSwizzleInvalidPte
 */

void __fastcall MiInitializeNewPfns(
        __m128i *a1,
        unsigned __int64 a2,
        const __m128i *a3,
        __int64 a4,
        _KSCHEDULING_GROUP_POLICY a5,
        __int64 **a6,
        unsigned __int64 *BugCheckParameter4)
{
  unsigned __int64 v8; // rdi
  __m128i *v9; // rsi
  int Value; // edx
  __int64 v11; // rbx
  __int64 **v12; // r13
  __int64 v13; // r11
  __int64 v14; // r8
  __int64 v15; // rdx
  _KPROCESS *v16; // rax
  __int64 v17; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v19; // rcx
  unsigned __int64 *v20; // r14
  int v21; // r15d
  ULONG_PTR v22; // r12
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // r15
  __int64 v26; // rax
  __int64 v27; // r12
  __int64 **v28; // rdi
  LONG *v29; // r13
  _QWORD *v30; // rax
  _QWORD *v31; // r12
  __int64 v32; // rbx
  unsigned __int64 v33; // [rsp+30h] [rbp-88h] BYREF
  __m128i *v34; // [rsp+38h] [rbp-80h]
  ULONG_PTR ContainingPageTable; // [rsp+40h] [rbp-78h]
  __m128i v36; // [rsp+48h] [rbp-70h] BYREF
  __m128i v37; // [rsp+58h] [rbp-60h] BYREF
  __m128i v38[5]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v39; // [rsp+C0h] [rbp+8h]

  v8 = a2;
  v9 = a1;
  Value = a5.Value;
  v11 = (__int64)a1[0x22000000000LL].m128i_i64 / 48;
  if ( (a5.Weight & 0x1800) != 0 )
  {
    MiCreateInitialLargeLeafPfns(
      (__int64)a1[0x22000000000LL].m128i_i64 / 48,
      v8,
      (a5.Weight & 0x800) != 0,
      1,
      *(_WORD *)a4,
      0);
  }
  else
  {
    if ( (a5.Value & 1) == 0 && (a5.Value & 0x800040) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a4 + 23488), v8);
      if ( (Value & 0x80u) == 0 )
      {
        if ( (Value & 0x800000) != 0 )
        {
          _InterlockedAdd64(&qword_140E2DB70, v8);
        }
      }
      else
      {
        _InterlockedAdd64(&qword_140E2DB68, v8);
      }
    }
    if ( (Value & 2) != 0 )
    {
      v12 = a6;
      v39 = **a6;
      v13 = MiSwizzleInvalidPte((16 * ((*a6)[4] & 0x3E | 0x40)) | ((((_QWORD)*a6 - qword_140E37F50) << 9) + 4096) & 0x3FFFFFFFFFF000LL);
      v33 = v13;
      a5.Value = *(_BYTE *)(v14 + 34) & 7;
      if ( a5.Value == 2 && (unsigned int)MiDetermineNewPfnHeatState(0, 1u, 0LL) )
      {
        v15 = v33;
        if ( (unsigned __int64)&v33 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)&v33 <= 0xFFFFF6FB7DBED7F8uLL
          && (v33 & 1) != 0
          && ((v33 & 0x20) == 0 || (v33 & 0x42) == 0) )
        {
          v16 = MiPteHasShadow();
          if ( v16 )
          {
            KernelWaitTime = v16[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v19 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v33 >> 3) & 0x1FF));
              if ( (v19 & 0x20) != 0 )
              {
                v17 |= 0x20uLL;
              }
              v15 = v17 | 0x42;
              if ( (v19 & 0x42) == 0 )
              {
                v15 = v17;
              }
            }
          }
        }
        v33 = ((-(__int64)((v15 & 0x400) != 0) & 0xFFFFFFFFFFFF0004uLL) + 0x10000) | v15;
        v13 = v33;
      }
      v20 = BugCheckParameter4;
      a3[1].m128i_i64[0] = v13;
      a3[2].m128i_i64[1] |= 0x8000000000000000uLL;
      v21 = (*((_DWORD *)*v12 + 8) >> 1) & 0x1F;
      ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)v20);
      v22 = ContainingPageTable;
      MiSetPfnContainingFrame((__int64)a3, ContainingPageTable);
      if ( a5.Value == 6 )
      {
        ValidPte = MiMakeValidPte((unsigned __int64)v20, v11, v21);
      }
      else
      {
        ValidPte = MiMakeTransitionPte(v11, v21);
      }
      v24 = ValidPte;
      v25 = 0LL;
      v26 = 3 * v8;
      if ( 48 * v8 )
      {
        v27 = v39;
        v28 = a6;
        v34 = &v9[v26];
        v29 = (LONG *)(v39 + 72);
        do
        {
          a3->m128i_i64[1] = (__int64)v20;
          *v9 = _mm_loadu_si128(a3);
          v9[1] = _mm_loadu_si128(a3 + 1);
          v9[2] = _mm_loadu_si128(a3 + 2);
          if ( !v28[3] )
          {
            goto LABEL_33;
          }
          ExAcquireSpinLockExclusiveAtDpcLevel(v29);
          v30 = MiLookupFixupExtentByPte(v27, v20);
          v31 = v30;
          if ( v30 )
          {
            v36 = _mm_loadu_si128(a3);
            v37 = _mm_loadu_si128(a3 + 1);
            v38[0] = _mm_loadu_si128(a3 + 2);
            v38[0].m128i_i32[0] = v38[0].m128i_i32[0] & 0xFFF80000 | 0x70001;
            ++v25;
            *v9 = _mm_loadu_si128(&v36);
            v9[1] = _mm_loadu_si128(&v37);
            v9[2] = _mm_loadu_si128(v38);
            *v30 = v9;
          }
          ExReleaseSpinLockExclusiveFromDpcLevel(v29);
          if ( !v31 )
          {
LABEL_33:
            *v20 = v24;
            v24 = (v24 + 4096) ^ ((v24 + 4096) ^ v24) & 0xFFF0000000000FFFuLL;
          }
          v27 = v39;
          ++v20;
          v9 += 3;
        }
        while ( v9 != v34 );
        v8 = a2;
        v22 = ContainingPageTable;
        v12 = a6;
      }
      if ( v25 != v8 )
      {
        if ( v12[3] )
        {
          MiReferenceControlAreaPfn(**v12, (__int64)*v12, v8 - v25);
        }
        v32 = 48 * v22 - 0x220000000000LL;
        a5.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&a5);
          }
          while ( *(__int64 *)(v32 + 24) < 0 );
        }
        *(_QWORD *)(v32 + 24) = (v8 + *(_QWORD *)(v32 + 24) - v25) ^ (*(_QWORD *)(v32 + 24) ^ (v8
                                                                                             + *(_QWORD *)(v32 + 24)
                                                                                             - v25)) & 0xC000000000000000uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      MiCreateInitialPfns(a1, v8, a3);
    }
  }
}
