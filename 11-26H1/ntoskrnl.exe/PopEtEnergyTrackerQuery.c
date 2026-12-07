/*
 * XREFs of PopEtEnergyTrackerQuery
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     KeQueryTimelineBitmapTime
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PopAcquireRwLockExclusive
 *     PopEtEnergyTrackerCleanupAggregates
 *     PopEtProcessEnumSnapshotCallback
 *     PopReleaseRwLock
 *     PsGetNextProcess
 *     RtlCopyToUser
 *     RtlSetUserMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall PopEtEnergyTrackerQuery(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  char *v4; // rsi
  char v5; // r12
  int v6; // ebx
  __int64 *v7; // rcx
  __int64 *NextProcess; // rax
  __int64 *v9; // r14
  unsigned int v10; // ebx
  unsigned int v11; // r10d
  unsigned int v12; // r11d
  _QWORD *v13; // r9
  __int64 v14; // rdx
  _QWORD *i; // rdx
  unsigned __int16 *v16; // r8
  int v17; // ecx
  __int64 v18; // r10
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned __int64 v24; // r13
  unsigned int v25; // eax
  __int64 v26; // rbx
  unsigned int v27; // ecx
  unsigned __int64 v28; // rdx
  __int64 v29; // r12
  unsigned __int64 v30; // rdx
  unsigned int v31; // eax
  _WORD *v33; // r14
  char *v34; // r15
  char *v35; // r13
  _DWORD *v36; // r14
  __m128i v37; // xmm0
  unsigned int v38; // ebx
  __int64 v39; // r14
  int v40; // ebx
  unsigned __int8 *v41; // r8
  __int64 v42; // r9
  int v43; // ecx
  __int64 v44; // r9
  __int64 v45; // r9
  __int64 v46; // rdx
  _QWORD *v47; // rdx
  unsigned __int64 v48; // r8
  __int64 v49; // rbx
  __int64 v50; // rax
  size_t v51; // rbx
  unsigned int v52; // eax
  __int64 v53; // rbx
  unsigned int v54; // eax
  __int64 v55; // rbx
  unsigned int v56; // eax
  __int64 v57; // rbx
  __int64 v58; // rax
  _WORD *v59; // rcx
  unsigned int v60; // eax
  __int64 v61; // rbx
  unsigned int v62; // eax
  int v63; // edx
  __int64 v64; // r9
  __int64 v65; // r9
  __int64 v66; // r9
  __int64 v67; // r9
  unsigned __int64 v68; // r14
  unsigned __int64 v69; // r12
  _DWORD *v70; // r15
  __int64 v71; // rcx
  int TimelineBitmapTime; // eax
  __int64 *k; // rdx
  __int64 v74; // rdx
  __int64 j; // r8
  unsigned int v77; // [rsp+44h] [rbp-1A4h]
  unsigned int v78; // [rsp+44h] [rbp-1A4h]
  unsigned int v79; // [rsp+44h] [rbp-1A4h]
  int v80; // [rsp+44h] [rbp-1A4h]
  int v81; // [rsp+44h] [rbp-1A4h]
  int v82; // [rsp+44h] [rbp-1A4h]
  unsigned int v83; // [rsp+44h] [rbp-1A4h]
  unsigned int v84; // [rsp+44h] [rbp-1A4h]
  int v85; // [rsp+48h] [rbp-1A0h]
  __int64 v86; // [rsp+48h] [rbp-1A0h]
  unsigned int Length; // [rsp+50h] [rbp-198h]
  __int64 v88; // [rsp+60h] [rbp-188h]
  __int64 v89; // [rsp+68h] [rbp-180h]
  unsigned int v90; // [rsp+70h] [rbp-178h]
  unsigned int v91; // [rsp+78h] [rbp-170h]
  int v92; // [rsp+7Ch] [rbp-16Ch]
  int v93; // [rsp+80h] [rbp-168h]
  unsigned int v94; // [rsp+88h] [rbp-160h]
  unsigned int v95; // [rsp+90h] [rbp-158h]
  PVOID Object; // [rsp+98h] [rbp-150h] BYREF
  __int128 v97; // [rsp+A0h] [rbp-148h]
  volatile void *Destination[2]; // [rsp+B0h] [rbp-138h]
  unsigned __int64 v99; // [rsp+C0h] [rbp-128h]
  unsigned __int64 v100; // [rsp+C8h] [rbp-120h]
  __int128 v101; // [rsp+D0h] [rbp-118h]
  __int128 v102; // [rsp+E0h] [rbp-108h]
  __int128 v103; // [rsp+F0h] [rbp-F8h]
  __int128 v104; // [rsp+100h] [rbp-E8h]
  __int128 v105; // [rsp+110h] [rbp-D8h]
  __int128 v106; // [rsp+120h] [rbp-C8h]
  volatile void *v107; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v108; // [rsp+138h] [rbp-B0h]
  __int64 v109; // [rsp+140h] [rbp-A8h]
  __int64 v110; // [rsp+148h] [rbp-A0h]
  _QWORD *v111; // [rsp+150h] [rbp-98h]
  __int64 v112; // [rsp+158h] [rbp-90h]
  char *v113; // [rsp+160h] [rbp-88h]
  __int64 v114; // [rsp+168h] [rbp-80h]
  _QWORD *v115; // [rsp+170h] [rbp-78h]
  int v116; // [rsp+178h] [rbp-70h]
  int v117; // [rsp+17Ch] [rbp-6Ch]
  __int64 v118; // [rsp+180h] [rbp-68h] BYREF
  __int128 v119; // [rsp+188h] [rbp-60h] BYREF
  __int128 v120; // [rsp+198h] [rbp-50h]
  __m128i Source; // [rsp+1A8h] [rbp-40h] BYREF

  v107 = (volatile void *)a2;
  Source = 0LL;
  v4 = 0LL;
  Object = 0LL;
  v97 = 0LL;
  *(_OWORD *)Destination = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  v5 = 0;
  v101 = 0LL;
  v102 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v103 = 0LL;
  v104 = 0LL;
  if ( !PopEtGlobals )
  {
    v6 = -1073741637;
    goto LABEL_46;
  }
  v6 = ObpReferenceObjectByHandleWithTag(
         a1,
         1u,
         *(_QWORD *)(PopEtGlobals + 32),
         KeGetCurrentThread()->PreviousMode,
         'tEoP',
         &Object,
         0LL,
         0LL);
  v4 = (char *)Object;
  if ( v6 < 0 )
  {
    goto LABEL_46;
  }
  v119 = 2uLL;
  v120 = (unsigned __int64)Object;
  v7 = 0LL;
  while ( 1 )
  {
    NextProcess = PsGetNextProcess(v7);
    v9 = NextProcess;
    if ( !NextProcess )
    {
      break;
    }
    v6 = PopEtProcessEnumSnapshotCallback(NextProcess, (__int64)&v119);
    v7 = v9;
    if ( v6 < 0 )
    {
      ObfDereferenceObjectWithTag(v9, 'nEsP');
      goto LABEL_8;
    }
  }
  v6 = 0;
LABEL_8:
  if ( v6 < 0 )
  {
    goto LABEL_46;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)(v4 + 16));
  v10 = *((_DWORD *)v4 + 12);
  v85 = v10;
  v11 = 0;
  v12 = 44;
  v93 = 44;
  v13 = 0LL;
  while ( 1 )
  {
    if ( v13 )
    {
      v88 = v13[1] & (-1LL << (*((_DWORD *)v4 + 13) & 0x1F));
      v14 = *((_QWORD *)v4 + 7)
          + 8LL
          * (((*((_DWORD *)v4 + 13) >> 5) - 1) & (37
                                                * (37
                                                 * (37
                                                  * (37
                                                   * (37 * (37 * (37 * (unsigned __int8)v88 + BYTE1(v88)) + BYTE2(v88))
                                                    + BYTE3(v88))
                                                   + BYTE4(v88))
                                                  + BYTE5(v88))
                                                 + BYTE6(v88))
                                                + (unsigned int)HIBYTE(v88)
                                                - 877075889));
      v10 = *((_DWORD *)v4 + 12);
    }
    else
    {
      v13 = (_QWORD *)*((_QWORD *)v4 + 7);
      v14 = (__int64)v13;
    }
    if ( !v13 || (v13 = (_QWORD *)*v13, ((unsigned __int8)v13 & 1) != 0) )
    {
      for ( i = (_QWORD *)(v14 + 8);
            (unsigned __int64)i < *((_QWORD *)v4 + 7) + 8 * ((unsigned __int64)*((unsigned int *)v4 + 13) >> 5);
            ++i )
      {
        v13 = (_QWORD *)*i;
        if ( (*i & 1) == 0 )
        {
          goto LABEL_17;
        }
      }
      v13 = 0LL;
    }
LABEL_17:
    if ( !v13 )
    {
      break;
    }
    if ( v11 >= 0x10000000 )
    {
      v6 = -1073741619;
      v5 = 1;
      goto LABEL_46;
    }
    v16 = (unsigned __int16 *)v13[2];
    v12 += v16[43];
    v93 = v12;
    v17 = v16[40] + v11 + v16[41] + v16[42];
    v18 = v13[3];
    if ( v18 )
    {
      v11 = v17 + (((unsigned int)(*(_QWORD *)(v18 + 24) >> 16) >> 1) & 0x1FFFFFFF);
    }
    else
    {
      v11 = v17;
    }
  }
  v105 = 0LL;
  v106 = 0LL;
  v19 = 104LL * v10;
  v108 = v19;
  if ( v19 >= 0x7FFFFFFF || (v20 = v19 + 72, v100 = v20, v20 >= 0x7FFFFFFF) )
  {
    v21 = 0x7FFFFFFF;
    v100 = DWORD2(v105);
    v108 = DWORD1(v105);
    v91 = v105;
  }
  else
  {
    v91 = 72;
    v21 = v20;
  }
  v22 = *((_DWORD *)v4 + 10);
  if ( v22 < 0x10000000 )
  {
    v23 = 432;
LABEL_28:
    *(_OWORD *)Destination = 0LL;
    v97 = 0LL;
    LODWORD(Destination[0]) = 8;
    goto LABEL_29;
  }
  if ( v22 >> 28 == 1 )
  {
    v23 = 440;
    goto LABEL_28;
  }
  v23 = HIDWORD(v97);
LABEL_29:
  Length = v23;
  if ( v21 >= 0x7FFFFFFF
    || (v24 = v10 * (unsigned __int64)v23, v24 >= 0x7FFFFFFF)
    || (v109 = ~(LODWORD(Destination[0]) - 1) & (LODWORD(Destination[0]) + v21 - 1),
        v112 = v109 + v24,
        v109 + v24 >= 0x7FFFFFFF) )
  {
    v25 = 0x7FFFFFFF;
    v112 = DWORD2(v97);
    LODWORD(v24) = DWORD1(v97);
    v109 = (unsigned int)v97;
  }
  else
  {
    v25 = v109 + v24;
  }
  v101 = 0LL;
  v102 = 0LL;
  if ( v25 >= 0x7FFFFFFF
    || v12 >= 0x7FFFFFFF
    || (v26 = (v25 + 3) & 0xFFFFFFFC,
        v90 = (v25 + 3) & 0xFFFFFFFC,
        v94 = v26 + v12,
        v26 + (unsigned __int64)v12 >= 0x7FFFFFFF) )
  {
    v27 = 0x7FFFFFFF;
    v94 = DWORD2(v101);
    v93 = DWORD1(v101);
    LODWORD(v26) = v101;
    v90 = v101;
  }
  else
  {
    v27 = v26 + v12;
  }
  v103 = 0LL;
  v104 = 0LL;
  if ( v27 >= 0x7FFFFFFF
    || (v28 = 2LL * v11, v99 = v28, v28 >= 0x7FFFFFFF)
    || (v29 = (v27 + 1) & 0xFFFFFFFE, v30 = v29 + v28, v95 = v30, v30 >= 0x7FFFFFFF) )
  {
    v31 = 0x7FFFFFFF;
    v92 = 0x7FFFFFFF;
    v95 = DWORD2(v103);
    v99 = DWORD1(v103);
    LODWORD(v29) = v103;
  }
  else
  {
    v31 = v30;
    v92 = v30;
  }
  if ( v31 > a3 || v31 >= 0x7FFFFFFF )
  {
    if ( a3 >= 0xC )
    {
      RtlSetUserMemory((volatile void *)a2, 0, 0xCuLL);
      RtlWriteUShortToUser((_WORD *)a2, 19);
      RtlWriteUShortToUser((_WORD *)(a2 + 2), 32);
      RtlWriteULongToUser((_DWORD *)(a2 + 8), v92);
    }
    v6 = -1073741789;
    goto LABEL_45;
  }
  v33 = v107;
  RtlSetUserMemory(v107, 0, v31);
  if ( (unsigned int)v108 >= 0x68 )
  {
    *((_QWORD *)&v106 + 1) = (char *)v33 + v91;
    DWORD1(v106) = v91;
  }
  if ( (unsigned int)v24 >= Length )
  {
    Destination[1] = (char *)v33 + (unsigned int)v109;
    HIDWORD(Destination[0]) = v109;
  }
  if ( v93 )
  {
    v34 = (char *)v33 + (unsigned int)v26;
    *((_QWORD *)&v102 + 1) = v34;
    DWORD1(v102) = v26;
  }
  else
  {
    v34 = (char *)*((_QWORD *)&v102 + 1);
    LODWORD(v26) = DWORD1(v102);
    v90 = DWORD1(v102);
  }
  if ( (unsigned int)v99 < 2 )
  {
    v35 = (char *)*((_QWORD *)&v104 + 1);
    LODWORD(v29) = DWORD1(v104);
  }
  else
  {
    v35 = (char *)v33 + (unsigned int)v29;
    *((_QWORD *)&v104 + 1) = v35;
    DWORD1(v104) = v29;
  }
  RtlWriteUShortToUser(v33, 19);
  RtlWriteUShortToUser(v33 + 1, 32);
  RtlWriteULongToUser((_DWORD *)v33 + 1, 72);
  RtlWriteULongToUser((_DWORD *)v33 + 2, v92);
  RtlWriteULongToUser((_DWORD *)v33 + 3, *((_DWORD *)v4 + 152));
  RtlWriteULongToUser((_DWORD *)v33 + 6, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  RtlWriteULongToUser((_DWORD *)v33 + 9, v91);
  RtlWriteULongToUser((_DWORD *)v33 + 10, v85);
  RtlWriteUShortToUser(v33 + 28, 104);
  RtlWriteUShortToUser(v33 + 29, 16);
  RtlWriteULongToUser((_DWORD *)v33 + 13, v26);
  RtlWriteUShortToUser(v33 + 30, 12);
  v77 = v26 + 12;
  if ( (int)v26 + 12 <= v94 )
  {
    RtlCopyToUser(v34, v4 + 32, 0xCuLL);
    v34 += 12;
    *((_QWORD *)&v102 + 1) = v34;
    LODWORD(v26) = v26 + 12;
    v90 = v77;
    DWORD1(v102) = v77;
  }
  v36 = v107;
  RtlWriteULongToUser((_DWORD *)v107 + 11, v26);
  v78 = v26 + 16;
  if ( (int)v26 + 16 <= v94 )
  {
    RtlCopyToUser(v34, v4 + 612, 0x10uLL);
    v34 += 16;
    *((_QWORD *)&v102 + 1) = v34;
    LODWORD(v26) = v26 + 16;
    v90 = v78;
    DWORD1(v102) = v78;
  }
  v37 = *(__m128i *)(v4 + 628);
  Source = v37;
  Source.m128i_i32[0] = *((_DWORD *)v4 + 153) + _mm_cvtsi128_si32(v37);
  Source.m128i_i32[1] = *((_DWORD *)v4 + 154) + v37.m128i_i32[1];
  Source.m128i_i32[2] = *((_DWORD *)v4 + 155) + v37.m128i_i32[2];
  Source.m128i_i32[3] = *((_DWORD *)v4 + 156) + v37.m128i_i32[3];
  RtlWriteULongToUser(v36 + 12, v26);
  v38 = v26 + 16;
  if ( v38 <= v94 )
  {
    RtlCopyToUser(v34, &Source, 0x10uLL);
    v34 += 16;
    *((_QWORD *)&v102 + 1) = v34;
    v90 = v38;
    DWORD1(v102) = v38;
  }
  v39 = 0LL;
  while ( 1 )
  {
    v113 = v4 + 48;
    if ( !v39 )
    {
      v46 = *((_QWORD *)v4 + 7);
      v115 = (_QWORD *)v46;
      v39 = v46;
      v114 = v46;
      goto LABEL_80;
    }
    v114 = v39;
    v40 = *((_DWORD *)v4 + 13) >> 5;
    v118 = *(_QWORD *)(v39 + 8) & (-1LL << (*((_DWORD *)v4 + 13) & 0x1F));
    v41 = (unsigned __int8 *)&v118;
    v42 = 8LL;
    v110 = 8LL;
    v43 = 314159;
    while ( v42 >= 8 )
    {
      v43 = v41[7]
          + 37
          * (v41[6]
           + 37 * (v41[5] + 37 * (v41[4] + 37 * (v41[3] + 37 * (v41[2] + 37 * (v41[1] + 37 * (*v41 + 37 * v43)))))));
      v41 += 8;
      v42 -= 8LL;
      v110 = v42;
    }
    v44 = v42 - 1;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( v45 )
      {
        v64 = v45 - 1;
        if ( v64 )
        {
          v65 = v64 - 1;
          if ( v65 )
          {
            v66 = v65 - 1;
            if ( v66 )
            {
              v67 = v66 - 1;
              if ( v67 )
              {
                if ( v67 != 1 )
                {
                  goto LABEL_79;
                }
                v43 = *v41++ + 37 * v43;
              }
              v43 = *v41++ + 37 * v43;
            }
            v43 = *v41++ + 37 * v43;
          }
          v43 = *v41++ + 37 * v43;
        }
        v43 = *v41++ + 37 * v43;
      }
      v43 = *v41++ + 37 * v43;
    }
    v43 = *v41 + 37 * v43;
LABEL_79:
    v46 = *((_QWORD *)v4 + 7) + 8LL * ((v40 - 1) & (unsigned int)v43);
    v115 = (_QWORD *)v46;
LABEL_80:
    v111 = 0LL;
    if ( v39 && (v39 = *(_QWORD *)v39, (v39 & 1) == 0) )
    {
LABEL_86:
      v114 = v39;
    }
    else
    {
      v47 = (_QWORD *)(v46 + 8);
      v48 = *((_QWORD *)v4 + 7) + 8 * ((unsigned __int64)*((unsigned int *)v4 + 13) >> 5);
      while ( 1 )
      {
        v111 = v47;
        if ( (unsigned __int64)v47 >= v48 )
        {
          break;
        }
        v39 = *v47;
        if ( (*v47 & 1) == 0 )
        {
          v115 = v47;
          goto LABEL_86;
        }
        ++v47;
      }
      v39 = 0LL;
    }
    if ( !v39 )
    {
      break;
    }
    v86 = *(_QWORD *)(v39 + 16);
    v49 = *((_QWORD *)&v106 + 1);
    RtlWriteULong64ToUser(*((_QWORD **)&v106 + 1), *(_QWORD *)(v39 + 32));
    RtlWriteULongToUser((_DWORD *)(v49 + 8), *(_DWORD *)(v39 + 40));
    RtlWriteULongToUser((_DWORD *)(v49 + 12), (unsigned __int16)*(_DWORD *)(v39 + 44));
    RtlWriteULongToUser((_DWORD *)(v49 + 72), *(_DWORD *)(v39 + 512));
    RtlWriteULongToUser((_DWORD *)(v49 + 76), *(_DWORD *)(v39 + 516));
    RtlCopyToUser((volatile void *)(v49 + 80), (volatile void *)(v39 + 488), 0x18uLL);
    RtlWriteULongToUser((_DWORD *)(v49 + 20), **(_DWORD **)(v86 + 32));
    RtlWriteULongToUser((_DWORD *)(v49 + 24), *(_DWORD *)(*(_QWORD *)(v86 + 32) + 4LL));
    RtlWriteULongToUser((_DWORD *)(v49 + 44), **(_DWORD **)(v86 + 40));
    RtlWriteULongToUser((_DWORD *)(v49 + 48), *(_DWORD *)(*(_QWORD *)(v86 + 40) + 4LL));
    RtlWriteULongToUser((_DWORD *)(v49 + 40), v90);
    RtlWriteUShortToUser((_WORD *)(v49 + 60), *(_WORD *)(v86 + 86));
    v50 = v86;
    v79 = *(unsigned __int16 *)(v86 + 86) + v90;
    if ( v79 <= v94 )
    {
      v51 = *(unsigned __int16 *)(v86 + 86);
      RtlCopyToUser(v34, *(volatile void **)(v86 + 72), v51);
      v34 += v51;
      *((_QWORD *)&v102 + 1) = v34;
      v90 = v79;
      DWORD1(v102) = v79;
      v49 = *((_QWORD *)&v106 + 1);
      v50 = v86;
    }
    RtlWriteUShortToUser((_WORD *)(v49 + 52), *(_WORD *)(v50 + 80));
    RtlWriteULongToUser((_DWORD *)(v49 + 16), v29);
    v52 = 2 * *(unsigned __int16 *)(v86 + 80);
    v80 = v52 + v29;
    if ( v52 + (unsigned int)v29 <= v95 )
    {
      v53 = v52;
      RtlCopyToUser(v35, *(volatile void **)(v86 + 48), v52);
      v35 += v53;
      *((_QWORD *)&v104 + 1) = v35;
      LODWORD(v29) = v80;
      DWORD1(v104) = v80;
      v49 = *((_QWORD *)&v106 + 1);
    }
    RtlWriteUShortToUser((_WORD *)(v49 + 54), *(_WORD *)(v86 + 82));
    RtlWriteULongToUser((_DWORD *)(v49 + 28), v29);
    v54 = 2 * *(unsigned __int16 *)(v86 + 82);
    v81 = v54 + v29;
    if ( v54 + (unsigned int)v29 <= v95 )
    {
      v55 = v54;
      RtlCopyToUser(v35, *(volatile void **)(v86 + 56), v54);
      v35 += v55;
      *((_QWORD *)&v104 + 1) = v35;
      LODWORD(v29) = v81;
      DWORD1(v104) = v81;
      v49 = *((_QWORD *)&v106 + 1);
    }
    RtlWriteUShortToUser((_WORD *)(v49 + 56), *(_WORD *)(v86 + 84));
    RtlWriteULongToUser((_DWORD *)(v49 + 32), v29);
    v56 = 2 * *(unsigned __int16 *)(v86 + 84);
    v82 = v56 + v29;
    if ( v56 + (unsigned int)v29 <= v95 )
    {
      v57 = v56;
      RtlCopyToUser(v35, *(volatile void **)(v86 + 64), v56);
      v35 += v57;
      *((_QWORD *)&v104 + 1) = v35;
      LODWORD(v29) = v82;
      DWORD1(v104) = v82;
      v49 = *((_QWORD *)&v106 + 1);
    }
    v58 = *(_QWORD *)(v39 + 24);
    v59 = (_WORD *)(v49 + 58);
    if ( v58 )
    {
      v99 = *(_QWORD *)(v58 + 24) >> 16;
      RtlWriteUShortToUser(v59, (unsigned int)v99 >> 1);
      RtlWriteULongToUser((_DWORD *)(v49 + 36), v29);
      v60 = v99 & 0x3FFFFFFE;
      v83 = (v99 & 0x3FFFFFFE) + v29;
      if ( v83 <= v95 )
      {
        v61 = v60;
        RtlCopyToUser(v35, (volatile void *)(*(_QWORD *)(v39 + 24) + 32LL), v60);
        v35 += v61;
        *((_QWORD *)&v104 + 1) = v35;
        LODWORD(v29) = v83;
        DWORD1(v104) = v83;
        v49 = *((_QWORD *)&v106 + 1);
      }
    }
    else
    {
      RtlWriteUShortToUser(v59, 0);
      RtlWriteULongToUser((_DWORD *)(v49 + 36), v29);
    }
    RtlWriteULongToUser((_DWORD *)(v49 + 64), SHIDWORD(Destination[0]));
    v62 = *((_DWORD *)v4 + 10);
    if ( v62 < 0x10000000 )
    {
      v63 = 432;
LABEL_101:
      RtlWriteULongToUser((_DWORD *)(v49 + 68), v63);
      goto LABEL_102;
    }
    if ( v62 >> 28 == 1 )
    {
      v63 = 440;
      goto LABEL_101;
    }
LABEL_102:
    v84 = Length + HIDWORD(Destination[0]);
    if ( Length + HIDWORD(Destination[0]) <= (unsigned int)v112 )
    {
      RtlCopyToUser(Destination[1], (volatile void *)(v39 + 48), Length);
      Destination[1] = (char *)Destination[1] + Length;
      HIDWORD(Destination[0]) = v84;
    }
    if ( DWORD1(v106) + 104 <= (unsigned int)v100 )
    {
      DWORD1(v106) += 104;
      *((_QWORD *)&v106 + 1) += 104LL;
    }
  }
  v68 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v116 = v68;
  v69 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) / 0x2710;
  v117 = v69;
  v100 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v70 = v107;
  RtlWriteULongToUser((_DWORD *)v107 + 4, v68 - *((_DWORD *)v4 + 150));
  RtlWriteULongToUser(v70 + 5, v69 - *((_DWORD *)v4 + 151));
  RtlWriteULongToUser(v70 + 7, v68);
  TimelineBitmapTime = KeQueryTimelineBitmapTime(v71);
  RtlWriteULongToUser(v70 + 8, TimelineBitmapTime);
  RtlWriteULongToUser(v70 + 16, SharedUserData.SystemTime.LowPart);
  RtlWriteULongToUser(v70 + 17, SHIDWORD(v100));
  for ( j = 0LL; ; *(_DWORD *)(j + 492) &= ~0x80000000 )
  {
    if ( j )
    {
      v89 = *(_QWORD *)(j + 8) & (-1LL << (*((_DWORD *)v4 + 17) & 0x1F));
      v74 = *((_QWORD *)v4 + 9)
          + 8LL
          * (((*((_DWORD *)v4 + 17) >> 5) - 1) & (37
                                                * (37
                                                 * (37
                                                  * (37
                                                   * (37 * (37 * (37 * (unsigned __int8)v89 + BYTE1(v89)) + BYTE2(v89))
                                                    + BYTE3(v89))
                                                   + BYTE4(v89))
                                                  + BYTE5(v89))
                                                 + BYTE6(v89))
                                                + (unsigned int)HIBYTE(v89)
                                                - 877075889));
    }
    else
    {
      j = *((_QWORD *)v4 + 9);
      v74 = j;
    }
    if ( !j || (j = *(_QWORD *)j, (j & 1) != 0) )
    {
      for ( k = (__int64 *)(v74 + 8);
            (unsigned __int64)k < *((_QWORD *)v4 + 9) + 8 * ((unsigned __int64)*((unsigned int *)v4 + 17) >> 5);
            ++k )
      {
        j = *k;
        if ( (*k & 1) == 0 )
        {
          goto LABEL_131;
        }
      }
      j = 0LL;
    }
LABEL_131:
    if ( !j )
    {
      break;
    }
  }
  PopEtEnergyTrackerCleanupAggregates((__int64)v4);
  ++*((_DWORD *)v4 + 152);
  *((_DWORD *)v4 + 150) = v68;
  *((_DWORD *)v4 + 151) = v69;
  *(_OWORD *)(v4 + 612) = 0LL;
  *(__m128i *)(v4 + 628) = Source;
  v6 = 0;
LABEL_45:
  v5 = 1;
LABEL_46:
  if ( v5 )
  {
    PopReleaseRwLock((signed __int64 *)v4 + 2);
  }
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tEoP');
  }
  return (unsigned int)v6;
}
