/*
 * XREFs of ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18039B144
 * Callers:
 *     ?GetNthMostDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@I_N1PEAK@Z @ 0x18039B0C0 (-GetNthMostDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@I_N1PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800A2724 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A9C60 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     DPA_InsertPtr @ 0x1800B56B0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??$SortEx@VCBucketComparator@@@?$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBUCKET@@@@@@QEAAJAEBVCBucketComparator@@@Z @ 0x18039AA90 (--$SortEx@VCBucketComparator@@@-$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUB.c)
 *     ??1BUCKET@@QEAA@XZ @ 0x18039AD30 (--1BUCKET@@QEAA@XZ.c)
 *     ?Clone@BUCKET@@QEBAPEAU1@XZ @ 0x18039AD54 (-Clone@BUCKET@@QEBAPEAU1@XZ.c)
 */

char __fastcall _GetNthMostDominantColorFromBits(
        struct tagRGBQUAD *p,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        bool a6,
        bool a7,
        unsigned int *a8)
{
  unsigned int *v8; // r15
  __int64 v10; // rsi
  char v13; // r13
  void *v14; // r8
  int v15; // r12d
  __int64 v16; // r15
  __int64 v17; // rdi
  __int64 v18; // r14
  int v19; // r14d
  int **v20; // rbx
  __int64 v21; // rdi
  struct BUCKET *v22; // rsi
  void *v23; // r8
  unsigned __int64 v24; // rcx
  struct BUCKET **v25; // rdx
  __int64 *v26; // rax
  __int64 v27; // rax
  int v28; // esi
  int v29; // ecx
  int v30; // ebx
  __int64 v31; // r8
  unsigned __int8 **v32; // r9
  unsigned __int8 *v33; // rdx
  unsigned int v34; // edi
  __int64 v35; // rbx
  void *v36; // rsi
  __int64 v38; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v40; // [rsp+38h] [rbp-D0h]
  __int64 v41; // [rsp+40h] [rbp-C8h]
  __int64 v42; // [rsp+48h] [rbp-C0h]
  unsigned int *v43; // [rsp+50h] [rbp-B8h]
  HDPA hdpa[28]; // [rsp+58h] [rbp-B0h] BYREF

  v8 = a8;
  v10 = a2;
  v43 = a8;
  v13 = 0;
  `vector constructor iterator'((char *)hdpa, 8LL, 27LL, (void (__fastcall *)(char *))BUCKET::BUCKET);
  v15 = 0;
  if ( a3 > 0 )
  {
    v16 = (unsigned int)a3;
    v17 = 4LL * (a4 - (int)v10);
    do
    {
      if ( (int)v10 > 0 )
      {
        v18 = v10;
        do
        {
          if ( p->rgbReserved )
          {
            DPA_InsertPtr(hdpa[p->rgbBlue / 0x56u + 3 * (p->rgbGreen / 0x56u + 3 * (p->rgbRed / 0x56u))], 0x7FFFFFFF, p);
            ++v15;
          }
          ++p;
          --v18;
        }
        while ( v18 );
      }
      p = (struct tagRGBQUAD *)((char *)p + v17);
      --v16;
    }
    while ( v16 );
    v8 = v43;
  }
  v19 = 0;
  pv = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (__int64)&pv,
              0x1BuLL,
              v14) >= 0 )
  {
    v20 = (int **)hdpa;
    v21 = 27LL;
    while ( 1 )
    {
      v22 = BUCKET::Clone(v20);
      if ( v22 )
      {
        v24 = v40;
        if ( v40 != v42 )
          goto LABEL_16;
        if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)&pv,
                    v40 + 1,
                    v23) >= 0 )
          break;
      }
LABEL_18:
      ++v20;
      if ( !--v21 )
      {
        LOBYTE(v38) = 0;
        if ( (int)CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::SortEx<CBucketComparator>(
                    (__int64)&pv,
                    (__int64)&v38) >= 0 )
        {
          v26 = (__int64 *)*((_QWORD *)pv + v40 - 1);
          if ( v26 )
          {
            v27 = *v26;
            v28 = 0;
            if ( v27 )
              v29 = *(_DWORD *)v27;
            else
              v29 = 0;
            v30 = 0;
            v31 = v29;
            if ( v29 > 0 )
            {
              v32 = *(unsigned __int8 ***)(v27 + 8);
              v19 = v29;
              do
              {
                v33 = *v32++;
                v28 += v33[2];
                v30 += v33[1];
                LODWORD(v21) = *v33 + (_DWORD)v21;
                --v31;
              }
              while ( v31 );
            }
            if ( MulDiv(v29, 100, v15) >= 7 && v15 >= 5 )
            {
              v13 = 1;
              *v8 = (unsigned __int8)(v28 / v19) | ((unsigned __int8)((int)v21 / v19) << 16) | ((unsigned __int8)(v30 / v19) << 8);
            }
          }
        }
        v34 = 0;
        if ( v40 )
        {
          v35 = 0LL;
          do
          {
            v36 = (void *)*((_QWORD *)pv + v35);
            if ( v36 )
            {
              BUCKET::~BUCKET(*((BUCKET **)pv + v35));
              operator delete(v36);
            }
            ++v34;
            *((_QWORD *)pv + v35) = 0LL;
            v35 = v34;
          }
          while ( v34 < v40 );
        }
        goto LABEL_35;
      }
    }
    v24 = v40;
LABEL_16:
    v40 = v24 + 1;
    v25 = (struct BUCKET **)((char *)pv + 8 * v24);
    if ( v25 )
      *v25 = v22;
    goto LABEL_18;
  }
LABEL_35:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v40 = 0LL;
  v42 = 0LL;
  `vector destructor iterator'((char *)hdpa, 8LL, 27LL, (void (__fastcall *)(char *))BUCKET::~BUCKET);
  return v13;
}
