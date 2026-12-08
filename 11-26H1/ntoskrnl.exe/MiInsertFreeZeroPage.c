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
  int v21; // r10d
  __int64 v22; // r11
  unsigned int v23; // eax
  int v24; // edx
  unsigned __int64 v25; // rbx
  char *v26; // r13
  unsigned int v27; // ecx
  int v28; // r9d
  unsigned __int64 v29; // r10
  __int64 v30; // rax
  __int64 v31; // r8
  unsigned __int64 v32; // rax
  bool v33; // zf
  BOOL v34; // eax
  __int64 v35; // r13
  unsigned int v36; // ecx
  __int64 v37; // r10
  PEX_SPIN_LOCK v38; // r11
  __int64 v39; // r8
  unsigned int *v40; // rax
  _BOOL8 v41; // rsi
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // r8
  __int64 v46; // r10
  unsigned __int8 v47; // r11
  unsigned __int64 v48; // rcx
  char *v49; // rbx
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // r11
  unsigned int v53; // r9d
  __int64 v54; // r10
  unsigned int v55; // edx
  int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rcx
  int v60; // edi
  char v61; // r8
  int v62; // esi
  volatile signed __int64 *v63; // rax
  signed __int64 v64; // rax
  unsigned __int64 v65; // rdx
  signed __int64 v66; // rtt
  __int64 v67; // rdx
  __int64 v68; // rax
  unsigned __int64 v69; // rax
  __int64 v70; // r10
  __int64 v71; // rcx
  unsigned int v72; // ebx
  unsigned int v73; // r8d
  signed __int32 v74[8]; // [rsp+0h] [rbp-E8h] BYREF
  unsigned int v75; // [rsp+30h] [rbp-B8h] BYREF
  int v76; // [rsp+34h] [rbp-B4h]
  __int64 v77; // [rsp+38h] [rbp-B0h]
  __int64 v78; // [rsp+40h] [rbp-A8h]
  __int64 v79; // [rsp+48h] [rbp-A0h]
  __int64 v80; // [rsp+50h] [rbp-98h]
  unsigned __int64 v81; // [rsp+58h] [rbp-90h]
  __int64 v82; // [rsp+60h] [rbp-88h]
  PEX_SPIN_LOCK SpinLock; // [rsp+68h] [rbp-80h]
  __int64 v84; // [rsp+70h] [rbp-78h]
  __int64 v85; // [rsp+78h] [rbp-70h]
  unsigned int *v86; // [rsp+80h] [rbp-68h]
  __int64 v87; // [rsp+88h] [rbp-60h]
  __int64 v88; // [rsp+90h] [rbp-58h]
  __int64 v89; // [rsp+98h] [rbp-50h]
  __int64 v90; // [rsp+A0h] [rbp-48h]
  __int64 v91; // [rsp+F0h] [rbp+8h] BYREF
  int v92; // [rsp+100h] [rbp+18h]
  int v93; // [rsp+108h] [rbp+20h]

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
  LODWORD(v91) = *v10;
  v86 = v10;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(48 * BugCheckParameter2 - 0x220000000000LL);
  v12 = (unsigned __int64)v9[2].m128i_i64[1] >> 43;
  v93 = PfnPageSizeIndex;
  v84 = PfnPageSizeIndex;
  v80 = MiPageSizes[PfnPageSizeIndex];
  v13 = *((_QWORD *)qword_140E2EF88 + (v12 & 0x3FF));
  v78 = v13;
  if ( (a2 & 1) != 0 )
  {
    v85 = 3264LL;
    v92 = 0;
    v76 = 0;
    v88 = 0LL;
    v90 = 704LL;
    v79 = 13856LL;
    v87 = 13768LL;
    v81 = 8LL;
    v82 = 14064LL;
    v89 = 92LL;
    MiClearPfnImageVerified((ULONG_PTR)v9, 12);
  }
  else
  {
    if ( (a2 & 0x100) != 0 )
    {
      *(_QWORD *)(8 * v4 - 0x21FFFFFFFFE8LL) &= ~0x4000000000000000uLL;
      *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) = *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) & 0xFFF8FFFF | 0x50000;
      *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) |= 0x10000000u;
      MiInsertPageInList((ULONG_PTR)v9, 0x100u);
      return;
    }
    MiClearPfnImageVerified((ULONG_PTR)v9, 12);
    v92 = 1;
    v90 = 712LL;
    v85 = 3392LL;
    v76 = 0x10000;
    v79 = 13864LL;
    v87 = 13784LL;
    v81 = 16LL;
    v82 = 14072LL;
    v88 = 2LL;
    v89 = 94LL;
  }
  _InterlockedOr(v74, 0);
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
    if ( (*(_DWORD *)(v22 + 8 * v4) & 0x40000000) == 0 )
    {
      v23 = MI_PAGE_TO_FULL_COLOR(BugCheckParameter2);
      v24 = 0;
      v25 = v23;
      v77 = *(_QWORD *)(v13 + 16);
      v75 = 0;
      SpinLock = (PEX_SPIN_LOCK)(56320LL * ((v23 >> 9) & 0x3F));
      v26 = (char *)SpinLock + v77;
      v27 = v76 | *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) & 0xFFF8FFFF;
      v28 = a2 & 0x400;
      v76 = v28;
      v29 = 0xFFFFDE0000000010uLL;
      *v86 = v27;
      v30 = *(_QWORD *)(8 * v4 - 0x21FFFFFFFFF0LL);
      if ( v30 && qword_140E2DB00 )
      {
        if ( (v30 & 0x10) != 0 )
        {
          LODWORD(v30) = v30 & 0xFFFFFFEF;
        }
        else
        {
          LODWORD(v30) = qword_140E2DB08 & v30;
        }
      }
      v31 = (unsigned int)v30;
      v32 = (unsigned int)v30 | -(__int64)(v28 != 0) & 0xFFFFFFFD00000000uLL;
      if ( qword_140E2DB00 )
      {
        if ( (qword_140E2DB00 & v32) != 0 )
        {
          v69 = 0xFFFFFFFD00000010uLL;
          if ( (a2 & 0x400) == 0 )
          {
            v69 = 16LL;
          }
          v32 = v31 | v69;
        }
        else
        {
          v32 |= qword_140E2DB00;
        }
      }
      v33 = v93 == 3;
      *(_QWORD *)(8 * v4 - 0x21FFFFFFFFF0LL) = v32;
      if ( v33 && !dword_140E2F068 && (a2 & 0x4040) == 0 )
      {
        if ( (a2 & 0x200) == 0 )
        {
          if ( (MiCoalesceFreeSmallPages(BugCheckParameter2, 1) & 1) != 0 )
          {
            return;
          }
          v24 = v75;
          v28 = v76;
          v29 = 0xFFFFDE0000000010uLL;
        }
        if ( !v28 && MiColorHasSlists(v25) )
        {
          v34 = MiFreeZeroPageSlistSufficient((__int64)v26, v25, v92);
          v24 = v75;
          v29 = 0xFFFFDE0000000010uLL;
          if ( !v34 )
          {
            v24 = 1;
          }
        }
      }
      *(_QWORD *)(v29 + 8 * v4) &= 0xFFFFFFFFEFFFF3FFuLL;
      if ( v24 && (unsigned int)MiSufficientAvailablePages(v78, 0x420uLL) )
      {
        if ( (*(_BYTE *)(8 * v4 - 0x21FFFFFFFFDELL) & 7) != 5 )
        {
          *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) = *(_DWORD *)(8 * v4 - 0x21FFFFFFFFE0LL) & 0xFFF8FFFF | 0x50000;
        }
        MiSetPfnSlist((__int64)v9, v92);
        v70 = WORD1(v25) & 3;
        v71 = 16LL * ((unsigned __int8)v25 % (unsigned int)dword_140E2DB40[v70]);
        v72 = (unsigned __int8)v25 % (unsigned int)dword_140E2DB40[v70];
        if ( !RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)&v26[v79] + v71), (PSLIST_ENTRY)v9) )
        {
          _InterlockedOr(
            (volatile signed __int32 *)(*(_QWORD *)&v26[v87] + 4 * ((unsigned __int64)(v72 % dword_140E2DB4C) >> 5)),
            1 << ((v72 % dword_140E2DB4C) & 0x1F));
        }
        return;
      }
      v35 = 0LL;
      v36 = ((unsigned int)v91 >> 22) & 3;
      LODWORD(v91) = v36;
      if ( (a2 & 0x4000) == 0 )
      {
        MiIncreaseAvailablePages(v78, v80);
        v36 = v91;
      }
      v37 = v78;
      v38 = SpinLock;
      v39 = v84 << 10;
      v40 = (unsigned int *)((char *)&SpinLock[256 * v84] + v77);
      v84 <<= 10;
      v86 = v40;
      _InterlockedIncrement64((volatile signed __int64 *)((char *)v40 + v81));
      v41 = 0LL;
      if ( BugCheckParameter2 < 0x100000 )
      {
        v41 = v93 != 3;
      }
      v42 = (8 * (v41 + v36 + 2 * v41)) | (unsigned __int64)v38;
      v43 = v77;
      _InterlockedIncrement64((volatile signed __int64 *)((v39 | 0x18) + v77 + v42));
      v44 = (unsigned int)v25 >> 8;
      LOBYTE(v44) = BYTE1(v25) & 1;
      v75 = v44;
      if ( v93 == 3 )
      {
        if ( (unsigned __int8)byte_140E2DAD8 > 1u )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v82
                                                            + v43
                                                            + ((unsigned __int64)v38 | (16LL * (unsigned __int8)v44))));
        }
        MiUpdateLargePageCandidateValue(v37, BugCheckParameter2, 3, 1, 0LL);
        LOBYTE(v44) = v75;
      }
      v45 = WORD1(v25) & 3;
      v46 = ((unsigned int)v25 >> 15) & 1;
      if ( (unsigned __int8)byte_140E2DAD8 > 1u )
      {
        v47 = v44;
      }
      else
      {
        v47 = 0;
      }
      LODWORD(v79) = (unsigned __int8)v25;
      v48 = v25;
      v81 = v25;
      v49 = (char *)SpinLock + v77;
      v82 = (v48 >> 16) & 3;
      v50 = 88LL * ((unsigned int)v79 % dword_140E2DB40[v82]);
      v51 = *(_QWORD *)((char *)&SpinLock[256 * v45
                                        + 200
                                        + 16 * v46
                                        + 8 * v46
                                        + 4 * v47
                                        + 4 * v88
                                        + 2 * v47
                                        + 2 * v88
                                        + 2 * (unsigned int)v91]
                      + v77);
      v77 = v51 + v50;
      SpinLock = (PEX_SPIN_LOCK)(v50 + 32 + v51);
      ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
      v52 = v77;
      if ( *(_QWORD *)v77 == 0x3FFFFFFFFFLL )
      {
        v53 = *(_DWORD *)(v77 + 24);
        v54 = HIWORD(v53) & 3;
        v55 = (unsigned __int8)v53 % (unsigned int)dword_140E2DB40[v54];
        _InterlockedOr64(
          (volatile signed __int64 *)(*(_QWORD *)&v49[1024 * v54
                                                    + 136
                                                    + 96 * ((v53 >> 15) & 1)
                                                    + 32 * ((v53 >> 18) & 3)
                                                    + 16 * ((v53 >> 20) & 1)]
                                    + 8 * ((unsigned __int64)v55 >> 6)),
          1LL << (v55 & 0x3F));
      }
      v56 = v93;
      if ( v93 == 3
        || (_InterlockedIncrement64((volatile signed __int64 *)&v86[2
                                                                  * ((unsigned __int8)v75 | (unsigned __int64)(4 * v41))
                                                                  + 2 * v89]),
            _InterlockedIncrement64((volatile signed __int64 *)&v49[(v84 | (16 * v41)) + v90]),
            LOWORD(v91) = 0,
            v75 = 0,
            v57 = (*(_QWORD *)(8 * v4 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL,
            v58 = *((_QWORD *)qword_140E2EF88 + v57),
            !*(_BYTE *)(v58 + 16486)) )
      {
LABEL_45:
        v60 = v76;
        if ( *(_DWORD *)(v52 + 28) == 1 )
        {
          v61 = 8;
        }
        else
        {
          LODWORD(v91) = 0;
          if ( a2 < 0 || v76 )
          {
            v61 = v91;
          }
          else
          {
            v61 = 1;
          }
        }
        MiSimpleInsertPage(v52, BugCheckParameter2, v61);
        v62 = v92;
        if ( v92 || v60 || v80 != 1 )
        {
          v63 = (volatile signed __int64 *)(v85 + 16 + v78);
          if ( v80 != 1 )
          {
            _InterlockedAdd64(v63, v80);
            goto LABEL_50;
          }
        }
        else
        {
          v67 = (unsigned int)v79 % dword_140E2DB40[v82];
          v68 = *(_QWORD *)&v49[8 * ((v81 >> 18) & 3) + 4096];
          ++*(_QWORD *)(v68 + 8 * v67);
          v63 = (volatile signed __int64 *)(v85 + v78 + 16);
        }
        _InterlockedIncrement64(v63);
LABEL_50:
        ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
        if ( (a2 & 0x2000) != 0 )
        {
          v64 = *((_QWORD *)v49 + 1764);
          do
          {
            v65 = (v64 - 1) ^ v64;
            if ( (_WORD)v64 == 1 )
            {
              v65 = v64 ^ v65 & 0xFFFFFFFFFFFF0000uLL ^ (((v64 - 1) ^ v65 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
            }
            v66 = v64;
            v64 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v49 + 1764,
                    (v64 - 1) ^ v65 & 0xFFFFFFFFFFFF0000uLL,
                    v64);
          }
          while ( v66 != v64 );
        }
        if ( v62 == 1 )
        {
          *a3 = v49;
        }
        if ( v35
          && (a2 & 0x200) == 0
          && (MiFlags & 0x30) != 0
          && (v93 != 1 || _bittest64(&KeFeatureBits, 0x25u))
          && !*(_DWORD *)(v35 + 4) )
        {
          *a4 = v35;
        }
        return;
      }
      v59 = *((_QWORD *)qword_140E2EF88 + v57);
      if ( !v56 )
      {
        MiUpdateLargePageCandidateValue(v59, BugCheckParameter2, 0, 1, 0LL);
        goto LABEL_44;
      }
      if ( v56 == 2 )
      {
        MiUpdateLargePageCandidateValue(v59, BugCheckParameter2, 2, 1, (volatile signed __int16 *)&v91);
        if ( (unsigned __int64)(unsigned __int16)v91 >> 10 != 32 )
        {
LABEL_44:
          v52 = v77;
          goto LABEL_45;
        }
        v73 = 1;
      }
      else
      {
        MiUpdateLargePageCandidateValue(v59, BugCheckParameter2, v56, 1, (volatile signed __int16 *)&v75);
        if ( (v75 & 0x1FF80000) != 0x10000000LL || !_bittest64(&KeFeatureBits, 0x25u) )
        {
          goto LABEL_44;
        }
        v73 = 0;
      }
      v35 = MiRecordLargePageCandidate(v58, BugCheckParameter2, v73, 8);
      goto LABEL_44;
    }
    if ( (a2 & 0x4000) != 0 )
    {
      MiDecreaseAvailablePages(v13, v80, 0xFFFFFFFFFFFFFFFFuLL, 0);
    }
    MiInsertPageInList((ULONG_PTR)v9, 0x20u);
  }
  else if ( (a2 & 0x800) == 0 )
  {
    MiFreeSlabPage((__int64)v9, PfnSlabType, v21);
  }
}
