/*
 * XREFs of MiSynchronizeFastPageInsert
 * Callers:
 *     MiInsertPageLockStandbyList
 *     MiInsertPagesInList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiPageToNode
 *     MiSearchChannelTable
 */

void __fastcall MiSynchronizeFastPageInsert(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // rdx
  ULONG_PTR v10; // r9
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rsi
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r12
  unsigned int v19; // r13d
  unsigned int Number; // edi
  __int64 v21; // r14
  __int64 v22; // rbx
  unsigned int v23; // esi
  unsigned int v24; // esi
  unsigned __int8 v25; // cl
  __int64 v26; // r8
  unsigned __int8 v27; // r10
  __int64 v28; // rcx
  int v29; // r11d
  __int64 v30; // rdx
  __int64 v31; // rcx
  _DWORD *v32; // r9
  __int64 v33; // r8
  unsigned int v34; // ebx
  int v35; // ebp
  __int64 v36; // rsi
  __int64 v37; // r14
  int i; // ecx
  int v39; // r10d
  __int64 v40; // rbp
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  ULONG_PTR v43; // rsi
  __int64 v44; // r9
  __int64 v45; // r14
  _QWORD *v46; // r10
  int k; // r11d
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // r8
  ULONG_PTR v52; // rdi
  __int64 v53; // rsi
  __int64 v54; // r14
  __int64 v55; // r13
  int v56; // ecx
  int v57; // r12d
  __int64 v58; // r15
  __int64 v59; // rbx
  unsigned int v60; // ebp
  unsigned int v61; // ebp
  unsigned __int8 v62; // r11
  unsigned __int8 v63; // r10
  int m; // r8d
  __int64 v65; // r9
  __int64 v66; // r10
  __int64 n; // rdx
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // r11
  unsigned __int64 v71; // r8
  __int64 v72; // rdx
  int j; // ecx
  __int64 v74; // rax
  __int64 v75; // r8
  unsigned __int8 v76; // cl
  unsigned __int8 v77; // cl
  bool v78; // cf
  __int64 v79; // rcx
  int v80; // r10d
  __int64 v81; // rdx
  unsigned __int8 v82; // cl
  unsigned __int8 v83; // [rsp+20h] [rbp-F8h]
  unsigned int v84; // [rsp+24h] [rbp-F4h]
  int v85; // [rsp+24h] [rbp-F4h]
  int v86; // [rsp+28h] [rbp-F0h]
  int v87; // [rsp+2Ch] [rbp-ECh]
  int v88; // [rsp+34h] [rbp-E4h]
  __int64 v89; // [rsp+38h] [rbp-E0h]
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-D8h]
  _DWORD *v91; // [rsp+48h] [rbp-D0h]
  __int64 v92; // [rsp+48h] [rbp-D0h]
  __int64 v93; // [rsp+50h] [rbp-C8h]
  char v94; // [rsp+58h] [rbp-C0h]
  __int64 v95; // [rsp+60h] [rbp-B8h]
  __int64 v96; // [rsp+68h] [rbp-B0h]
  __int64 v97; // [rsp+70h] [rbp-A8h]
  __int64 v98; // [rsp+78h] [rbp-A0h]
  __int64 v99; // [rsp+80h] [rbp-98h]
  __int64 v100; // [rsp+88h] [rbp-90h]
  __int64 v101; // [rsp+90h] [rbp-88h]
  __int64 v102; // [rsp+98h] [rbp-80h]
  _DWORD v103[10]; // [rsp+A0h] [rbp-78h]
  __int128 v104; // [rsp+C8h] [rbp-50h]
  void *retaddr; // [rsp+118h] [rbp+0h]
  unsigned __int8 v107; // [rsp+130h] [rbp+18h]
  unsigned __int8 v109; // [rsp+140h] [rbp+28h]

  v104 = 0LL;
  v9 = (unsigned __int128)((__int64)(a3 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v10 = (__int64)(a3 + 0x220000000000LL) / 48;
  BugCheckParameter2 = v10;
  if ( a5 )
  {
    v18 = (a5 + 0x220000000000LL) / 48;
    v87 = 1;
    v19 = 1;
    goto LABEL_15;
  }
  v11 = *(_DWORD *)(a3 + 32);
  if ( (*(_QWORD *)(a3 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_187;
  }
  if ( (*(_DWORD *)(a3 + 32) & 0x8000000) == 0 )
  {
LABEL_4:
    v12 = HIBYTE(v11) & 7;
    goto LABEL_5;
  }
  if ( a3 < 0xFFFFDE0000000000uLL || a3 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL || MiIsDecayPfn(v10, v9) )
  {
LABEL_187:
    v12 = 5;
  }
  else
  {
    if ( (v11 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v70) != 9 )
    {
      goto LABEL_4;
    }
    v12 = 5;
  }
LABEL_5:
  v13 = v12;
  v14 = 0LL;
  v15 = 88LL * v12;
  while ( (unsigned int)v14 < 2 )
  {
    v16 = *(_QWORD *)(a1 + ((unsigned __int64)(unsigned int)v14 << 6) + 8 * v13 + 16320);
    if ( v16 >= 0x1000 )
    {
      v78 = v16 < 0x2000;
      v79 = a1 + 3680;
      if ( !v78 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v15 + v79));
LABEL_10:
        v17 = v13 + 8 * v14;
        if ( *(_QWORD *)(a1 + 8 * v17 + 16320) >= 0x1000uLL )
        {
          *(_QWORD *)(a1 + 8 * v17 + 16320) = 0LL;
          *(_BYTE *)(a6 + 2) = 1;
          if ( (_DWORD)v14 )
          {
            *(_BYTE *)(a6 + 2) = 2;
          }
          *(_BYTE *)(a6 + 1) = 1;
        }
        return;
      }
      if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v15 + v79)) )
      {
        goto LABEL_10;
      }
    }
    v14 = (unsigned int)(v14 + 1);
  }
  if ( (_DWORD)v14 != 2 )
  {
    goto LABEL_10;
  }
  v10 = BugCheckParameter2;
  v18 = -1LL;
  v19 = 64;
  v87 = 1;
LABEL_15:
  Number = KeGetPcr()->Prcb.Number;
  v96 = v18;
  if ( (unsigned int)KeNumberProcessors_0 >= 0x40 )
  {
    Number &= 0x3Fu;
  }
  else if ( 0x40 / (unsigned int)KeNumberProcessors_0 > 1 )
  {
    Number *= 0x40 / (unsigned int)KeNumberProcessors_0;
  }
  v86 = 0;
  v21 = 48 * v10;
  v102 = 48 * v10;
  v84 = 0;
  v88 = 0;
  v95 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v22 = (unsigned int)MiPageToNode(v10);
  if ( a5 )
  {
    v24 = 5;
    goto LABEL_22;
  }
  v23 = *(_DWORD *)(v21 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v21 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_188;
  }
  if ( (*(_DWORD *)(v21 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0 )
  {
    if ( (unsigned __int64)(v21 - 0x220000000000LL) >= 0xFFFFDE0000000000uLL
      && v21 - 0x220000000000LL < (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
      && !MiIsDecayPfn(v21 / 48, (__int64)((unsigned __int128)(v21 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
    {
      if ( (v23 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v75) == 9 )
      {
        v24 = 5;
        goto LABEL_22;
      }
      goto LABEL_21;
    }
LABEL_188:
    v24 = 5;
    goto LABEL_22;
  }
LABEL_21:
  v24 = HIBYTE(v23) & 7;
LABEL_22:
  if ( qword_140E2DAA8 )
  {
    v25 = *((_BYTE *)MiSearchChannelTable(BugCheckParameter2) + 12);
  }
  else
  {
    v25 = 0;
  }
  v26 = 56320 * v22 + *(_QWORD *)(v95 + 16);
  v83 = v25;
  v99 = v22;
  v98 = 56320 * v22;
  if ( a4 < 9 )
  {
    if ( a4 == 8 )
    {
      v27 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v21 / 48) >> 9) + 1) & 0x7F;
    }
    else
    {
      v27 = 0;
    }
    v26 = 704LL * v27 + *(_QWORD *)(232LL * a4 + v26 + 14824);
    v28 = 88LL * v24;
  }
  else
  {
    v27 = BYTE8(v104);
    v28 = 88 * (v24 | (8LL * v25)) + 4160;
  }
  v29 = 0;
  v30 = a6 + 24;
  v31 = v26 + v28;
  v97 = v95 + ((unsigned __int64)v24 << 9);
  v32 = (_DWORD *)(a2 + 32);
  v107 = v27;
  v33 = v97 + 12224;
  v89 = v97 + 12224;
  v93 = v24;
  v100 = a2 + 40;
  v34 = 0;
  v91 = (_DWORD *)(a2 + 32);
  v101 = v31 + 40;
  v94 = Number - 1;
  while ( 1 )
  {
    v35 = v86;
    if ( v34 >= v19 )
    {
      break;
    }
    if ( v18 == -1 || v86 )
    {
      v37 = *(_QWORD *)(v33 + 8LL * Number);
      if ( v37 != -1 )
      {
        v36 = 48 * v37 - 0x220000000000LL;
        goto LABEL_31;
      }
      ++v84;
      ++v34;
      v32 = v91;
      Number = ((_BYTE)Number + 1) & 0x3F;
    }
    else
    {
      v36 = a5;
      v37 = v18;
LABEL_31:
      for ( i = 0; i < 4; ++i )
      {
        if ( *(_BYTE *)(a6 + 24LL * i + 24) && v36 == *(_QWORD *)(a6 + 24LL * i + 16) )
        {
          v39 = v88;
          goto LABEL_36;
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v36 + 24), 0x3FuLL) )
      {
LABEL_50:
        v30 = a6 + 24;
LABEL_51:
        v32 = v91;
        ++v34;
        Number = ((_BYTE)Number + 1) & 0x3F;
        continue;
      }
      if ( v18 != -1 && !v86 && (*(_DWORD *)(v36 + 32) & 0x8000000) == 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v43 = BugCheckParameter2;
        ++v34;
LABEL_136:
        v30 = a6 + 24;
        goto LABEL_78;
      }
      v39 = v88;
      *(_BYTE *)(a6 + 24LL * v88 + 24) = 1;
LABEL_36:
      v40 = 3LL * v39;
      *(_QWORD *)(a6 + 8 * v40 + 8) = v37;
      *(_QWORD *)(a6 + 8 * v40 + 16) = v36;
      if ( !v29 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(v32);
          v41 = *v32 & 0x7FFFFFFF;
          while ( 1 )
          {
            v42 = v41;
            v41 = _InterlockedCompareExchange(v32, v41 + 1, v41);
            if ( v42 == v41 )
            {
              break;
            }
            if ( v41 < 0 )
            {
              ExpWaitForSpinLockSharedAndAcquire(v32, 0xFFu);
              goto LABEL_142;
            }
          }
        }
        else
        {
          ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v32, 0xFFu);
LABEL_142:
          v39 = v88;
          v33 = v89;
        }
        v29 = 1;
      }
      if ( v18 != -1 && !v86 )
      {
        goto LABEL_168;
      }
      if ( *(_QWORD *)(v33 + 8LL * Number) != v37 )
      {
        if ( *(_BYTE *)(a6 + 8 * v40 + 24) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          *(_BYTE *)(a6 + 8 * v40 + 24) = 0;
        }
        v32 = v91;
        v30 = a6 + 24;
        Number &= 0x3Fu;
        continue;
      }
      if ( v18 == -1 || v86 )
      {
        if ( v39 )
        {
          v71 = (8LL * (*(_DWORD *)(v36 + 36) & 0xFFE00000)) | (((*(_QWORD *)v36 >> 20) | *(_QWORD *)(v36 + 40) & 0xF80000000000000uLL) >> 20);
        }
        else
        {
          v71 = *(_QWORD *)v36 & 0xFFFFFFFFFFLL;
        }
      }
      else
      {
LABEL_168:
        v71 = *(_QWORD *)(v36 + 40) & 0xFFFFFFFFFFLL;
      }
      if ( v71 == 0x3FFFFFFFFFLL )
      {
        v72 = v100;
        if ( v39 )
        {
          v72 = v101;
        }
      }
      else
      {
        v72 = 48 * v71 - 0x220000000000LL;
      }
      for ( j = 0; j < 4; ++j )
      {
        if ( *(_BYTE *)(a6 + 24LL * j + 24) && v72 == *(_QWORD *)(a6 + 24LL * j + 16) )
        {
          goto LABEL_175;
        }
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v72 + 24), 0x3FuLL) )
      {
        *(_BYTE *)(a6 + 24 * (v39 + 1LL) + 24) = 1;
LABEL_175:
        v35 = v86;
        v43 = BugCheckParameter2;
        v103[v86] = Number;
        v74 = 3LL * (v39 + 1);
        *(_QWORD *)(a6 + 8 * v74 + 8) = v71;
        *(_QWORD *)(a6 + 8 * v74 + 16) = v72;
        if ( v86 || MiIsDecayPfn(BugCheckParameter2, v72) )
        {
          v32 = v91;
          goto LABEL_136;
        }
        v88 = v80 + 2;
        v86 = 1;
        v81 = *(_QWORD *)(v95 + 16);
        if ( a4 < 9 )
        {
          v82 = 0;
          if ( a4 == 8 )
          {
            v82 = v107;
          }
          v33 = *(_QWORD *)(v98 + 232LL * a4 + v81 + 14816) + ((v93 | (8LL * v82)) << 9);
        }
        else
        {
          v33 = v81 + (((v93 | (8LL * v83)) + 110 * v99) << 9) + 5568;
        }
        LOBYTE(Number) = v94;
        v34 = -1;
        v89 = v33;
        v19 = 64;
        v84 = 0;
        goto LABEL_50;
      }
      v30 = a6 + 24;
      v33 = v89;
      if ( !*(_BYTE *)(a6 + 8 * v40 + 24) )
      {
        goto LABEL_51;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v32 = v91;
      ++v34;
      *(_BYTE *)(a6 + 8 * v40 + 24) = 0;
      Number = ((_BYTE)Number + 1) & 0x3F;
    }
  }
  v43 = BugCheckParameter2;
LABEL_78:
  if ( v34 != 64 && (v34 != 1 || v18 == -1 || v35) )
  {
    v44 = 0LL;
    *(_BYTE *)a6 = 1;
    v85 = 0;
    v45 = v93;
    v46 = (_QWORD *)(v102 - 0x21FFFFFFFFF0LL);
    for ( k = 1; ; v87 = k )
    {
      if ( (unsigned int)v44 >= 2 )
      {
        return;
      }
      if ( v18 == -1 || k != 1 )
      {
        break;
      }
LABEL_118:
      v43 = BugCheckParameter2;
      v44 = (unsigned int)(v44 + 1);
      ++k;
      v85 = v44;
    }
    if ( k )
    {
      if ( k == 1 )
      {
        v49 = v97 + 12224;
      }
      else
      {
        v48 = *(_QWORD *)(v95 + 16);
        if ( a4 < 9 )
        {
          v77 = 0;
          if ( a4 == 8 )
          {
            v77 = v107;
          }
          v49 = *(_QWORD *)(v98 + 232LL * a4 + v48 + 14816) + ((v45 | (8LL * v77)) << 9);
        }
        else
        {
          v49 = v48 + (((v45 | (8LL * v83)) + 110 * v99) << 9) + 5568;
        }
      }
    }
    else
    {
      v49 = v97 + 8128;
    }
    v50 = (unsigned int)v103[v44];
    v51 = (unsigned int)v44;
    v92 = (unsigned int)v44;
    v52 = *(_QWORD *)(v49 + 8 * v50);
    *(_QWORD *)(v49 + 8 * v50) = v43;
    if ( v52 == -1LL || v52 >= qword_140E34B70 && v52 < qword_140E34B70 + 2048 )
    {
LABEL_116:
      if ( BugCheckParameter2 != -1LL
        && (BugCheckParameter2 < qword_140E34B70 || BugCheckParameter2 >= qword_140E34B70 + 2048) )
      {
        v68 = 8LL;
        if ( (*v46 & 0x400LL) == 0 )
        {
          v68 = 0x10000000LL;
        }
        *v46 |= v68;
      }
      v45 = v93;
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8 * (v93 | (8 * v51 + 2040))));
      if ( k == 1 && MiIsDecayPfn(BugCheckParameter2, BugCheckParameter2) )
      {
        return;
      }
      goto LABEL_118;
    }
    v104 = 0LL;
    v53 = 48 * v52;
    v54 = *(_QWORD *)(48 * v52 - 0x21FFFFFFFFF0LL);
    v55 = -9LL;
    if ( (v54 & 0x400) == 0 )
    {
      v55 = -268435457LL;
    }
    if ( v52 < qword_140E34B70 || v52 >= qword_140E34B70 + 2048 )
    {
      if ( byte_140E3C0E6 )
      {
        v56 = *(unsigned __int8 *)(qword_140E3D480 + 2 * ((unsigned __int64)(v53 / 48) >> 9));
        if ( (_BYTE)v56 )
        {
          v57 = v56 - 1;
        }
        else
        {
          v57 = 9;
        }
      }
      else
      {
        v57 = 9;
      }
    }
    else
    {
      v57 = 9;
    }
    v58 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v53 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    v59 = (unsigned int)MiPageToNode(v52);
    v60 = *(_DWORD *)(v53 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(v53 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
    {
      if ( (*(_DWORD *)(v53 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
      {
        goto LABEL_97;
      }
      if ( (unsigned __int64)(v53 - 0x220000000000LL) >= 0xFFFFDE0000000000uLL
        && v53 - 0x220000000000LL < (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
        && !MiIsDecayPfn(v53 / 48, (__int64)((unsigned __int128)(v53 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
      {
        if ( (v60 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v69) == 9 )
        {
          v61 = 5;
          goto LABEL_98;
        }
LABEL_97:
        v61 = HIBYTE(v60) & 7;
LABEL_98:
        if ( qword_140E2DAA8 )
        {
          v62 = *((_BYTE *)MiSearchChannelTable(v52) + 12);
        }
        else
        {
          v62 = 0;
        }
        if ( v57 < 9 )
        {
          if ( v57 == 8 )
          {
            v63 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v53 / 48) >> 9) + 1) & 0x7F;
          }
          else
          {
            v63 = 0;
          }
        }
        else
        {
          v63 = BYTE8(v104);
        }
        v109 = v63;
        if ( v87 != 3 )
        {
          for ( m = 0; m < 3; ++m )
          {
            if ( m )
            {
              if ( m == 1 )
              {
                v66 = v58 + ((unsigned __int64)v61 << 9) + 12224;
              }
              else
              {
                v65 = *(_QWORD *)(v58 + 16);
                if ( v57 < 9 )
                {
                  v76 = 0;
                  if ( v57 == 8 )
                  {
                    v76 = v63;
                  }
                  v66 = *(_QWORD *)(56320 * v59 + v65 + 232LL * v57 + 14816) + ((v61 | (8LL * v76)) << 9);
                }
                else
                {
                  v66 = v65 + ((110 * v59 + (v61 | (8LL * v62))) << 9) + 5568;
                }
              }
            }
            else
            {
              v66 = v58 + ((unsigned __int64)v61 << 9) + 8128;
            }
            if ( m != v87 )
            {
              for ( n = 0LL; (unsigned int)n < 0x40; n = (unsigned int)(n + 1) )
              {
                if ( v52 == *(_QWORD *)(v66 + 8 * n) )
                {
                  goto LABEL_115;
                }
              }
            }
            v63 = v109;
          }
        }
        *(_QWORD *)(v53 - 0x21FFFFFFFFF0LL) = v55 & v54;
LABEL_115:
        k = v87;
        v18 = v96;
        v46 = (_QWORD *)(v102 - 0x21FFFFFFFFF0LL);
        v51 = v92;
        LODWORD(v44) = v85;
        goto LABEL_116;
      }
    }
    v61 = 5;
    goto LABEL_98;
  }
  if ( v29 )
  {
    *(_BYTE *)a6 = 1;
    if ( *(_BYTE *)v30 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a6 + 16) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)v30 = 0;
    }
    if ( *(_BYTE *)(v30 + 24) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v30 + 16) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(v30 + 24) = 0;
    }
    if ( *(_BYTE *)(a6 + 72) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a6 + 64) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(a6 + 72) = 0;
    }
    if ( *(_BYTE *)(a6 + 96) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a6 + 88) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(a6 + 96) = 0;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v32, 0xBFFFFFFF);
      _InterlockedDecrement(v32);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v32, retaddr);
      v32 = v91;
    }
    *(_BYTE *)a6 = 0;
  }
  if ( v34 != 1 || v18 == -1 || v35 )
  {
    *(_BYTE *)(a6 + 2) = 1;
    if ( v35 )
    {
      *(_BYTE *)(a6 + 2) = 2;
    }
    if ( v84 >= 0x20 )
    {
      *(_BYTE *)(a6 + 1) = 1;
    }
  }
  else
  {
    *(_BYTE *)(a6 + 2) = 3;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(v32);
}
