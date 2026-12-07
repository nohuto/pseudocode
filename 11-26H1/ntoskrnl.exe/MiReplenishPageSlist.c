/*
 * XREFs of MiReplenishPageSlist
 * Callers:
 *     MiGetPerfectColorHeadPage
 * Callees:
 *     InterlockedPushListSList
 *     MiAddPageToHeatList
 *     MiArePageContentsZero
 *     MiDecreaseAvailablePages
 *     MiGetPfnPageSizeIndex
 *     MiHugePfnPartition
 *     MiIncreaseAvailablePages
 *     MiIssuePageHeatList
 *     MiLocatePageCollisionByPfn
 *     MiMakeDemandZeroPte
 *     MiNodeFreeZeroPages
 *     MiPageToNode
 *     MiStopHugePageAccessor
 *     MiUpdateLargePageCandidateValue
 *     MiUpdateZeroFreeBitmap
 *     MiZeroPageWorkMapping
 *     RtlpInterlockedPushEntrySList
 */

unsigned __int64 __fastcall MiReplenishPageSlist(__int64 a1, int a2, unsigned int a3, unsigned int *a4)
{
  _WORD *v4; // r12
  __int64 v7; // r13
  unsigned __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  unsigned int v14; // eax
  unsigned __int8 v15; // dl
  __int64 v16; // rax
  unsigned __int8 v17; // dl
  __int64 v18; // r8
  __int64 *v19; // rsi
  __int64 v20; // r15
  __int64 v21; // rbx
  _SLIST_ENTRY *v22; // r14
  __int64 v23; // r8
  __int64 BugCheckParameter4; // r12
  unsigned __int64 v25; // rsi
  int v26; // edi
  __int64 v27; // rbp
  __int64 v28; // rdx
  _WORD *v29; // rdi
  signed __int64 v30; // rdx
  signed __int64 v31; // rax
  signed __int64 v32; // rcx
  __int64 v33; // rsi
  int *v34; // r13
  unsigned int v35; // r12d
  unsigned int v36; // ebx
  _SLIST_HEADER *v37; // rcx
  PSLIST_ENTRY v38; // rax
  __int64 v39; // r10
  unsigned __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // r15
  int v44; // ecx
  _QWORD *v45; // rbp
  int v46; // r11d
  __int64 v47; // r14
  unsigned int v48; // ebx
  int PfnPageSizeIndex; // eax
  _QWORD *v50; // rdx
  unsigned int v51; // ecx
  __int64 v52; // rax
  unsigned __int64 v53; // rcx
  unsigned int v54; // eax
  unsigned __int64 v55; // rcx
  _BOOL8 v56; // rax
  __int64 v57; // rbx
  unsigned __int64 v58; // rcx
  signed __int32 v59[8]; // [rsp+0h] [rbp-F8h] BYREF
  int v60; // [rsp+30h] [rbp-C8h]
  unsigned int v61; // [rsp+34h] [rbp-C4h]
  __int64 v62; // [rsp+38h] [rbp-C0h]
  unsigned __int64 v63; // [rsp+40h] [rbp-B8h]
  ULONG Count[2]; // [rsp+48h] [rbp-B0h]
  _WORD *v65; // [rsp+50h] [rbp-A8h]
  unsigned int v66; // [rsp+58h] [rbp-A0h]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-98h]
  __int64 v68; // [rsp+68h] [rbp-90h]
  __int64 *v69; // [rsp+70h] [rbp-88h]
  __int64 v70; // [rsp+78h] [rbp-80h]
  __int64 v71; // [rsp+80h] [rbp-78h]
  __int128 v72; // [rsp+88h] [rbp-70h]
  unsigned __int64 v73; // [rsp+98h] [rbp-60h]
  int *v74; // [rsp+A0h] [rbp-58h]
  __int64 *v75; // [rsp+A8h] [rbp-50h]
  unsigned __int64 v76; // [rsp+B0h] [rbp-48h]

  v4 = *(_WORD **)(a1 + 13896);
  v7 = a2;
  v72 = 0LL;
  result = *((unsigned int *)v4 + 1);
  v65 = v4;
  if ( (result & 0x10) == 0 )
  {
    v66 = (unsigned __int8)a3;
    v76 = a3;
    v70 = a2;
    v75 = (__int64 *)(a1 + 13856 + 8LL * a2);
    v9 = *v75;
    v10 = (unsigned __int8)a3 % (unsigned int)dword_140E2DB40[HIWORD(a3) & 3];
    v74 = &dword_140E2DB40[HIWORD(a3) & 3];
    v11 = *(unsigned __int16 *)(v9 + 16 * v10);
    result = *((unsigned int *)v4 + 4342);
    if ( v11 < result )
    {
      v12 = (int)result - v11;
      if ( (dword_140E36988 & 1) != 0 )
      {
        v58 = (*a4 >> 3) - a4[1];
        v60 = 1;
        if ( v12 >= v58 )
        {
          v12 = (unsigned int)v58;
        }
      }
      else
      {
        v60 = 0;
      }
      v13 = v12 + 64;
      v14 = a3 >> 8;
      LOBYTE(v14) = BYTE1(a3) & 1;
      v61 = v14;
      v15 = BYTE1(a3) & 1;
      if ( (_DWORD)v7 )
      {
        result = MiNodeFreeZeroPages(a1, v15, 0x80000);
        if ( result < v13 )
        {
          return result;
        }
        v68 = 3408LL;
      }
      else
      {
        result = MiNodeFreeZeroPages(a1, v15, 524304);
        if ( result < v13 )
        {
          return result;
        }
        result = *((unsigned __int8 *)v4 + 16485);
        if ( (_BYTE)result )
        {
          return result;
        }
        v68 = 3280LL;
      }
      v16 = (a3 >> 18) & 3;
      if ( (unsigned __int8)byte_140E2DAD8 > 1u )
      {
        v17 = v61;
      }
      else
      {
        v17 = 0;
      }
      v71 = (unsigned int)v16;
      v18 = v17 + 2 * (v7 + 2LL * ((a3 >> 15) & 1));
      v19 = (__int64 *)(88 * v10
                      + *(_QWORD *)(a1 + 8 * (v18 + v16 + 2 * v18 + ((unsigned __int64)(HIWORD(a3) & 3) << 7)) + 800));
      v69 = v19;
      if ( v12 > v19[2] )
      {
        v12 = v19[2];
      }
      result = *((_QWORD *)v4 + 2808) - v12;
      v63 = v12;
      if ( result >= 0x420 )
      {
        v20 = 0LL;
        v73 = v12;
        v21 = 0LL;
        *(_QWORD *)Count = 0LL;
        v62 = 0LL;
        v22 = 0LL;
        if ( (unsigned int)MiDecreaseAvailablePages((__int64)v4, v12, 0x420uLL, 0) )
        {
          BugCheckParameter4 = *v19;
          v23 = 0xFFFFDE0000000000uLL;
          v25 = 48 * *v19 - 0x220000000000LL;
          ListEntry = (PSLIST_ENTRY)v25;
          v26 = a3 & 0x30000;
          while ( !_interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
          {
            if ( !(_DWORD)v7 && (MiFlags & 0x80u) != 0LL && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
            {
              MiArePageContentsZero((__int64)(v25 + 0x220000000000LL) / 48, 1LL);
            }
            v43 = (__int64)(v25 + 0x220000000000LL) / 48;
            if ( dword_140E2F068 == 1 )
            {
              _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v43 >> 5)), 1 << (v43 & 0x1F));
            }
            else if ( dword_140E2F068 == 3 )
            {
              _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v43 >> 5)), ~(1 << v43));
            }
            v44 = *(_DWORD *)(v25 + 32);
            if ( (v44 & 0x30FFFF) != 0
              || (v44 & 0x70000u) > 0x10000
              || (v44 & 0x80000) != 0 && (v44 & 0x70000) != 0x10000
              || ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FF) != *v65 )
            {
              KeBugCheckEx(
                0x4Eu,
                0x98uLL,
                (__int64)(v25 + 0x220000000000LL) / 48,
                *(unsigned int *)(v25 + 32),
                BugCheckParameter4);
            }
            *(_DWORD *)(v25 + 32) = *(_DWORD *)(v25 + 32) & 0xFFF8FFFF | 0x50000;
            if ( (v44 & 0x80000) != 0 )
            {
              if ( v25 < 0xFFFFDE0000000000uLL || v25 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL )
              {
                v57 = (__int64)(v25 - qword_140E2EFC0) >> 3;
                v45 = MiStopHugePageAccessor((__int64 *)v25, 1);
                v47 = MiHugePfnPartition((_QWORD *)v25);
                v48 = MiPageToNode((unsigned __int64)(v57 & 0x3FFFFF) << 18);
                PfnPageSizeIndex = 0;
              }
              else
              {
                _mm_lfence();
                *(_DWORD *)(v25 + 32) &= ~0x80000u;
                v45 = *(_QWORD **)(v25 + 16);
                if ( !MiLocatePageCollisionByPfn((__int64)v45, (__int64)(v25 + 0x220000000000LL) / 48) )
                {
                  KeBugCheckEx(0x1Au, 0x1502uLL, v25, (ULONG_PTR)v45, (__int64)(v25 + 0x220000000000LL) / 48);
                }
                *(_QWORD *)(v25 + 16) = MiMakeDemandZeroPte(4);
                v47 = *((_QWORD *)qword_140E2EF88 + (*(_QWORD *)&v46 & (*(_QWORD *)(v25 + 40) >> 43)));
                v48 = MiPageToNode((__int64)(v25 + 0x220000000000LL) / 48);
                PfnPageSizeIndex = MiGetPfnPageSizeIndex(v25);
              }
              _InterlockedAdd64(
                (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(v47 + 16) + 56320LL * v48 + 14192) + 80LL),
                -MiPageSizes[PfnPageSizeIndex]);
              v45[3] |= 1uLL;
              v50 = (_QWORD *)v45[4];
              if ( v50 )
              {
                v51 = *((_DWORD *)v45 + 16);
                if ( (*v50 & 1) != 0 )
                {
                  _InterlockedOr(v59, 0);
                  MiZeroPageWorkMapping(v51, (unsigned __int64)v50, 1);
                }
              }
              v12 = v63;
              v21 = v62;
            }
            v22 = (_SLIST_ENTRY *)v25;
            *(_QWORD *)(v25 + 24) &= 0xFFFFFF0000000000uLL;
            _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v52 = *(_QWORD *)(v25 + 16);
            if ( qword_140E2DB00 && (v52 & 0x10) == 0 )
            {
              HIDWORD(v52) &= HIDWORD(qword_140E2DB08);
            }
            if ( HIDWORD(v52) == -3 )
            {
              if ( v60 )
              {
                MiAddPageToHeatList(a4, BugCheckParameter4, 3);
              }
            }
            else if ( !(_DWORD)v7 )
            {
              v62 = ++v21;
            }
            MiUpdateLargePageCandidateValue((__int64)v65, (__int64)(v25 + 0x220000000000LL) / 48, 3, 0, 0LL);
            BugCheckParameter4 = *(_QWORD *)v25 & 0xFFFFFFFFFFLL;
            if ( BugCheckParameter4 == 0x3FFFFFFFFFLL )
            {
              v25 = 0LL;
            }
            else
            {
              v25 = 48 * BugCheckParameter4 - 0x220000000000LL;
            }
            v53 = ((__int64)v22[1].Next ^ (v7 << 12)) & 0xFFFFFFFFFFFF0FFFuLL;
            v54 = v53 ^ ((_DWORD)v7 << 12);
            if ( v53 != v7 << 12 && qword_140E2DB00 )
            {
              if ( ((__int64)v22[1].Next & 0x10) != 0 )
              {
                v54 &= ~0x10u;
              }
              else
              {
                v54 &= qword_140E2DB08;
              }
            }
            if ( qword_140E2DB00 )
            {
              if ( (qword_140E2DB00 & (v54 | 0xFFFFFFFE00000000uLL)) != 0 )
              {
                v55 = v54 | 0xFFFFFFFE00000010uLL;
              }
              else
              {
                v55 = qword_140E2DB00 | v54 | 0xFFFFFFFE00000000uLL;
              }
            }
            else
            {
              v55 = v54 | 0xFFFFFFFE00000000uLL;
            }
            ++*(_QWORD *)Count;
            v56 = 0LL;
            v22[1].Next = (_SLIST_ENTRY *)v55;
            v22->Next = (_SLIST_ENTRY *)v25;
            if ( v26 != 196608 )
            {
              v56 = v43 < 0x100000;
            }
            ++*((_QWORD *)&v72 + v56);
            v63 = --v12;
            if ( !v12 )
            {
              break;
            }
            v23 = 0xFFFFDE0000000000uLL;
          }
          v27 = (__int64)v69;
          v20 = *(_QWORD *)Count;
        }
        else
        {
          BugCheckParameter4 = 0LL;
          ListEntry = 0LL;
          v27 = 0LL;
          v25 = 0LL;
        }
        v28 = v73;
        v29 = v65;
        if ( v73 == v20 || (result = MiIncreaseAvailablePages((__int64)v65, v73 - v20), v20) )
        {
          if ( a4[1] )
          {
            MiIssuePageHeatList((int *)a4, v28, v23);
          }
          *(_QWORD *)v27 = BugCheckParameter4;
          if ( BugCheckParameter4 == 0x3FFFFFFFFFLL )
          {
            v33 = a1;
            MiUpdateZeroFreeBitmap(a1, v27, 0);
            *(_QWORD *)(v27 + 8) = 0x3FFFFFFFFFLL;
          }
          else
          {
            v30 = *(_QWORD *)(v25 + 24);
            v31 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v25 + 24),
                    v30 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL,
                    v30);
            if ( v30 != v31 )
            {
              do
              {
                v32 = v31;
                v31 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(v25 + 24),
                        v31 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL,
                        v31);
              }
              while ( v32 != v31 );
            }
            v33 = a1;
          }
          v34 = v74;
          v35 = v66;
          v36 = v66 % *v74;
          v37 = (_SLIST_HEADER *)(*v75 + 16LL * v36);
          if ( v22 )
          {
            v38 = InterlockedPushListSList(v37, ListEntry, v22, v20);
          }
          else
          {
            v38 = RtlpInterlockedPushEntrySList(v37, ListEntry);
          }
          v39 = v70;
          if ( !v38 )
          {
            _InterlockedOr(
              (volatile signed __int32 *)(*(_QWORD *)(v33 + 16 * v70 + 13768)
                                        + 4 * ((unsigned __int64)(v36 % dword_140E2DB4C) >> 5)),
              1 << ((v36 % dword_140E2DB4C) & 0x1F));
          }
          if ( v20 == 1 )
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v27 + 16));
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)(v27 + 16), -v20);
          }
          v40 = -v20;
          if ( v62 )
          {
            v41 = *(_QWORD *)(v33 + 8 * ((v76 >> 18) & 3) + 4096);
            *(_QWORD *)(v41 + 8LL * (v35 % *v34)) -= v62;
          }
          result = v68;
          if ( v20 == 1 )
          {
            _InterlockedDecrement64((volatile signed __int64 *)&v29[(unsigned __int64)v68 / 2]);
          }
          else
          {
            _InterlockedAdd64((volatile signed __int64 *)&v29[(unsigned __int64)v68 / 2], v40);
          }
          _InterlockedAdd64((volatile signed __int64 *)(v33 + 8 * v39 + 3080), v40);
          if ( (unsigned __int8)byte_140E2DAD8 > 1u )
          {
            result = (unsigned __int8)v61;
            _InterlockedAdd64((volatile signed __int64 *)(v33 + 8 * (v39 + 2LL * (unsigned __int8)v61) + 14064), v40);
          }
          if ( v20 )
          {
            v42 = v71;
            if ( (_QWORD)v72 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v33 + 8 * v71 + 3096), -(__int64)v72);
            }
            result = *((_QWORD *)&v72 + 1);
            if ( *((_QWORD *)&v72 + 1) )
            {
              result = -*((_QWORD *)&v72 + 1);
              _InterlockedAdd64((volatile signed __int64 *)(v33 + 8 * v42 + 3120), -*((_QWORD *)&v72 + 1));
            }
          }
        }
      }
    }
  }
  return result;
}
