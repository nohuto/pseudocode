/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x14003C080
 * Callers:
 *     NtfsPrepareBuffers @ 0x1401E0EC0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140008640 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsSetupSubrequest @ 0x1400110C0 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateCompressionBuffer @ 0x140013B50 (NtfsAllocateCompressionBuffer.c)
 *     NtfsFillIrpBuffer @ 0x14001BCFC (NtfsFillIrpBuffer.c)
 *     NtfsMapCompressionContext @ 0x1400242E0 (NtfsMapCompressionContext.c)
 *     NtfsEncryptBuffers @ 0x1400379FC (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_2374731064__private_IsEnabledDeviceUsageNoInline @ 0x1400453F8 (Feature_2374731064__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsTransformUsaBlock @ 0x1401FADE0 (NtfsTransformUsaBlock.c)
 *     LfsCheckWriteThroughIo @ 0x140224A5C (LfsCheckWriteThroughIo.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t Size,
        int a6,
        int *a7,
        __int64 a8)
{
  __int64 v8; // r10
  __int64 v9; // r15
  char v10; // r9
  __int64 v12; // rax
  signed __int64 v14; // rsi
  __int16 v15; // r11
  __int64 v16; // r12
  char v17; // al
  int v18; // r8d
  int v19; // ecx
  __int64 v20; // rcx
  char v21; // r8
  signed __int64 v22; // rcx
  unsigned int v24; // ebp
  unsigned int v25; // r13d
  int v26; // eax
  char *v27; // r15
  __int64 v28; // rcx
  char *v29; // rdx
  unsigned int v30; // r15d
  unsigned int v31; // esi
  __int64 v32; // r8
  char *v33; // r13
  int v34; // r9d
  unsigned int v35; // ecx
  unsigned int v36; // edx
  int v37; // eax
  __int64 i; // rsi
  unsigned int v39; // eax
  void *v40; // rcx
  int v41; // r9d
  char v42; // r15
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  char v46; // cl
  __int64 v47; // r8
  unsigned int v48; // esi
  unsigned __int64 v49; // rdx
  int v50; // ecx
  int v51; // r10d
  __int64 v52; // r15
  int v53; // eax
  bool v54; // zf
  char v55; // cl
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  int v59; // eax
  int v60; // eax
  int v61[2]; // [rsp+28h] [rbp-A0h]
  __int64 v62; // [rsp+30h] [rbp-98h]
  __int64 v63; // [rsp+38h] [rbp-90h]
  __int64 v64; // [rsp+40h] [rbp-88h]
  char v65; // [rsp+50h] [rbp-78h]
  unsigned int v66; // [rsp+54h] [rbp-74h] BYREF
  char v67; // [rsp+58h] [rbp-70h]
  int v68; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v69; // [rsp+60h] [rbp-68h]
  unsigned int v70; // [rsp+64h] [rbp-64h]
  __int64 v71; // [rsp+68h] [rbp-60h] BYREF
  __int64 v72; // [rsp+70h] [rbp-58h] BYREF
  __int64 v73; // [rsp+78h] [rbp-50h]
  char v74; // [rsp+D0h] [rbp+8h]
  char v76; // [rsp+E0h] [rbp+18h]
  __int64 v77; // [rsp+E8h] [rbp+20h]

  v77 = a4;
  v8 = 0LL;
  v76 = *(_BYTE *)(a1 + 12) & 1;
  v9 = a4;
  v10 = *(_BYTE *)(a1 + 32);
  v12 = *(_QWORD *)(a3 + 184);
  v72 = 0LL;
  v14 = 0LL;
  v71 = 0LL;
  v69 = 0;
  v15 = -32513;
  v16 = *(_QWORD *)(v12 + 96);
  v73 = v16;
  v68 = 0;
  v67 = v10;
  if ( v10 != 4 )
    goto LABEL_11;
  if ( (*(_DWORD *)(a3 + 512) & 0x20) != 0 )
  {
    v68 = 8;
    if ( (dword_1400998B8 & 0x200000) != 0 )
    {
      v68 = 12;
    }
    else if ( a3 == *(_QWORD *)(v16 + 64) && (*(_DWORD *)(v16 + 4) & 0x1000) != 0 )
    {
      v17 = LfsCheckWriteThroughIo(*(_QWORD *)(v16 + 232));
      v19 = v18;
      if ( v17 )
        v19 = 12;
      v68 = v19;
    }
  }
  v65 = 1;
  if ( ((unsigned __int16)v15 & *(_WORD *)(a3 + 460)) != -32768 )
LABEL_11:
    v65 = 0;
  v20 = *(_QWORD *)(a3 + 504);
  if ( v20 && *(_DWORD *)(a3 + 256) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 200) >= 0 )
  {
    v21 = 1;
    v74 = 1;
  }
  else
  {
    v21 = 0;
    v74 = 0;
    if ( *(_DWORD *)(a3 + 256) != 128 )
      goto LABEL_22;
    v74 = 0;
    if ( (a6 & 6) != 0 )
      goto LABEL_22;
  }
  v14 = *(_QWORD *)(a3 + 632);
  if ( _bittest16((const signed __int16 *)(a3 + 460), 0xEu) && !v20 && v14 != -1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC0FC5u);
    NtfsRaiseStatusInternal(a1, 3221227536LL, 0LL, 0LL, 790469LL);
  }
LABEL_22:
  if ( *(_BYTE *)(a8 + 111) == (_BYTE)v8 )
  {
    v24 = Size;
  }
  else
  {
    v22 = *(_QWORD *)(a8 + 160);
    if ( v9 >= v22 )
      return 0xFFFFFFFFLL;
    v24 = Size;
    if ( v9 + (unsigned int)Size > v22 )
      v24 = v22 - v9;
  }
  if ( v10 != 4 || (*(_DWORD *)(a3 + 512) & 8) == 0 && !v21 )
  {
    v25 = *(_DWORD *)(a8 + 64);
    goto LABEL_70;
  }
  v25 = *(_DWORD *)(a8 + 68);
  v26 = *(_DWORD *)(a8 + 76);
  if ( v26 == v25 )
  {
    v66 = v24;
    v27 = (char *)NtfsMapCompressionContext(a8, a2);
    if ( !*(_QWORD *)(a8 + 32) || *(_DWORD *)(a8 + 40) < v24 )
    {
      NtfsAllocateCompressionBuffer(a1, a3, a2, a8, &v66, 0);
      if ( v66 >= v24 )
      {
        if ( !v76 )
          *(_QWORD *)(*(_QWORD *)(a1 + 208) + 64LL) = a8;
      }
      else
      {
        v24 = v66;
        if ( !v76 )
          NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 790573LL);
      }
    }
    if ( !v74 )
    {
      if ( (unsigned int)Feature_2374731064__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(_WORD *)a3 == 1798 )
          v35 = *(_DWORD *)(v16 + 360);
        else
          v35 = *(_WORD *)a3 == 1797 ? *(_DWORD *)(v16 + 4836) : *(_DWORD *)(a3 + 736);
        if ( !v35 || v24 < v35 || v24 % v35 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790733, v34, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xD5000C10CDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC10CDu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            790733LL);
        }
      }
      NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v24, *(_DWORD *)(a8 + 64));
      v9 = v77;
      v8 = 0LL;
      v25 = 0;
      goto LABEL_70;
    }
    if ( !v27 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC104Cu);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 790604LL);
    }
    v28 = *(unsigned int *)(a3 + 200);
    v29 = &v27[*(unsigned int *)(a8 + 64)];
    v9 = v77;
    if ( (v28 & 0x6000000) == 0 )
    {
      NtfsEncryptBuffers(v28, a3, v77, v24, (__int64)v29, *(_QWORD *)(a8 + 32));
      v8 = 0LL;
      v25 = 0;
LABEL_70:
      *(_QWORD *)(a8 + 68) = v8;
      *(_DWORD *)(a8 + 76) = v24;
      goto LABEL_71;
    }
    if ( ((v28 & 0x2000000) == 0 || v77 >= v14) && ((v28 & 0x4000000) == 0 || v77 + v24 < v14) )
    {
      memmove(*(void **)(a8 + 32), v29, v24);
      v8 = 0LL;
      v25 = 0;
      goto LABEL_70;
    }
    if ( v77 + v24 > v14 )
    {
      if ( v77 < v14 )
      {
        v32 = v77;
        v30 = v24 + v77 - v14;
        v31 = v14 - v77;
LABEL_54:
        v33 = &v29[v31];
        if ( (v28 & 0x2000000) != 0 )
        {
          NtfsEncryptBuffers(v28, a3, v32, v31, (__int64)v29, *(_QWORD *)(a8 + 32));
          memmove((void *)(v31 + *(_QWORD *)(a8 + 32)), v33, v30);
        }
        else
        {
          memmove(*(void **)(a8 + 32), v29, v31);
          NtfsEncryptBuffers(v31 + *(_QWORD *)(a8 + 32), a3, v31 + v77, v30, (__int64)v33, v31 + *(_QWORD *)(a8 + 32));
        }
        v9 = v77;
        v8 = 0LL;
        v25 = 0;
        goto LABEL_70;
      }
      v30 = v24;
      v31 = 0;
    }
    else
    {
      v30 = 0;
      v31 = v24;
    }
    v32 = v77;
    goto LABEL_54;
  }
  v24 = v26 - v25;
LABEL_71:
  v36 = v8;
  v66 = v8;
  *a7 = v8;
  v70 = v9 & *(_DWORD *)(*(_QWORD *)(a1 + 104) + 480LL);
  if ( v24 )
  {
    while ( *a7 != 8 )
    {
      v37 = *(_DWORD *)(a1 + 296);
      for ( i = v9 >> *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL); v37; v37 = *(_DWORD *)(a1 + 296) )
      {
        v39 = v37 - 1;
        *(_DWORD *)(a1 + 296) = v39;
        v40 = *(void **)(a1 + 16LL * v39 + 312);
        if ( v40 )
        {
          CcUnpinData(v40);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
        }
      }
      v42 = NtfsLookupAllocation(a1, a3, i, &v72, &v71);
      if ( !v42 )
      {
        v43 = *(_QWORD *)(a1 + 104);
        if ( (*(_DWORD *)(v43 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v43 + 48) && (*(_WORD *)(a3 + 460) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790844, v41, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C113CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC113Cu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            790844LL);
        }
      }
      if ( v65 )
      {
        if ( !v42 )
        {
          if ( !v76 )
            NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 790890LL);
          if ( !v66 )
          {
            *(_QWORD *)(a8 + 68) = 0LL;
            goto LABEL_125;
          }
          goto LABEL_126;
        }
        if ( *(_QWORD *)(a8 + 48) && !v74 )
        {
          NtfsDeallocateCompressionBuffer(a1, a2, a8, 1);
          v25 = *(_DWORD *)(a8 + 64);
        }
      }
      if ( (*(_DWORD *)(a3 + 200) & 0x6000000) != 0
        && (v44 = *(_QWORD *)(a3 + 632), i << *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL) < v44) )
      {
        v45 = v71;
        if ( (v71 + i) << *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL) > v44 )
        {
          v46 = *(_BYTE *)(v73 + 488);
          if ( ((v44 + *(unsigned int *)(v73 + 480)) >> v46) - i < v71 )
          {
            v45 = ((v44 + *(unsigned int *)(v73 + 480)) >> v46) - i;
            v71 = v45;
          }
        }
      }
      else
      {
        v45 = v71;
      }
      v47 = *(_QWORD *)(a1 + 104);
      v48 = v24;
      v49 = (v45 << *(_BYTE *)(v47 + 488)) - v70;
      if ( v49 < v24 )
        v48 = v49;
      if ( !v48 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 791006, v70, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C11DELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC11DEu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          791006LL);
      }
      if ( v42 )
      {
        if ( !v72 && !v70 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 791026, 0, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C11F2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC11F2u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            791026LL);
        }
        if ( v24 != v48 || *a7 )
        {
          v50 = *a7;
          v51 = v68;
        }
        else
        {
          v50 = *a7;
          v51 = v68 | 0x100;
        }
        v52 = v77;
        v53 = v51 | 0x200;
        v54 = v50 == 0;
        v55 = *(_BYTE *)(v47 + 488);
        if ( v54 )
          v53 = v51;
        v68 = v53;
        LODWORD(v64) = a6;
        LODWORD(v63) = v53;
        LODWORD(v62) = v48;
        v61[0] = v25;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                             a1,
                                                                             a2,
                                                                             a3,
                                                                             v77,
                                                                             v70 + (v72 << v55),
                                                                             *(_QWORD *)v61,
                                                                             v62,
                                                                             v63,
                                                                             v64);
        v56 = *(_QWORD *)(a8 + 80);
        v36 = v66;
        if ( !*(_QWORD *)(v56 + 16LL * (unsigned int)*a7 + 8) )
          break;
        *(_DWORD *)(v56 + 16LL * (unsigned int)*a7) = v25;
        v36 += v48;
        v57 = (unsigned int)*a7;
        v58 = *(_QWORD *)(a8 + 80);
        v66 = v36;
        *(_DWORD *)(v58 + 16 * v57 + 4) = v48;
        ++*a7;
      }
      else
      {
        if ( v67 != 4 )
        {
          if ( !*a7 || (*(_DWORD *)(v47 + 4) & 0x10) != 0 )
          {
            NtfsFillIrpBuffer(a1, a2, v48, v25, 0);
            if ( (*(_DWORD *)(a2 + 16) & 2) != 0
              && (*(_BYTE *)(a3 + 4) & 0x20) != 0
              && (*(_WORD *)(a3 + 460) & 0x80FF) == 0x8000
              && !(unsigned __int8)NtfsReserveClusters(a1, 0) )
            {
              NtfsAllocateDiskFullContext(a1, v48, 0x272000C126ALL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC126Bu);
              NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 791147LL);
            }
            v60 = *(_DWORD *)(a8 + 68);
            *(_DWORD *)(a8 + 72) = v60;
            v69 += v48;
            *(_DWORD *)(a8 + 68) = v48 + v60;
          }
          v36 = v66;
          break;
        }
        v36 = v66;
        if ( (*(_DWORD *)(v47 + 4) & 0x10) == 0 )
          break;
        v52 = v77;
      }
      v59 = *(_DWORD *)(a8 + 68);
      v69 += v48;
      v25 += v48;
      *(_DWORD *)(a8 + 72) = v59;
      v24 -= v48;
      v70 = 0;
      *(_DWORD *)(a8 + 68) = v48 + v59;
      v9 = v48 + v52;
      v77 = v9;
      if ( _bittest(*(const signed __int32 **)(a1 + 208), 0xEu) || !v24 )
        break;
    }
  }
  if ( !v65 || v36 )
  {
LABEL_126:
    if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
    {
      *(_QWORD *)(a8 + 72) = 0LL;
      *(_DWORD *)(a8 + 68) = 0;
    }
    return v69;
  }
  else
  {
LABEL_125:
    *(_BYTE *)(a8 + 110) = 1;
    NtfsDeallocateCompressionBuffer(a1, a2, a8, 1);
    return 0xFFFFFFFFLL;
  }
}
