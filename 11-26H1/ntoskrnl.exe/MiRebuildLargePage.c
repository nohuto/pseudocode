/*
 * XREFs of MiRebuildLargePage
 * Callers:
 *     MiRebuildLargePages
 *     MmBuildLargePages
 *     MmManagePartitionCreateLargePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiCollapseRunTopDown
 *     MiConvertSmallPageRangeToLarge
 *     MiDereferencePageRuns
 *     MiFindContiguousPagesEx
 *     MiGetNodeStandbyPageCount
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiNodeFreeZeroPages
 *     MiPfnsWorthTrying
 *     MiReferencePageRuns
 *     MiReleaseNonPagedResources
 *     MiUpdateLargePageBitMap
 */

unsigned __int64 __fastcall MiRebuildLargePage(
        ULONG_PTR *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        int a5)
{
  unsigned __int64 v5; // r14
  char *v6; // r12
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rax
  ULONG_PTR v11; // r8
  unsigned __int64 v12; // r15
  _DWORD *v13; // rsi
  ULONG_PTR v14; // r13
  char *v15; // r9
  char *v16; // rdx
  __int64 v17; // r12
  __int64 v18; // rax
  char *v19; // rdx
  char *v20; // rcx
  int v21; // eax
  int v22; // r13d
  char v23; // r8
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // r14
  unsigned __int64 v27; // r15
  __int64 v28; // rsi
  unsigned __int64 v29; // rax
  int v30; // ecx
  int v31; // eax
  __int64 v32; // r12
  unsigned __int64 v33; // rsi
  unsigned __int8 j; // r14
  unsigned int v35; // ecx
  __int64 k; // r10
  __int64 v37; // r8
  __int64 m; // rdx
  __int64 v39; // rax
  __int64 v40; // r9
  unsigned __int8 v41; // r12
  __int64 v42; // rsi
  unsigned __int8 CurrentIrql; // r14
  unsigned __int8 n; // r8
  char v46; // r8
  unsigned __int8 v47; // [rsp+78h] [rbp-90h]
  unsigned __int64 v48; // [rsp+80h] [rbp-88h] BYREF
  _KSCHEDULING_GROUP_POLICY v49; // [rsp+88h] [rbp-80h] BYREF
  _DWORD *v50; // [rsp+90h] [rbp-78h]
  unsigned __int64 v51; // [rsp+98h] [rbp-70h]
  unsigned int v52; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v53; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v54; // [rsp+B0h] [rbp-58h]
  char *v55; // [rsp+B8h] [rbp-50h]
  char *v56; // [rsp+C0h] [rbp-48h]
  __int64 v57; // [rsp+C8h] [rbp-40h]
  char *v58; // [rsp+D0h] [rbp-38h]
  char *v59; // [rsp+D8h] [rbp-30h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-28h]
  __int64 v61; // [rsp+E8h] [rbp-20h] BYREF
  __int64 i; // [rsp+F0h] [rbp-18h]
  __int64 v63; // [rsp+100h] [rbp-8h]
  unsigned __int64 v64; // [rsp+108h] [rbp+0h]
  unsigned __int64 v65; // [rsp+110h] [rbp+8h]
  __int64 v66; // [rsp+118h] [rbp+10h]
  char v67; // [rsp+120h] [rbp+18h]
  char v69; // [rsp+180h] [rbp+78h]

  v48 = 0LL;
  v5 = 0LL;
  v6 = (char *)(unsigned __int8)byte_140E2DAD8;
  v8 = a2;
  v9 = a3;
  CurrentThread = KeGetCurrentThread();
  v51 = 0LL;
  v47 = byte_140E2DAD8;
  v10 = MiReferencePageRuns(a1, 1u);
  v11 = a1[2];
  v12 = MiPageSizes[v9];
  v13 = (_DWORD *)v10;
  v14 = a1[2785];
  v50 = (_DWORD *)v10;
  v53 = v12;
  v54 = v14;
  v69 = 0;
  v57 = 56320 * v8 + v11;
  v15 = (char *)(v57 + 14145);
  if ( (unsigned __int8)v6 > 1u )
  {
    v69 = *v15;
  }
  v16 = (char *)(v11 + ((unsigned __int64)v6 | (56320 * v8)) + 14145);
  if ( (unsigned __int8)v6 <= 1u )
  {
    v16 = v6;
  }
  v52 = a3 + 1;
  v59 = v16;
  if ( (unsigned __int8)v6 <= 1u )
  {
    v15 = 0LL;
  }
  v58 = v15;
LABEL_8:
  if ( v15 != v16 )
  {
LABEL_9:
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0 )
    {
      v49.Value = 0;
      memset_0(&v61, 0, 0x40uLL);
      LODWORD(v17) = *v13;
      v18 = (unsigned int)*v13;
      v63 = v14;
      v18 *= 16LL;
      v64 = v12;
      v65 = v12;
      v67 = 0;
      v66 = 0LL;
      v19 = (char *)v13 + v18 + 16;
      v20 = (char *)v13 + v18;
      v55 = (char *)v13 + v18;
      v56 = v19;
      if ( v12 == 512 )
      {
        v21 = 41943040;
      }
      else
      {
        v21 = 0x800000;
        if ( v12 == 16 )
        {
          v21 = 25165824;
        }
      }
      v22 = v21 | 0x8000000;
      if ( !a5 )
      {
        v22 = v21;
      }
LABEL_15:
      v23 = v69;
LABEL_16:
      while ( (_DWORD)v17 )
      {
        v17 = (unsigned int)(v17 - 1);
        if ( *(_DWORD *)&v19[8 * v17] == (_DWORD)v8 && v20[8 * v17 + 20] == v23 )
        {
          v24 = 4LL * (unsigned int)v17;
          v61 = *(_QWORD *)&v13[v24 + 4];
          for ( i = *(_QWORD *)&v13[v24 + 6] + v61; ; i = v26 - v27 )
          {
            v25 = MiCollapseRunTopDown((__int64)&v61);
            v20 = v55;
            v19 = v56;
            v13 = v50;
            v23 = v69;
            if ( !v25 )
            {
              goto LABEL_16;
            }
            v26 = i;
            v27 = v65;
            v28 = i - v65;
            v29 = MiPfnsWorthTrying((__int64)a1, (__m128i *)(48 * (i - v65) - 0x220000000000LL), v65, v22, &v49);
            if ( !v29 )
            {
              break;
            }
            if ( v29 > v28 - v61 )
            {
              v20 = v55;
              v19 = v56;
              v13 = v50;
              v63 = v26 - v29 - 1;
              goto LABEL_15;
            }
            if ( v29 > v27 )
            {
              v27 = v29;
            }
          }
          v12 = v53;
          v48 = v28;
          if ( v28 != -1 )
          {
            if ( v53 == 512 )
            {
              v30 = 1115684864;
            }
            else
            {
              v30 = 1082130432;
              if ( v53 == 16 )
              {
                v30 = 1098907648;
              }
            }
            v31 = v30 | 0x8000000;
            if ( !a5 )
            {
              v31 = v30;
            }
            if ( (int)MiFindContiguousPagesEx(
                        (__int64)a1,
                        v28,
                        v28 + v53 - 1,
                        v53,
                        0,
                        v53,
                        1,
                        v8,
                        v69,
                        v31,
                        0,
                        0LL,
                        0LL,
                        (__int64 *)&v48) >= 0 )
            {
              if ( v12 >= 0x200 )
              {
                MiUpdateLargePageBitMap((__int64)a1, v48, v12, 2);
              }
              MiConvertSmallPageRangeToLarge(v48, a3);
              v42 = 48 * v48 - 0x220000000000LL;
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
              }
              v49.Value = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v42 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v49);
                }
                while ( *(__int64 *)(v42 + 24) < 0 );
              }
              *(_QWORD *)(v42 + 24) &= 0xC000000000000000uLL;
              *(_DWORD *)(v42 + 32) &= 0xFFFF0000;
              if ( (*(_QWORD *)(v42 + 40) & 0x20000000000LL) != 0 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                MiInsertPossiblyBadPage(v48, 2u);
              }
              else
              {
                MiInsertPageInFreeOrZeroedList(v48, 2);
                _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
              MiReleaseNonPagedResources((__int64)a1, v12);
              v5 = v12 + v51;
              v51 = v5;
              if ( v5 >= a4 )
              {
                goto LABEL_61;
              }
            }
            v32 = v57;
            v33 = 0LL;
            for ( j = 0; j < (unsigned __int8)byte_140E2DAD8; ++j )
            {
              v33 += MiNodeFreeZeroPages(v32, j, 0);
            }
            if ( v12 > 0x10 )
            {
              v35 = v52;
              for ( k = 0LL; v35 <= 2; k += v40 )
              {
                v37 = 0LL;
                for ( m = 0LL; m != 2; ++m )
                {
                  v39 = *(_QWORD *)(((unsigned __int64)v35 << 10) + v32 + 8 * m + 8);
                  v37 += v39;
                }
                v40 = v37 * MiPageSizes[v35++];
              }
              v33 += k;
            }
            v41 = v47;
            if ( v33 < 0x1000 )
            {
              for ( n = 0; n < v47; n = v46 + 1 )
              {
                v33 += MiGetNodeStandbyPageCount((__int64)a1, v8, n);
              }
              v5 = v51;
              if ( v33 < a4 - v51 + 0x8000 )
              {
LABEL_61:
                v13 = v50;
                goto LABEL_62;
              }
            }
            else
            {
              v5 = v51;
            }
            v13 = v50;
            if ( !v48 )
            {
              goto LABEL_70;
            }
            v14 = v48 - 1;
            v54 = v48 - 1;
            goto LABEL_9;
          }
          v13 = v50;
LABEL_69:
          v5 = v51;
          v41 = v47;
LABEL_70:
          v16 = v59;
          v15 = v58 + 1;
          v14 = v54;
          ++v58;
          if ( v41 > 1u )
          {
            v69 = *v15;
          }
          goto LABEL_8;
        }
      }
      v12 = v53;
      v48 = -1LL;
      goto LABEL_69;
    }
  }
LABEL_62:
  MiDereferencePageRuns((__int64)v13);
  return v5;
}
