/*
 * XREFs of MiInsertFreeZeroPage
 * Callers:
 *     MiInsertPageInFreeOrZeroedList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MI_PAGE_TO_FULL_COLOR
 *     MiClearFileOnlyPfn
 *     MiClearPfnImageVerified
 *     MiClearPfnReuseFields
 *     MiCoalesceFreeSmallPages
 *     MiColorHasSlists
 *     MiDecreaseAvailablePages
 *     MiFreeSlabPage
 *     MiFreeZeroPageSlistSufficient
 *     MiGetPfnPageSizeIndex
 *     MiGetPfnSlabType
 *     MiIncreaseAvailablePages
 *     MiInsertPageInList
 *     MiRecordLargePageCandidate
 *     MiSetPfnSlist
 *     MiSimpleInsertPage
 *     MiSufficientAvailablePages
 *     MiUpdateLargePageCandidateValue
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiInsertFreeZeroPage(ULONG_PTR BugCheckParameter2, __int16 a2, _QWORD *a3, __int64 *a4)
{
  ULONG_PTR v4; // rdi
  __m128i *v9; // rsi
  unsigned int *v10; // rbx
  unsigned int PfnPageSizeIndex; // eax
  unsigned __int64 v12; // rdx
  __int64 v13; // r13
  unsigned __int64 *v14; // r8
  signed __int64 v15; // rdx
  signed __int64 v16; // rax
  signed __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r11
  int PfnSlabType; // eax
  __int64 v21; // r9
  int v22; // r10d
  __int64 v23; // r11
  __int64 v24; // r8
  unsigned int v25; // eax
  int v26; // edx
  unsigned __int64 v27; // rbx
  char *v28; // r13
  unsigned int v29; // ecx
  int v30; // r9d
  unsigned __int64 v31; // r10
  __int64 v32; // rax
  __int64 v33; // r8
  unsigned __int64 v34; // rax
  bool v35; // zf
  BOOL v36; // eax
  __int64 v37; // r13
  unsigned int v38; // ecx
  __int64 v39; // r10
  PEX_SPIN_LOCK v40; // r11
  __int64 v41; // r8
  unsigned int *v42; // rax
  _BOOL8 v43; // rsi
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned int v46; // eax
  __int64 v47; // r8
  __int64 v48; // r10
  unsigned __int8 v49; // r11
  unsigned __int64 v50; // rcx
  char *v51; // rbx
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // r11
  unsigned int v55; // r9d
  __int64 v56; // r10
  unsigned int v57; // edx
  int v58; // edx
  __int64 v59; // rcx
  __int64 v60; // rdi
  __int64 v61; // rcx
  int v62; // edi
  char v63; // r8
  int v64; // esi
  volatile signed __int64 *v65; // rax
  signed __int64 v66; // rax
  unsigned __int64 v67; // rdx
  signed __int64 v68; // rtt
  _DWORD *v69; // r8
  __int64 v70; // rdx
  __int64 v71; // rax
  unsigned __int64 v72; // rax
  __int64 v73; // r10
  __int64 v74; // rcx
  unsigned int v75; // ebx
  unsigned int v76; // r8d
  signed __int32 v77[8]; // [rsp+0h] [rbp-E8h] BYREF
  unsigned int v78; // [rsp+30h] [rbp-B8h] BYREF
  int v79; // [rsp+34h] [rbp-B4h]
  __int64 v80; // [rsp+38h] [rbp-B0h]
  __int64 v81; // [rsp+40h] [rbp-A8h]
  __int64 v82; // [rsp+48h] [rbp-A0h]
  __int64 v83; // [rsp+50h] [rbp-98h]
  unsigned __int64 v84; // [rsp+58h] [rbp-90h]
  __int64 v85; // [rsp+60h] [rbp-88h]
  PEX_SPIN_LOCK SpinLock; // [rsp+68h] [rbp-80h]
  __int64 v87; // [rsp+70h] [rbp-78h]
  __int64 v88; // [rsp+78h] [rbp-70h]
  unsigned int *v89; // [rsp+80h] [rbp-68h]
  __int64 v90; // [rsp+88h] [rbp-60h]
  __int64 v91; // [rsp+90h] [rbp-58h]
  __int64 v92; // [rsp+98h] [rbp-50h]
  __int64 v93; // [rsp+A0h] [rbp-48h]
  __int64 v94; // [rsp+F0h] [rbp+8h] BYREF
  int v95; // [rsp+100h] [rbp+18h]
  int v96; // [rsp+108h] [rbp+20h]

  *a3 = 0LL;
  v4 = 6 * BugCheckParameter2;
  *a4 = 0LL;
  v9 = (__m128i *)(48 * BugCheckParameter2 - 0x220000000000LL);
  if ( (v9[2].m128i_i64[1] & 0x20000000000000LL) != 0 )
  {
    MiClearPfnImageVerified(48 * BugCheckParameter2 - 0x220000000000LL, 12);
    MiClearFileOnlyPfn(v9);
    return;
  }
  v10 = (unsigned int *)(48 * BugCheckParameter2 - 0x21FFFFFFFFE0LL);
  LODWORD(v94) = *v10;
  v89 = v10;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(48 * BugCheckParameter2 - 0x220000000000LL);
  v12 = (unsigned __int64)v9[2].m128i_i64[1] >> 43;
  v96 = PfnPageSizeIndex;
  v87 = PfnPageSizeIndex;
  v83 = MiPageSizes[PfnPageSizeIndex];
  v13 = *((_QWORD *)qword_140E2EF88 + (v12 & 0x3FF));
  v81 = v13;
  if ( (a2 & 1) != 0 )
  {
    v88 = 3264LL;
    v95 = 0;
    v79 = 0;
    v91 = 0LL;
    v93 = 704LL;
    v82 = 13856LL;
    v90 = 13768LL;
    v84 = 8LL;
    v85 = 14064LL;
    v92 = 92LL;
    MiClearPfnImageVerified((ULONG_PTR)v9, 12);
  }
  else
  {
    v69 = (_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL);
    if ( (a2 & 0x100) != 0 )
    {
      *(_QWORD *)(8 * v4 - 0x21FFFFFFFFE8LL) &= ~0x4000000000000000uLL;
      *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) = *v69 & 0xFFF8FFFF | 0x50000;
      *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) |= 0x10000000u;
      MiInsertPageInList((ULONG_PTR)v9, 0x100u, (__int64)v69, 0xFFFFDE0000000018uLL);
      return;
    }
    MiClearPfnImageVerified((ULONG_PTR)v9, 12);
    v95 = 1;
    v93 = 712LL;
    v88 = 3392LL;
    v79 = 0x10000;
    v82 = 13864LL;
    v90 = 13784LL;
    v84 = 16LL;
    v85 = 14072LL;
    v91 = 2LL;
    v92 = 94LL;
  }
  _InterlockedOr(v77, 0);
  v14 = (unsigned __int64 *)(8 * v4 - 0x21FFFFFFFFE8LL);
  *v14 = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*v14 ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
  if ( (v9[2].m128i_i64[1] & 0x20000000000000LL) == 0 )
  {
    *v10 = *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) & 0xF8FFFFFF;
  }
  *v14 = *(_QWORD *)(8 * v4 - 0x21FFFFFFFFE8LL) & 0xBFFFFFFFFFFFFFFFuLL;
  *(_QWORD *)(8 * v4 - 0x21FFFFFFFFF8LL) |= 0x8000000000000000uLL;
  v15 = v9[2].m128i_i64[1];
  v16 = _InterlockedCompareExchange64(&v9[2].m128i_i64[1], v15 & 0x8FFFFFFFFFFFFFFFuLL, v15);
  if ( v15 != v16 )
  {
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64(&v9[2].m128i_i64[1], v16 & 0x8FFFFFFFFFFFFFFFuLL, v16);
    }
    while ( v17 != v16 );
  }
  MiClearPfnReuseFields((__int64)v9);
  if ( (a2 & 0x1000) != 0 )
  {
    *(_DWORD *)(v19 + 8 * v4) = *(_DWORD *)(v19 + 8 * v4) & 0xFFF8FFFF | 0x50000;
    return;
  }
  PfnSlabType = MiGetPfnSlabType(v18);
  if ( PfnSlabType == 9 )
  {
    v24 = *(_DWORD *)(v23 + 8 * v4) >> 30;
    if ( (*(_DWORD *)(v23 + 8 * v4) & 0x40000000) == 0 )
    {
      v25 = MI_PAGE_TO_FULL_COLOR(BugCheckParameter2);
      v26 = 0;
      v27 = v25;
      v80 = *(_QWORD *)(v13 + 16);
      v78 = 0;
      SpinLock = (PEX_SPIN_LOCK)(56320LL * ((v25 >> 9) & 0x3F));
      v28 = (char *)SpinLock + v80;
      v29 = v79 | *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) & 0xFFF8FFFF;
      v30 = a2 & 0x400;
      v79 = v30;
      v31 = 0xFFFFDE0000000010uLL;
      *v89 = v29;
      v32 = *(_QWORD *)(8 * v4 - 0x21FFFFFFFFF0LL);
      if ( v32 && qword_140E2DB00 )
      {
        if ( (v32 & 0x10) != 0 )
        {
          LODWORD(v32) = v32 & 0xFFFFFFEF;
        }
        else
        {
          LODWORD(v32) = qword_140E2DB08 & v32;
        }
      }
      v33 = (unsigned int)v32;
      v34 = (unsigned int)v32 | -(__int64)(v30 != 0) & 0xFFFFFFFD00000000uLL;
      if ( qword_140E2DB00 )
      {
        if ( (qword_140E2DB00 & v34) != 0 )
        {
          v72 = 0xFFFFFFFD00000010uLL;
          if ( (a2 & 0x400) == 0 )
          {
            v72 = 16LL;
          }
          v34 = v33 | v72;
        }
        else
        {
          v34 |= qword_140E2DB00;
        }
      }
      v35 = v96 == 3;
      *(_QWORD *)(8 * v4 - 0x21FFFFFFFFF0LL) = v34;
      if ( v35 && !dword_140E2F068 && (a2 & 0x4040) == 0 )
      {
        if ( (a2 & 0x200) == 0 )
        {
          if ( (MiCoalesceFreeSmallPages(BugCheckParameter2, 1) & 1) != 0 )
          {
            return;
          }
          v26 = v78;
          v30 = v79;
          v31 = 0xFFFFDE0000000010uLL;
        }
        if ( !v30 && MiColorHasSlists(v27) )
        {
          v36 = MiFreeZeroPageSlistSufficient((__int64)v28, v27, v95);
          v26 = v78;
          v31 = 0xFFFFDE0000000010uLL;
          if ( !v36 )
          {
            v26 = 1;
          }
        }
      }
      *(_QWORD *)(v31 + 8 * v4) &= 0xFFFFFFFFEFFFF3FFuLL;
      if ( v26 && (unsigned int)MiSufficientAvailablePages(v81, 0x420uLL) )
      {
        if ( (*(_BYTE *)(8 * v4 - 0x21FFFFFFFFDELL) & 7) != 5 )
        {
          *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) = *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) & 0xFFF8FFFF | 0x50000;
        }
        MiSetPfnSlist((__int64)v9, v95);
        v73 = WORD1(v27) & 3;
        v74 = 16LL * ((unsigned __int8)v27 % (unsigned int)dword_140E2DB40[v73]);
        v75 = (unsigned __int8)v27 % (unsigned int)dword_140E2DB40[v73];
        if ( !RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)&v28[v82] + v74), (PSLIST_ENTRY)v9) )
        {
          _InterlockedOr(
            (volatile signed __int32 *)(*(_QWORD *)&v28[v90] + 4 * ((unsigned __int64)(v75 % dword_140E2DB4C) >> 5)),
            1 << ((v75 % dword_140E2DB4C) & 0x1F));
        }
        return;
      }
      v37 = 0LL;
      v38 = ((unsigned int)v94 >> 22) & 3;
      LODWORD(v94) = v38;
      if ( (a2 & 0x4000) == 0 )
      {
        MiIncreaseAvailablePages(v81, v83);
        v38 = v94;
      }
      v39 = v81;
      v40 = SpinLock;
      v41 = v87 << 10;
      v42 = (unsigned int *)((char *)&SpinLock[256 * v87] + v80);
      v87 <<= 10;
      v89 = v42;
      _InterlockedIncrement64((volatile signed __int64 *)((char *)v42 + v84));
      v43 = 0LL;
      if ( BugCheckParameter2 < 0x100000 )
      {
        v43 = v96 != 3;
      }
      v44 = (8 * (v43 + v38 + 2 * v43)) | (unsigned __int64)v40;
      v45 = v80;
      _InterlockedIncrement64((volatile signed __int64 *)((v41 | 0x18) + v80 + v44));
      v46 = (unsigned int)v27 >> 8;
      LOBYTE(v46) = BYTE1(v27) & 1;
      v78 = v46;
      if ( v96 == 3 )
      {
        if ( (unsigned __int8)byte_140E2DAD8 > 1u )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v85
                                                            + v45
                                                            + ((unsigned __int64)v40 | (16LL * (unsigned __int8)v46))));
        }
        MiUpdateLargePageCandidateValue(v39, BugCheckParameter2, 3, 1, 0LL);
        LOBYTE(v46) = v78;
      }
      v47 = WORD1(v27) & 3;
      v48 = ((unsigned int)v27 >> 15) & 1;
      if ( (unsigned __int8)byte_140E2DAD8 > 1u )
      {
        v49 = v46;
      }
      else
      {
        v49 = 0;
      }
      LODWORD(v82) = (unsigned __int8)v27;
      v50 = v27;
      v84 = v27;
      v51 = (char *)SpinLock + v80;
      v85 = (v50 >> 16) & 3;
      v52 = 88LL * ((unsigned int)v82 % dword_140E2DB40[v85]);
      v53 = *(_QWORD *)((char *)&SpinLock[256 * v47
                                        + 200
                                        + 16 * v48
                                        + 8 * v48
                                        + 4 * v49
                                        + 4 * v91
                                        + 2 * v49
                                        + 2 * v91
                                        + 2 * (unsigned int)v94]
                      + v80);
      v80 = v53 + v52;
      SpinLock = (PEX_SPIN_LOCK)(v52 + 32 + v53);
      ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
      v54 = v80;
      if ( *(_QWORD *)v80 == 0x3FFFFFFFFFLL )
      {
        v55 = *(_DWORD *)(v80 + 24);
        v56 = HIWORD(v55) & 3;
        v57 = (unsigned __int8)v55 % (unsigned int)dword_140E2DB40[v56];
        _InterlockedOr64(
          (volatile signed __int64 *)(*(_QWORD *)&v51[1024 * v56
                                                    + 136
                                                    + 96 * ((v55 >> 15) & 1)
                                                    + 32 * ((v55 >> 18) & 3)
                                                    + 16 * ((v55 >> 20) & 1)]
                                    + 8 * ((unsigned __int64)v57 >> 6)),
          1LL << (v57 & 0x3F));
      }
      v58 = v96;
      if ( v96 == 3
        || (_InterlockedIncrement64((volatile signed __int64 *)&v89[2
                                                                  * ((unsigned __int8)v78 | (unsigned __int64)(4 * v43))
                                                                  + 2 * v92]),
            _InterlockedIncrement64((volatile signed __int64 *)&v51[(v87 | (16 * v43)) + v93]),
            LOWORD(v94) = 0,
            v78 = 0,
            v59 = (*(_QWORD *)(8 * v4 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL,
            v60 = *((_QWORD *)qword_140E2EF88 + v59),
            !*(_BYTE *)(v60 + 16486)) )
      {
LABEL_45:
        v62 = v79;
        if ( *(_DWORD *)(v54 + 28) == 1 )
        {
          v63 = 8;
        }
        else
        {
          LODWORD(v94) = 0;
          if ( a2 < 0 || v79 )
          {
            v63 = v94;
          }
          else
          {
            v63 = 1;
          }
        }
        MiSimpleInsertPage(v54, BugCheckParameter2, v63);
        v64 = v95;
        if ( v95 || v62 || v83 != 1 )
        {
          v65 = (volatile signed __int64 *)(v88 + 16 + v81);
          if ( v83 != 1 )
          {
            _InterlockedAdd64(v65, v83);
            goto LABEL_50;
          }
        }
        else
        {
          v70 = (unsigned int)v82 % dword_140E2DB40[v85];
          v71 = *(_QWORD *)&v51[8 * ((v84 >> 18) & 3) + 4096];
          ++*(_QWORD *)(v71 + 8 * v70);
          v65 = (volatile signed __int64 *)(v88 + v81 + 16);
        }
        _InterlockedIncrement64(v65);
LABEL_50:
        ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
        if ( (a2 & 0x2000) != 0 )
        {
          v66 = *((_QWORD *)v51 + 1764);
          do
          {
            v67 = (v66 - 1) ^ v66;
            if ( (_WORD)v66 == 1 )
            {
              v67 = v66 ^ v67 & 0xFFFFFFFFFFFF0000uLL ^ (((v66 - 1) ^ v67 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
            }
            v68 = v66;
            v66 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v51 + 1764,
                    (v66 - 1) ^ v67 & 0xFFFFFFFFFFFF0000uLL,
                    v66);
          }
          while ( v68 != v66 );
        }
        if ( v64 == 1 )
        {
          *a3 = v51;
        }
        if ( v37
          && (a2 & 0x200) == 0
          && (MiFlags & 0x30) != 0
          && (v96 != 1 || _bittest64(&KeFeatureBits, 0x25u))
          && !*(_DWORD *)(v37 + 4) )
        {
          *a4 = v37;
        }
        return;
      }
      v61 = *((_QWORD *)qword_140E2EF88 + v59);
      if ( !v58 )
      {
        MiUpdateLargePageCandidateValue(v61, BugCheckParameter2, 0, 1, 0LL);
        goto LABEL_44;
      }
      if ( v58 == 2 )
      {
        MiUpdateLargePageCandidateValue(v61, BugCheckParameter2, 2, 1, (volatile signed __int16 *)&v94);
        if ( (unsigned __int64)(unsigned __int16)v94 >> 10 != 32 )
        {
LABEL_44:
          v54 = v80;
          goto LABEL_45;
        }
        v76 = 1;
      }
      else
      {
        MiUpdateLargePageCandidateValue(v61, BugCheckParameter2, v58, 1, (volatile signed __int16 *)&v78);
        if ( (v78 & 0x1FF80000) != 0x10000000LL || !_bittest64(&KeFeatureBits, 0x25u) )
        {
          goto LABEL_44;
        }
        v76 = 0;
      }
      v37 = MiRecordLargePageCandidate(v60, BugCheckParameter2, v76, 8);
      goto LABEL_44;
    }
    if ( (a2 & 0x4000) != 0 )
    {
      MiDecreaseAvailablePages(v13, v83, 0xFFFFFFFFFFFFFFFFuLL, 0);
    }
    MiInsertPageInList((ULONG_PTR)v9, 0x20u, v24, v21);
  }
  else if ( (a2 & 0x800) == 0 )
  {
    MiFreeSlabPage((__int64)v9, PfnSlabType, v22);
  }
}
