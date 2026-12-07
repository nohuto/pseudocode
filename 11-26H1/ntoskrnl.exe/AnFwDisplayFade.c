/*
 * XREFs of AnFwDisplayFade
 * Callers:
 *     BgDisplayFade
 * Callees:
 *     AnFwDisableBackgroundUpdateTimer
 *     AnFwpDisableProgressTimer
 *     BgpClearScreen
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwQueryPerformanceCounter
 *     BgpGetBitsPerPixel
 *     BgpGxConvertRectangleEx
 *     BgpGxFindSubRectangle
 *     BgpGxParseBitmap
 *     BgpGxReadRectangle
 *     BgpGxRectangleCreate
 *     BgpGxRectangleDestroy
 *     BgpGxRectangleSize
 *     BgpTxtGetRegionContext
 *     GxpBitsToBytes
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeResetEvent
 *     KeSetCoalescableTimer
 *     memset_0
 */

__int64 AnFwDisplayFade()
{
  int SubRectangle; // edi
  __int64 v1; // rbx
  unsigned int *v2; // r15
  __int64 v3; // r13
  int *v4; // rsi
  unsigned int v5; // r12d
  unsigned int *v6; // r14
  __int64 RegionContext; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // ebx
  int v11; // eax
  int v12; // r8d
  int v13; // eax
  int v14; // r13d
  int v15; // eax
  unsigned int v16; // r10d
  unsigned int v17; // r11d
  int Rectangle; // eax
  int v19; // eax
  int v20; // ebx
  int v21; // r13d
  int v22; // eax
  int v23; // edx
  unsigned int v24; // edi
  int v25; // ecx
  unsigned int v26; // ebx
  __int64 Memory; // rax
  int v28; // ebx
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 i; // rbx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rax
  bool v36; // zf
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // [rsp+30h] [rbp-69h] BYREF
  int v40; // [rsp+38h] [rbp-61h]
  __int64 v41; // [rsp+40h] [rbp-59h] BYREF
  int *v42; // [rsp+48h] [rbp-51h] BYREF
  unsigned int BitsPerPixel; // [rsp+50h] [rbp-49h]
  int *v44; // [rsp+58h] [rbp-41h] BYREF
  int *v45; // [rsp+60h] [rbp-39h] BYREF
  __int64 v46; // [rsp+68h] [rbp-31h] BYREF
  __int64 v47; // [rsp+70h] [rbp-29h] BYREF
  int v48; // [rsp+78h] [rbp-21h]
  __int64 v49; // [rsp+80h] [rbp-19h]
  _OWORD v50[6]; // [rsp+88h] [rbp-11h] BYREF
  int v51; // [rsp+100h] [rbp+67h] BYREF
  char v52; // [rsp+108h] [rbp+6Fh]
  char v53; // [rsp+110h] [rbp+77h]
  int *v54; // [rsp+118h] [rbp+7Fh] BYREF

  SubRectangle = 0;
  v47 = 0LL;
  v48 = 0;
  v1 = 0LL;
  v2 = 0LL;
  LOBYTE(v51) = 0;
  v3 = 0LL;
  v41 = 0LL;
  v4 = 0LL;
  v45 = 0LL;
  v5 = 0;
  v42 = 0LL;
  v6 = 0LL;
  v39 = 0LL;
  v54 = 0LL;
  v49 = 0LL;
  v44 = 0LL;
  v46 = 0LL;
  memset(v50, 0, 32);
  if ( (dword_140EF4910 & 0x2000) == 0 )
  {
    if ( (dword_140EF4910 & 0x200000) != 0 )
    {
LABEL_33:
      AnFwpDisableProgressTimer();
      AnFwDisableBackgroundUpdateTimer();
      SubRectangle = BgpClearScreen(0xFF000000);
      if ( v2 )
      {
        BgpGxRectangleDestroy((__int64)v2);
      }
      if ( v3 )
      {
        BgpGxRectangleDestroy(v3);
      }
      if ( v4 )
      {
        BgpGxRectangleDestroy((__int64)v4);
      }
      if ( v49 )
      {
        BgpGxRectangleDestroy(v49);
      }
      if ( v6 )
      {
        BgpGxRectangleDestroy((__int64)v6);
      }
      if ( v1 )
      {
        BgpGxRectangleDestroy(v1);
      }
      return (unsigned int)SubRectangle;
    }
    RegionContext = BgpTxtGetRegionContext(qword_140EF49D0);
    v8 = BgpTxtGetRegionContext(qword_140EF49D8);
    v9 = v8;
    if ( !RegionContext || !v8 )
    {
LABEL_32:
      v1 = v46;
      goto LABEL_33;
    }
    xmmword_140E0F0B0 = *(_OWORD *)RegionContext;
    xmmword_140E0F0C0 = *(_OWORD *)(RegionContext + 16);
    dword_140E0F0D0 = *(_DWORD *)(RegionContext + 32);
    xmmword_140E0F0F0 = *(_OWORD *)v8;
    xmmword_140E0F100 = *(_OWORD *)(v8 + 16);
    dword_140E0F110 = *(_DWORD *)(v8 + 32);
    BgpFwFreeMemory(RegionContext);
    BgpFwFreeMemory(v9);
    AnFwpDisableProgressTimer();
    AnFwDisableBackgroundUpdateTimer();
    v52 = 0;
    v53 = 0;
    BitsPerPixel = BgpGetBitsPerPixel();
    v10 = BitsPerPixel;
    qword_140EF0428 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    qword_140E65418 = qword_140EF0428;
    if ( !qword_140EF4958 )
    {
      LOBYTE(v54) = 1;
      goto LABEL_36;
    }
    v11 = BgpGxParseBitmap((__int64)qword_140EF4958, (__int64 *)&v54);
    v4 = v54;
    SubRectangle = v11;
    if ( v11 < 0 )
    {
      goto LABEL_47;
    }
    v12 = v54[2];
    if ( BitsPerPixel != v12 )
    {
      v13 = BgpGxRectangleSize(*v54, v54[1], v12);
      v54 = 0LL;
      v14 = v13;
      SubRectangle = BgpGxConvertRectangleEx((__int64)v4, BitsPerPixel, (__int64 *)&v54, 0);
      if ( SubRectangle < 0 )
      {
        goto LABEL_47;
      }
      *(_QWORD *)&v50[0] = v4;
      v4 = v54;
      v5 = 1;
      LODWORD(v3) = ((v14 + 15) & 0xFFFFFFF0) + 32;
    }
    v15 = BgpGxRectangleSize(*v4, v4[1], BitsPerPixel);
    v16 = qword_140EF496C + dword_140EF4974;
    v17 = HIDWORD(qword_140EF496C) + dword_140EF4978;
    v40 = v15;
    if ( (unsigned int)xmmword_140E0F0B0 >= (unsigned int)qword_140EF496C
      && (unsigned int)xmmword_140E0F0B0 <= v16
      && DWORD1(xmmword_140E0F0B0) >= HIDWORD(qword_140EF496C)
      && DWORD1(xmmword_140E0F0B0) <= v17 )
    {
      if ( (int)xmmword_140E0F0B0 + DWORD2(xmmword_140E0F0B0) < (unsigned int)qword_140EF496C
        || (int)xmmword_140E0F0B0 + DWORD2(xmmword_140E0F0B0) > v16
        || (unsigned int)(DWORD1(xmmword_140E0F0B0) + HIDWORD(xmmword_140E0F0B0)) < HIDWORD(qword_140EF496C)
        || DWORD1(xmmword_140E0F0B0) + HIDWORD(xmmword_140E0F0B0) > v17 )
      {
        goto LABEL_60;
      }
      v52 = 1;
    }
    if ( (unsigned int)xmmword_140E0F0F0 < (unsigned int)qword_140EF496C
      || (unsigned int)xmmword_140E0F0F0 > v16
      || DWORD1(xmmword_140E0F0F0) < HIDWORD(qword_140EF496C)
      || DWORD1(xmmword_140E0F0F0) > v17 )
    {
LABEL_12:
      LOBYTE(v54) = 0;
      LODWORD(v3) = ((v40 + 15) & 0xFFFFFFF0) + 32 + v3 + 2 * (((v40 + 15) & 0xFFFFFFF0) + 32);
      v40 = v3;
      if ( v52 )
      {
LABEL_13:
        if ( !v53 )
        {
          Rectangle = BgpGxReadRectangle((__int64 *)&v44, (__int64)&xmmword_140E0F0F0, (__int64)&xmmword_140E0F0F0 + 8);
          v6 = (unsigned int *)v44;
          SubRectangle = Rectangle;
          if ( Rectangle < 0 )
          {
            goto LABEL_47;
          }
          v19 = BgpGxRectangleSize(*v44, v44[1], v10);
          v40 = ((v19 + 15) & 0xFFFFFFF0) + 32 + v3 + 2 * (((v19 + 15) & 0xFFFFFFF0) + 32);
        }
        v20 = HIDWORD(qword_140EF4A90);
        v42 = (int *)qword_140EF496C;
        if ( (_BYTE)v54
          || (SubRectangle = BgpGxFindSubRectangle(
                               (unsigned int *)v4,
                               SHIDWORD(qword_140EF4A90),
                               (__int64 *)&v45,
                               (unsigned int *)&v41,
                               &v51),
              SubRectangle < 0) )
        {
          v21 = HIDWORD(v42);
          v22 = (int)v42;
        }
        else
        {
          v21 = HIDWORD(v42);
          v35 = v5++;
          v36 = (_BYTE)v51 == 0;
          *((_QWORD *)v50 + v35) = v4;
          v22 = (int)v42;
          if ( v36 )
          {
            v22 = v41 + (_DWORD)v42;
            v21 += HIDWORD(v41);
            v4 = v45;
          }
          else
          {
            LOBYTE(v54) = 1;
            v4 = 0LL;
          }
        }
        LODWORD(v44) = v22;
        if ( !v52 )
        {
          SubRectangle = BgpGxFindSubRectangle(v2, v20, (__int64 *)&v45, (unsigned int *)&v41, &v51);
          if ( SubRectangle >= 0 )
          {
            v37 = v5++;
            v36 = (_BYTE)v51 == 0;
            *((_QWORD *)v50 + v37) = v2;
            if ( v36 )
            {
              LODWORD(xmmword_140E0F0B0) = v41 + xmmword_140E0F0B0;
              DWORD1(xmmword_140E0F0B0) += HIDWORD(v41);
              v2 = (unsigned int *)v45;
            }
            else
            {
              v52 = 1;
              v2 = 0LL;
            }
          }
        }
        if ( !v53 )
        {
          SubRectangle = BgpGxFindSubRectangle(v6, v20, (__int64 *)&v45, (unsigned int *)&v41, &v51);
          if ( SubRectangle >= 0 )
          {
            v38 = v5++;
            v36 = (_BYTE)v51 == 0;
            *((_QWORD *)v50 + v38) = v6;
            if ( v36 )
            {
              LODWORD(xmmword_140E0F0F0) = v41 + xmmword_140E0F0F0;
              DWORD1(xmmword_140E0F0F0) += HIDWORD(v41);
              v6 = (unsigned int *)v45;
            }
            else
            {
              v53 = 1;
              v6 = 0LL;
            }
          }
        }
        if ( !(_BYTE)v54 )
        {
          v23 = *v4;
          v24 = BitsPerPixel;
          v25 = *v4 * v4[1];
          LODWORD(v41) = v4[1];
          v51 = v23;
          v26 = GxpBitsToBytes(BitsPerPixel * v25);
          Memory = BgpFwAllocateMemory(v26 + 72);
          if ( !Memory )
          {
            SubRectangle = -1073741801;
            goto LABEL_47;
          }
          *(_DWORD *)Memory = v51;
          *(_DWORD *)(Memory + 4) = v41;
          *(_DWORD *)(Memory + 8) = v24;
          SubRectangle = 0;
          *(_QWORD *)(Memory + 24) = Memory + 72;
          *(_DWORD *)(Memory + 16) = 0;
          *(_DWORD *)(Memory + 12) = v26;
          v49 = Memory;
          memset_0((void *)(Memory + 72), 0, v26);
        }
        v28 = BitsPerPixel;
        if ( v52 )
        {
LABEL_25:
          if ( v53 )
          {
            v29 = v46;
LABEL_27:
            qword_140EF0428 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
            v30 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E65418;
            qword_140EF0430 += v30;
            qword_140EF0418 += v30;
            qword_140EF0468 = v30;
            qword_140EF0498 = v30;
            LODWORD(qword_140E0F098) = (_DWORD)v44;
            byte_140E0F0A0 = v52;
            byte_140E0F0A1 = v53;
            byte_140E0F0A2 = (char)v54;
            HIDWORD(qword_140E0F098) = v21;
            v3 = v39;
            qword_140E0F0E8 = v49;
            qword_140E0F090 = 100LL;
            qword_140E0F0A8 = (__int64)v2;
            qword_140E0F0D8 = v39;
            qword_140E0F0E0 = (__int64)v4;
            qword_140E0F118 = (__int64)v6;
            qword_140E0F120 = v29;
            KeResetEvent(&stru_140E653D0);
            KeInitializeTimer(&stru_140E65350);
            KeInitializeDpc(&stru_140E65290, AnFwpFadeAnimationTimer, 0LL);
            byte_140EF03DA = 1;
            qword_140EF0428 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
            qword_140E65428 = qword_140EF0428;
            KeSetCoalescableTimer(&stru_140E65350, 0LL, 0x1Eu, 0, &stru_140E65290);
            dword_140EF4910 |= 0x2000u;
            dword_140EF492C = v40;
            goto LABEL_28;
          }
          LODWORD(v47) = v6[1];
          HIDWORD(v47) = *v6;
          SubRectangle = BgpGxRectangleCreate(&v47, v28, &v46);
          if ( SubRectangle >= 0 )
          {
            v29 = v46;
            memset_0(*(void **)(v46 + 24), 0, *(unsigned int *)(v46 + 12));
            goto LABEL_27;
          }
          goto LABEL_47;
        }
        LODWORD(v47) = v2[1];
        HIDWORD(v47) = *v2;
        SubRectangle = BgpGxRectangleCreate(&v47, BitsPerPixel, &v39);
        if ( SubRectangle >= 0 )
        {
          memset_0(*(void **)(v39 + 24), 0, *(unsigned int *)(v39 + 12));
          goto LABEL_25;
        }
LABEL_47:
        v3 = v39;
        goto LABEL_28;
      }
LABEL_36:
      v33 = BgpGxReadRectangle((__int64 *)&v42, (__int64)&xmmword_140E0F0B0, (__int64)&xmmword_140E0F0B0 + 8);
      v2 = (unsigned int *)v42;
      SubRectangle = v33;
      if ( v33 < 0 )
      {
        goto LABEL_47;
      }
      v34 = BgpGxRectangleSize(*v42, v42[1], v10);
      LODWORD(v3) = ((v34 + 15) & 0xFFFFFFF0) + 32 + v3 + 2 * (((v34 + 15) & 0xFFFFFFF0) + 32);
      v40 = v3;
      goto LABEL_13;
    }
    if ( (int)xmmword_140E0F0F0 + DWORD2(xmmword_140E0F0F0) >= (unsigned int)qword_140EF496C
      && (int)xmmword_140E0F0F0 + DWORD2(xmmword_140E0F0F0) <= v16
      && (unsigned int)(DWORD1(xmmword_140E0F0F0) + HIDWORD(xmmword_140E0F0F0)) >= HIDWORD(qword_140EF496C)
      && DWORD1(xmmword_140E0F0F0) + HIDWORD(xmmword_140E0F0F0) <= v17 )
    {
      v53 = 1;
      goto LABEL_12;
    }
LABEL_60:
    SubRectangle = -1073741823;
    goto LABEL_47;
  }
LABEL_28:
  for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
  {
    BgpGxRectangleDestroy(*((_QWORD *)v50 + i));
  }
  if ( SubRectangle < 0 )
  {
    goto LABEL_32;
  }
  return (unsigned int)SubRectangle;
}
