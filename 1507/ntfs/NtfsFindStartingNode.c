/*
 * XREFs of NtfsFindStartingNode @ 0x1C00CF870
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D0560 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1C00D2550 (NtfsFindPrefix.c)
 *     NtfsParseNameForCreate @ 0x1C00D9030 (NtfsParseNameForCreate.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C012EFA0 (TxfCheckOpenThroughDeletedComponent.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        _WORD *a4,
        _DWORD *a5,
        __int64 *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  unsigned int v9; // edi
  __int64 v10; // rax
  unsigned __int16 *v11; // r15
  int v14; // r10d
  __int64 v15; // r11
  __int64 v16; // rsi
  __int128 v17; // xmm0
  __int64 v18; // rbp
  unsigned __int8 v19; // cl
  unsigned int *v20; // r13
  int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rbx
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // r11
  _WORD *v29; // rax
  unsigned int v30; // r9d
  __int64 v31; // r10
  unsigned int v32; // edx
  __int64 v33; // r8
  __int64 v34; // rcx
  PSLIST_ENTRY Scb; // rdi
  _QWORD *v36; // rbx
  int v37; // r8d
  __int64 PrefixHashEntry; // rax
  __int64 v39; // rdi
  int v40; // eax
  __int64 v41; // rdx
  _WORD *v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 result; // rax
  int v47; // edx
  __int64 Prefix; // rax
  _DWORD *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdi
  __int64 v52; // rsi
  int v53; // ebp
  int v54; // r14d
  __int64 v55; // r15
  int v56; // eax
  int v57; // eax
  __int64 v58; // r8
  bool v59; // zf
  __int64 v60; // rdx
  char v61; // r9
  unsigned __int16 v62; // dx
  __int64 v63; // r8
  int v64; // eax
  char v65; // r9
  int v66; // eax
  int v67; // ecx
  char *PoolWithTag; // rax
  char *v69; // rbx
  __int64 v70; // rcx
  char *v71; // rbx
  unsigned __int16 v72; // ax
  _WORD *v73; // rax
  __int64 v74; // rdx
  int v75; // ecx
  const void *v76; // rdx
  __int64 v77; // rdx
  unsigned __int16 v78; // ax
  __int16 v79; // cx
  unsigned int v80; // edx
  char v81; // r9
  __int16 v82; // ax
  __int16 v83; // cx
  unsigned __int16 v84; // cx
  __int64 v85; // rax
  __int64 v86; // [rsp+28h] [rbp-90h]
  unsigned __int16 v87; // [rsp+40h] [rbp-78h]
  unsigned int v88; // [rsp+44h] [rbp-74h]
  __int64 v89; // [rsp+50h] [rbp-68h]
  __int64 v90; // [rsp+58h] [rbp-60h]
  _DWORD *v91; // [rsp+60h] [rbp-58h]
  _SLIST_ENTRY *v92; // [rsp+68h] [rbp-50h]
  __int128 v93[4]; // [rsp+70h] [rbp-48h] BYREF
  unsigned __int8 v97; // [rsp+F8h] [rbp+40h]

  v9 = 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = a8 + 8;
  *a4 = 0;
  v90 = v10;
  v14 = 1;
  v15 = 0LL;
  v91 = 0LL;
  v16 = 0LL;
  v92 = 0LL;
  v17 = *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL);
  v89 = 0LL;
  v87 = 0;
  *(_OWORD *)a8 = v17;
  *((_OWORD *)a8 + 1) = v17;
  *((_QWORD *)a8 + 5) = 0LL;
  v18 = *(_QWORD *)(*((_QWORD *)a8 + 6) + 64LL);
  v19 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  v97 = v19;
  if ( v18 )
  {
    v62 = *a8;
    if ( *a8 )
    {
      if ( **((_WORD **)a8 + 1) == 58 && (unsigned __int8)(v19 - 2) <= 1u )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      v62 = *a8;
      if ( *a8 )
      {
        if ( **((_WORD **)a8 + 1) == 92 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 675719);
          return 3221225485LL;
        }
      }
    }
    v63 = *(_QWORD *)(v18 + 24);
    v92 = (_SLIST_ENTRY *)v63;
    if ( !v63 )
      goto LABEL_211;
    v16 = *(_QWORD *)(v18 + 32);
    v15 = *(_QWORD *)(v63 + 168);
    v90 = *(_QWORD *)(v63 + 176);
    v64 = *(_DWORD *)(v90 + 4);
    v89 = v16;
    v91 = (_DWORD *)v15;
    if ( (v64 & 1) == 0 && (!v16 || *(_BYTE *)(v16 + 88) != 4 || (v64 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v16 || (v14 = *(unsigned __int8 *)(v16 + 88), ((v14 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_211:
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 675737);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v63 + 496) & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 675745);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v16 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || v62 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 675772);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v63 + 248);
      *a5 = *(_DWORD *)(v63 + 240);
    }
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v16 + 100);
    if ( (*(_DWORD *)(v16 + 4) & 8) != 0 )
      *((_DWORD *)a8 + 40) |= 0x40u;
    if ( (*(_DWORD *)(v16 + 4) & 0x20000) != 0 )
      *((_DWORD *)a8 + 40) |= 1u;
  }
  if ( *a8 )
  {
    if ( v14 != 4 )
      goto LABEL_4;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 675826);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( v14 == 1 || v14 == 4 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 675817);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675817LL);
  }
LABEL_4:
  v20 = (unsigned int *)(a8 + 80);
  v21 = *((_DWORD *)a8 + 40);
  if ( (v21 & 0x70) == 0x20 && *a8 && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v18 )
    {
      if ( v14 == 3 )
      {
LABEL_10:
        v22 = v21 | 0x400;
        goto LABEL_11;
      }
    }
    else if ( *v11 > 2u && *(_WORD *)(*((_QWORD *)v11 + 1) + 2LL) != 58 )
    {
      goto LABEL_10;
    }
  }
  v22 = v21 & 0xFFFFFBFF;
LABEL_11:
  *v20 = v22;
  if ( v18 )
  {
    *((_QWORD *)a8 + 14) = v15;
    if ( (*v20 & 0x400) != 0 )
      v65 = 24;
    else
      v65 = 8;
    NtfsAcquireFcbWithPaging(a1, v15, 0LL, v65);
  }
  v23 = *v20;
  if ( (*v20 & 0x40) != 0 )
  {
    if ( (v23 & 0x20) != 0 )
      goto LABEL_17;
    goto LABEL_226;
  }
  if ( !v18 )
  {
    if ( !*a8 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 676002);
      return 3221225530LL;
    }
    if ( **((_WORD **)a8 + 1) != 92 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 676006);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    if ( (v23 & 0x20) != 0 )
    {
LABEL_17:
      v24 = *((_QWORD *)a8 + 22);
      v88 = v9;
      if ( (*(_BYTE *)(v24 + 2) & 4) == 0 )
      {
LABEL_18:
        *v20 |= 0x2000u;
        while ( 1 )
        {
          v25 = *((_QWORD *)a8 + 6);
          v26 = 45;
          *a6 = 0LL;
          if ( (*v20 & 0x2000) == 0 )
          {
            if ( !(unsigned __int8)NtfsParseNameForCreate(a1, a3, v25 + 88, a8, v11, a8, a4, a5) )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return 3221225523LL;
              NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 676163);
              return 3221225523LL;
            }
            v75 = *(_DWORD *)(a1 + 4);
            if ( (v75 & 0x10000) == 0 && *a4 && (unsigned __int8)(v97 - 2) <= 1u )
              *(_DWORD *)(a1 + 4) = v75 | 0x10000;
            if ( v18 )
            {
              v80 = *v20;
              if ( (v91[1] & 0x100) != 0
                && (*v20 & 0x40) != 0
                && v11[1]
                && !*v11
                && **((_WORD **)v11 + 1) == 58
                && (unsigned int)(v91[2] - 12) > 3 )
              {
                *((_QWORD *)a8 + 14) = v91;
                NtfsAcquireFcbWithPaging(a1, (__int64)v91, 0LL, 8);
                NtfsAcquireParentForSystemFile(a1, v91);
                v26 = 45;
                goto LABEL_20;
              }
              *((_QWORD *)a8 + 14) = v91;
              if ( (v80 & 0x400) != 0 )
                v81 = 24;
              else
                v81 = 8;
              NtfsAcquireFcbWithPaging(a1, (__int64)v91, 0LL, v81);
            }
            v26 = 45;
          }
LABEL_20:
          if ( (*v20 & 0x20) == 0 || v9 >= *v11 )
          {
            v28 = v90;
            goto LABEL_30;
          }
          v27 = *((_QWORD *)a8 + 1);
          if ( v27 != *((_QWORD *)v11 + 1) )
          {
            *((_QWORD *)a8 + 5) = v27;
            a8[17] = *a8;
LABEL_121:
            a8[16] = *v11 - v87;
            goto LABEL_25;
          }
          if ( v97 <= 5u && _bittest(&v26, v97) )
          {
            v59 = *((_QWORD *)a8 + 5) == 0LL;
            a8[17] = *a8;
            if ( v59 )
              *((_QWORD *)a8 + 5) = ExAllocatePoolWithTag((POOL_TYPE)17, a8[1], 0x4346744Eu);
            memmove(*((void **)a8 + 5), *((const void **)v11 + 1), v11[1]);
            goto LABEL_121;
          }
LABEL_25:
          v28 = v90;
          v29 = (_WORD *)(*((_QWORD *)v11 + 1) + v9);
          v30 = *(_DWORD *)(v90 + 788);
          v31 = *(_QWORD *)(v90 + 792);
          v32 = (unsigned __int16)(*v11 - v9) >> 1;
          if ( v32 )
          {
            v33 = v32;
            do
            {
              v34 = (unsigned __int16)*v29;
              if ( (unsigned int)v34 < v30 )
                *v29 = *(_WORD *)(v31 + 2 * v34);
              ++v29;
              --v33;
            }
            while ( v33 );
          }
LABEL_30:
          *(_OWORD *)a3 = *(_OWORD *)v11;
          *((_DWORD *)a8 + 25) = 0;
          *((_DWORD *)a8 + 23) = 0;
          if ( *(_WORD *)(v25 + 88) && ((*v20 & 0x10) == 0 || **(_WORD **)(v25 + 96) == 58) )
          {
            if ( v18 )
            {
              if ( (*v20 & 0x40) == 0 )
              {
                *((_QWORD *)a3 + 1) += *(unsigned __int16 *)(v89 + 16);
                v72 = *(_WORD *)(v89 + 16);
                v59 = *a3 == v72;
                *a3 -= v72;
                if ( !v59 )
                {
                  v73 = (_WORD *)*((_QWORD *)a3 + 1);
                  if ( *v73 == 92 )
                  {
                    *((_QWORD *)a3 + 1) = v73 + 1;
                    *a3 -= 2;
                  }
                }
              }
              Scb = v92;
              *a6 = *(_QWORD *)(v89 + 72);
              if ( !*a3 && (*v20 & 0x400) != 0 )
              {
                NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 14));
                NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 14), 0LL, 0);
                *v20 &= ~0x400u;
                LODWORD(v28) = v90;
              }
            }
            else
            {
              *a6 = *(_QWORD *)(v28 + 224);
              Scb = *(PSLIST_ENTRY *)(v28 + 32);
              *((_QWORD *)a3 + 1) += 2LL;
              *a3 -= 2;
            }
            v36 = a7;
            *a7 = 0LL;
            if ( (*v20 & 0x400) != 0 )
            {
              v37 = v18 ? (int)Scb : 0;
              PrefixHashEntry = NtfsFindPrefixHashEntry(a1, (int)v28 + 4976, v37, v97, (__int64)a8, (__int64)a3);
              if ( PrefixHashEntry )
              {
                *a6 = PrefixHashEntry;
                *v20 |= 0x200u;
                if ( !*a3 )
                  goto LABEL_39;
                Scb = NtfsCreateScb(a1, *((_QWORD *)a8 + 14), 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
              }
            }
            if ( *a3 && Scb )
            {
              if ( !*((_QWORD *)a8 + 14) )
              {
                v59 = (*v20 & 0x400) == 0;
                v60 = *(_QWORD *)(*(_QWORD *)(v90 + 32) + 168LL);
                *((_QWORD *)a8 + 14) = v60;
                if ( v59 )
                  v61 = 0;
                else
                  v61 = 16;
                NtfsAcquireFcbWithPaging(a1, v60, 0LL, v61);
              }
              v47 = (int)Scb;
              v39 = a1;
              v93[0] = *(_OWORD *)a3;
              Prefix = NtfsFindPrefix(a1, v47, (int)a8 + 112, (_DWORD)a7, (__int64)v93, (__int64)(a8 + 80), (__int64)a3);
              if ( Prefix )
              {
                *a6 = Prefix;
                *v20 |= 0x200u;
              }
            }
            else
            {
LABEL_39:
              v39 = a1;
            }
            if ( (*v20 & 0x400) != 0 && v97 != 1 )
            {
              NtfsReleaseFcbWithPaging(v39, *((_QWORD *)a8 + 14));
              NtfsAcquireFcbWithPaging(v39, *((_QWORD *)a8 + 14), 0LL, 8);
              *v20 &= ~0x400u;
            }
            goto LABEL_41;
          }
          if ( v18 )
          {
            *a6 = *(_QWORD *)(v89 + 72);
            if ( !*(_WORD *)(v25 + 88) )
              goto LABEL_137;
            if ( (*v20 & 0x40) == 0 )
            {
              v82 = *(_WORD *)(v89 + 16);
              v83 = 2;
              if ( v82 == 2 )
                v83 = 0;
              v84 = v82 + v83;
              *((_QWORD *)a3 + 1) += v84;
              if ( *a3 < v84 )
              {
LABEL_137:
                *a3 = 0;
LABEL_47:
                if ( *((_QWORD *)a8 + 14) )
                {
                  v43 = a1;
                }
                else
                {
                  if ( v18 )
                    *((_QWORD *)a8 + 14) = v91;
                  else
                    *((_QWORD *)a8 + 14) = *(_QWORD *)(*(_QWORD *)(v90 + 32) + 168LL);
                  v43 = a1;
                  v74 = *((_QWORD *)a8 + 14);
                  if ( (*v20 & 0x400) != 0 )
                    NtfsAcquireFcbWithPaging(a1, v74, 0LL, 24);
                  else
                    NtfsAcquireFcbWithPaging(a1, v74, 0LL, 8);
                }
                v44 = *a6;
                v45 = *((_QWORD *)a8 + 14);
                if ( (*a6
                   && ((*(_DWORD *)(v44 + 4) & 1) != 0
                    || (*(_BYTE *)(*(_QWORD *)(v44 + 208) + 65LL) & 3) != 0
                    && (*(_DWORD *)(*(_QWORD *)(v44 + 40) + 4LL) & 0x20) != 0)
                   || !*(_WORD *)(v45 + 172))
                  && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v43, a8, *((_QWORD *)a8 + 14)) )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 676687);
                  return 3221225558LL;
                }
                *(_OWORD *)(*((_QWORD *)a8 + 6) + 88LL) = *(_OWORD *)v11;
                if ( *a3 )
                {
                  if ( !*a6 )
                    return 0LL;
                  result = 0LL;
                  if ( (*(_BYTE *)(*(_QWORD *)(*a6 + 208) + 65LL) & 3) == 2 )
                    *v20 |= 1u;
                  return result;
                }
                v49 = (_DWORD *)a1;
                if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
                {
                  if ( *a6 && (v50 = *(_QWORD *)(*a6 + 24)) != 0 )
                  {
                    if ( *(int *)(*(_QWORD *)(v50 + 168) + 160LL) >= 0 )
                    {
                      v49 = (_DWORD *)a1;
                      goto LABEL_70;
                    }
LABEL_258:
                    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v45 + 280) + 132LL), 4, 4) )
                    {
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 676728);
                      return 3221225506LL;
                    }
                    v49 = (_DWORD *)a1;
                  }
                  else
                  {
LABEL_70:
                    v51 = *((_QWORD *)a8 + 23);
                    v52 = *(_QWORD *)(v45 + 296);
                    v53 = 0;
                    v54 = 0;
                    v55 = 0LL;
                    if ( !v51 )
                      v51 = 1LL;
                    if ( v52 )
                    {
                      ExAcquireResourceSharedLite(*(PERESOURCE *)(v52 + 136), 1u);
                      if ( (*(_DWORD *)(v52 + 4) & 0x200000) != 0 )
                        LOBYTE(v53) = *(_WORD *)(v45 + 172) != 0;
                      v85 = *(_QWORD *)(v52 + 24);
                      v54 = *(_DWORD *)(v52 + 20);
                      if ( v85 )
                        v55 = *(_QWORD *)(v85 + 232);
                      ExReleaseResourceLite(*(PERESOURCE *)(v52 + 136));
                      v49 = (_DWORD *)a1;
                    }
                    if ( (v49[99] & 0x80008) != 0 )
                    {
                      v57 = *(unsigned __int16 *)(v45 + 172);
                    }
                    else
                    {
                      if ( v51 == 1 || v51 != v55 )
                        v56 = *(unsigned __int16 *)(v45 + 172) - v54;
                      else
                        v56 = *(unsigned __int16 *)(v45 + 172);
                      v57 = v56 - v53;
                    }
                    if ( !v57 )
                      goto LABEL_258;
                  }
                }
                if ( *a4 <= 0x1FEu )
                {
                  v58 = *a6;
                  LODWORD(v86) = *a5;
                  if ( (*v20 & 0x40) == 0 )
                    return NtfsOpenExistingPrefixFcb((__int64)v49, a2, v58, a8[8], a4, v86, (__int64)a8);
                  result = NtfsOpenFcbById(v49, a2, v58, *(_QWORD *)(v45 + 8), a4, v86, a8);
                  if ( (_DWORD)result != 259
                    && (_DWORD)result != 871
                    && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
                  {
                    *(_WORD *)(*((_QWORD *)a8 + 6) + 90LL) = 0;
                  }
                  return result;
                }
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 676738);
                return 3221225523LL;
              }
              *a3 -= v84;
            }
            v36 = a7;
            v39 = a1;
          }
          else
          {
            v36 = a7;
            v39 = a1;
            *a6 = *(_QWORD *)(v28 + 224);
            *((_QWORD *)a3 + 1) += 2LL;
            *a3 -= 2;
          }
LABEL_41:
          if ( !*a3 )
            goto LABEL_47;
          if ( (*v20 & 0x2000) == 0 )
            goto LABEL_47;
          v40 = (*a3 >> 1) - 1;
          if ( v40 < 0 )
            goto LABEL_47;
          v41 = v40;
          v42 = (_WORD *)(*((_QWORD *)a3 + 1) + 2LL * v40);
          while ( *v42 != 58 )
          {
            --v42;
            if ( --v41 < 0 )
              goto LABEL_47;
          }
          *v20 &= ~0x2000u;
          v76 = (const void *)*((_QWORD *)a8 + 5);
          if ( v76 )
          {
            memmove((void *)(*((_QWORD *)v11 + 1) + v87), v76, a8[17]);
            *((_DWORD *)a8 + 8) = 0;
          }
          v77 = *((_QWORD *)a8 + 14);
          if ( v77 )
          {
            NtfsReleaseFcbWithPaging(v39, v77);
            *((_QWORD *)a8 + 14) = 0LL;
          }
          v9 = v88;
          *v36 = 0LL;
        }
      }
      if ( (*(_DWORD *)(v24 + 16) & 0x200000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 676055);
          return 3221225485LL;
        }
      }
      else
      {
        v78 = *v11;
        v11[1] = *v11;
        a8[42] = v78;
        if ( *a8 && **((_WORD **)a8 + 1) != 58 )
        {
          if ( *v11 != 2 || **((_WORD **)v11 + 1) != 92 )
          {
            v79 = (*v11 >> 1) - 2;
            if ( v79 < 0 )
            {
LABEL_231:
              *v11 = 0;
            }
            else
            {
              while ( *(_WORD *)(*((_QWORD *)v11 + 1) + 2LL * v79) != 92 )
              {
                if ( --v79 < 0 )
                  goto LABEL_231;
              }
              *v11 = 2 * v79;
              if ( !v79 )
                *v11 = 2;
            }
          }
          if ( !v18 && (*v11 <= 2u || *(_WORD *)(*((_QWORD *)v11 + 1) + 2LL) == 58) )
            *v20 &= ~0x400u;
          goto LABEL_18;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 676079);
      }
      return 3221225485LL;
    }
    goto LABEL_226;
  }
  if ( *a8 && *(_WORD *)(v16 + 16) != 2 && **((_WORD **)a8 + 1) != 58 )
    LOWORD(v9) = 2;
  v66 = *(unsigned __int16 *)(v16 + 16);
  v67 = (unsigned __int16)v9 + v66 + *a8;
  v87 = v9 + v66;
  if ( (v67 & 0xFFFF0000) == 0 )
  {
    *v11 = v67;
    v11[1] = v67;
    if ( (_WORD)v67 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)v67, 0x4346744Eu);
      *((_QWORD *)v11 + 1) = PoolWithTag;
      v69 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 675946);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 675946LL);
      }
      memmove(PoolWithTag, *(const void **)(v89 + 24), *(unsigned __int16 *)(v89 + 16));
      v70 = v89;
      v71 = &v69[*(unsigned __int16 *)(v89 + 16)];
      if ( (_WORD)v9 )
      {
        *(_WORD *)v71 = 92;
        v71 += 2;
      }
      if ( *a8 )
      {
        memmove(v71, *((const void **)a8 + 1), *a8);
        v70 = v89;
      }
    }
    else
    {
      v70 = v89;
      *((_QWORD *)v11 + 1) = 0LL;
    }
    if ( (*v20 & 0x20) != 0 )
    {
      v9 = (unsigned __int16)v9 + *(unsigned __int16 *)(v70 + 16);
      goto LABEL_17;
    }
LABEL_226:
    v9 = *v11;
    goto LABEL_17;
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return 3221225523LL;
  NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 675923);
  return 3221225523LL;
}
