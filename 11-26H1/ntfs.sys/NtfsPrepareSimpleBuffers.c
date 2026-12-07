/*
 * XREFs of NtfsPrepareSimpleBuffers
 * Callers:
 *     NtfsPrepareBuffers
 * Callees:
 *     Feature_2374731064__private_IsEnabledDeviceUsageNoInline
 *     LfsCheckWriteThroughIo
 *     memmove
 *     NtfsAllocateCompressionBuffer
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsDeallocateCompressionBuffer
 *     NtfsEncryptBuffers
 *     NtfsFillIrpBuffer
 *     NtfsLookupAllocation
 *     NtfsMapCompressionContext
 *     NtfsRaiseStatusInternal
 *     NtfsReserveClusters
 *     NtfsSetupSubrequest
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTransformUsaBlock
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        _IRP *a2,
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
  bool v17; // al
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
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned int v36; // ecx
  ULONG v37; // edx
  int v38; // eax
  LONGLONG i; // rsi
  unsigned int v40; // eax
  void *v41; // rcx
  __int64 v42; // r9
  char v43; // r15
  __int64 v44; // rcx
  LONGLONG v45; // r8
  __int64 v46; // rdx
  char v47; // cl
  __int64 v48; // r8
  unsigned int v49; // esi
  unsigned __int64 v50; // rdx
  int v51; // ecx
  int v52; // r10d
  __int64 v53; // r15
  int v54; // eax
  bool v55; // zf
  char v56; // cl
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  int v60; // eax
  int v61; // eax
  int v62[2]; // [rsp+28h] [rbp-A0h]
  __int64 v63; // [rsp+30h] [rbp-98h]
  __int64 v64; // [rsp+38h] [rbp-90h]
  __int64 v65; // [rsp+40h] [rbp-88h]
  char v66; // [rsp+50h] [rbp-78h]
  ULONG v67; // [rsp+54h] [rbp-74h] BYREF
  char v68; // [rsp+58h] [rbp-70h]
  int v69; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v70; // [rsp+60h] [rbp-68h]
  unsigned int v71; // [rsp+64h] [rbp-64h]
  __int64 v72; // [rsp+68h] [rbp-60h] BYREF
  LONGLONG v73; // [rsp+70h] [rbp-58h] BYREF
  __int64 v74; // [rsp+78h] [rbp-50h]
  char v75; // [rsp+D0h] [rbp+8h]
  char v77; // [rsp+E0h] [rbp+18h]
  __int64 v78; // [rsp+E8h] [rbp+20h]

  v78 = a4;
  v8 = 0LL;
  v77 = *(_BYTE *)(a1 + 12) & 1;
  v9 = a4;
  v10 = *(_BYTE *)(a1 + 32);
  v12 = *(_QWORD *)(a3 + 184);
  v73 = 0LL;
  v14 = 0LL;
  v72 = 0LL;
  v70 = 0;
  v15 = -32513;
  v16 = *(_QWORD *)(v12 + 96);
  v74 = v16;
  v69 = 0;
  v68 = v10;
  if ( v10 != 4 )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a3 + 512) & 0x20) != 0 )
  {
    v69 = 8;
    if ( (dword_1400998B8 & 0x200000) != 0 )
    {
      v69 = 12;
    }
    else if ( a3 == *(_QWORD *)(v16 + 64) && (*(_DWORD *)(v16 + 4) & 0x1000) != 0 )
    {
      v17 = LfsCheckWriteThroughIo(*(_QWORD *)(v16 + 232));
      v19 = v18;
      if ( v17 )
      {
        v19 = 12;
      }
      v69 = v19;
    }
  }
  v66 = 1;
  if ( ((unsigned __int16)v15 & *(_WORD *)(a3 + 460)) != -32768 )
  {
LABEL_11:
    v66 = 0;
  }
  v20 = *(_QWORD *)(a3 + 504);
  if ( v20 && *(_DWORD *)(a3 + 256) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 200) >= 0 )
  {
    v21 = 1;
    v75 = 1;
  }
  else
  {
    v21 = 0;
    v75 = 0;
    if ( *(_DWORD *)(a3 + 256) != 128 )
    {
      goto LABEL_22;
    }
    v75 = 0;
    if ( (a6 & 6) != 0 )
    {
      goto LABEL_22;
    }
  }
  v14 = *(_QWORD *)(a3 + 632);
  if ( _bittest16((const signed __int16 *)(a3 + 460), 0xEu) && !v20 && v14 != -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000810, 0xC0FC5u);
    }
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790469LL);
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
    {
      return 0xFFFFFFFFLL;
    }
    v24 = Size;
    if ( v9 + (unsigned int)Size > v22 )
    {
      v24 = v22 - v9;
    }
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
    v67 = v24;
    v27 = (char *)NtfsMapCompressionContext(a8, (__int64)a2);
    if ( !*(_QWORD *)(a8 + 32) || *(_DWORD *)(a8 + 40) < v24 )
    {
      NtfsAllocateCompressionBuffer(a1, a3, (__int64)a2, a8, &v67, 0);
      if ( v67 >= v24 )
      {
        if ( !v77 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 208) + 64LL) = a8;
        }
      }
      else
      {
        v24 = v67;
        if ( !v77 )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790573LL);
        }
      }
    }
    if ( !v75 )
    {
      if ( (unsigned int)Feature_2374731064__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(_WORD *)a3 == 1798 )
        {
          v36 = *(_DWORD *)(v16 + 360);
        }
        else
        {
          v36 = *(_WORD *)a3 == 1797 ? *(_DWORD *)(v16 + 4836) : *(_DWORD *)(a3 + 736);
        }
        if ( !v36 || v24 < v36 || v24 % v36 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xD5000C10CDLL,
            v35,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xD5000C10CDLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC10CDu);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 790733LL);
        }
      }
      NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), a3, v34, *(char **)(a8 + 32), v24, *(_DWORD *)(a8 + 64));
      v9 = v78;
      v8 = 0LL;
      v25 = 0;
      goto LABEL_70;
    }
    if ( !v27 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC104Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790604LL);
    }
    v28 = *(unsigned int *)(a3 + 200);
    v29 = &v27[*(unsigned int *)(a8 + 64)];
    v9 = v78;
    if ( (v28 & 0x6000000) == 0 )
    {
      NtfsEncryptBuffers(v28, a3, v78, v24, (__int64)v29, *(_QWORD *)(a8 + 32));
      v8 = 0LL;
      v25 = 0;
LABEL_70:
      *(_QWORD *)(a8 + 68) = v8;
      *(_DWORD *)(a8 + 76) = v24;
      goto LABEL_71;
    }
    if ( ((v28 & 0x2000000) == 0 || v78 >= v14) && ((v28 & 0x4000000) == 0 || v78 + v24 < v14) )
    {
      memmove(*(void **)(a8 + 32), v29, v24);
      v8 = 0LL;
      v25 = 0;
      goto LABEL_70;
    }
    if ( v78 + v24 > v14 )
    {
      if ( v78 < v14 )
      {
        v32 = v78;
        v30 = v24 + v78 - v14;
        v31 = v14 - v78;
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
          NtfsEncryptBuffers(v31 + *(_QWORD *)(a8 + 32), a3, v31 + v78, v30, (__int64)v33, v31 + *(_QWORD *)(a8 + 32));
        }
        v9 = v78;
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
    v32 = v78;
    goto LABEL_54;
  }
  v24 = v26 - v25;
LABEL_71:
  v37 = v8;
  v67 = v8;
  *a7 = v8;
  v71 = v9 & *(_DWORD *)(*(_QWORD *)(a1 + 104) + 480LL);
  if ( v24 )
  {
    while ( *a7 != 8 )
    {
      v38 = *(_DWORD *)(a1 + 296);
      for ( i = v9 >> *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL); v38; v38 = *(_DWORD *)(a1 + 296) )
      {
        v40 = v38 - 1;
        *(_DWORD *)(a1 + 296) = v40;
        v41 = *(void **)(a1 + 16LL * v40 + 312);
        if ( v41 )
        {
          CcUnpinData(v41);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
        }
      }
      v43 = NtfsLookupAllocation(a1, a3, i, &v73, &v72);
      if ( !v43 )
      {
        v44 = *(_QWORD *)(a1 + 104);
        if ( (*(_DWORD *)(v44 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v44 + 48) && (*(_WORD *)(a3 + 460) & 0x80FF) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0x6F000C113CLL,
            v42,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6F000C113CLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC113Cu);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 790844LL);
        }
      }
      if ( v66 )
      {
        if ( !v43 )
        {
          if ( !v77 )
          {
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790890LL);
          }
          if ( !v67 )
          {
            *(_QWORD *)(a8 + 68) = 0LL;
            goto LABEL_125;
          }
          goto LABEL_126;
        }
        if ( *(_QWORD *)(a8 + 48) && !v75 )
        {
          NtfsDeallocateCompressionBuffer(a1, (__int64)a2, a8, 1);
          v25 = *(_DWORD *)(a8 + 64);
        }
      }
      if ( (*(_DWORD *)(a3 + 200) & 0x6000000) != 0
        && (v45 = *(_QWORD *)(a3 + 632), i << *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL) < v45) )
      {
        v46 = v72;
        if ( (v72 + i) << *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL) > v45 )
        {
          v47 = *(_BYTE *)(v74 + 488);
          if ( ((v45 + *(unsigned int *)(v74 + 480)) >> v47) - i < v72 )
          {
            v46 = ((v45 + *(unsigned int *)(v74 + 480)) >> v47) - i;
            v72 = v46;
          }
        }
      }
      else
      {
        v46 = v72;
      }
      v48 = *(_QWORD *)(a1 + 104);
      v49 = v24;
      v50 = (v46 << *(_BYTE *)(v48 + 488)) - v71;
      if ( v50 < v24 )
      {
        v49 = v50;
      }
      if ( !v49 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x70000C11DELL,
          v71,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x70000C11DELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC11DEu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 791006LL);
      }
      if ( v43 )
      {
        if ( !v73 && !v71 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0x71000C11F2LL,
            v71,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x71000C11F2LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC11F2u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 791026LL);
        }
        if ( v24 != v49 || *a7 )
        {
          v51 = *a7;
          v52 = v69;
        }
        else
        {
          v51 = *a7;
          v52 = v69 | 0x100;
        }
        v53 = v78;
        v54 = v52 | 0x200;
        v55 = v51 == 0;
        v56 = *(_BYTE *)(v48 + 488);
        if ( v55 )
        {
          v54 = v52;
        }
        v69 = v54;
        LODWORD(v65) = a6;
        LODWORD(v64) = v54;
        LODWORD(v63) = v49;
        v62[0] = v25;
        *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = NtfsSetupSubrequest(
                                                                             a1,
                                                                             a2,
                                                                             a3,
                                                                             v78,
                                                                             v71 + (v73 << v56),
                                                                             *(_QWORD *)v62,
                                                                             v63,
                                                                             v64,
                                                                             v65);
        v57 = *(_QWORD *)(a8 + 80);
        v37 = v67;
        if ( !*(_QWORD *)(v57 + 16LL * (unsigned int)*a7 + 8) )
        {
          break;
        }
        *(_DWORD *)(v57 + 16LL * (unsigned int)*a7) = v25;
        v37 += v49;
        v58 = (unsigned int)*a7;
        v59 = *(_QWORD *)(a8 + 80);
        v67 = v37;
        *(_DWORD *)(v59 + 16 * v58 + 4) = v49;
        ++*a7;
      }
      else
      {
        if ( v68 != 4 )
        {
          if ( !*a7 || (*(_DWORD *)(v48 + 4) & 0x10) != 0 )
          {
            NtfsFillIrpBuffer(a1, (__int64)a2, v49, v25, 0);
            if ( (a2->Flags & 2) != 0
              && (*(_BYTE *)(a3 + 4) & 0x20) != 0
              && (*(_WORD *)(a3 + 460) & 0x80FF) == 0x8000
              && !NtfsReserveClusters(a1, a3, v78, v49, 0) )
            {
              NtfsAllocateDiskFullContext(a1, v49, 0x272000C126ALL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC126Bu);
              }
              NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 791147LL);
            }
            v61 = *(_DWORD *)(a8 + 68);
            *(_DWORD *)(a8 + 72) = v61;
            v70 += v49;
            *(_DWORD *)(a8 + 68) = v49 + v61;
          }
          v37 = v67;
          break;
        }
        v37 = v67;
        if ( (*(_DWORD *)(v48 + 4) & 0x10) == 0 )
        {
          break;
        }
        v53 = v78;
      }
      v60 = *(_DWORD *)(a8 + 68);
      v70 += v49;
      v25 += v49;
      *(_DWORD *)(a8 + 72) = v60;
      v24 -= v49;
      v71 = 0;
      *(_DWORD *)(a8 + 68) = v49 + v60;
      v9 = v49 + v53;
      v78 = v9;
      if ( _bittest(*(const signed __int32 **)(a1 + 208), 0xEu) || !v24 )
      {
        break;
      }
    }
  }
  if ( !v66 || v37 )
  {
LABEL_126:
    if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
    {
      *(_QWORD *)(a8 + 72) = 0LL;
      *(_DWORD *)(a8 + 68) = 0;
    }
    return v70;
  }
  else
  {
LABEL_125:
    *(_BYTE *)(a8 + 110) = 1;
    NtfsDeallocateCompressionBuffer(a1, (__int64)a2, a8, 1);
    return 0xFFFFFFFFLL;
  }
}
