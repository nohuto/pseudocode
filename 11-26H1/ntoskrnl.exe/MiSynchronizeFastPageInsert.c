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
  ULONG_PTR v9; // r9
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rsi
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r12
  unsigned int v18; // r13d
  unsigned int Number; // edi
  __int64 v20; // r14
  __int64 v21; // rbx
  unsigned int v22; // esi
  unsigned int v23; // esi
  unsigned __int8 v24; // cl
  __int64 v25; // r8
  unsigned __int8 v26; // r10
  __int64 v27; // rcx
  int v28; // r11d
  __int64 v29; // rdx
  __int64 v30; // rcx
  _DWORD *v31; // r9
  __int64 v32; // r8
  unsigned int v33; // ebx
  int v34; // ebp
  __int64 v35; // rsi
  __int64 v36; // r14
  int i; // ecx
  int v38; // r10d
  __int64 v39; // rbp
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  ULONG_PTR v42; // rsi
  __int64 v43; // r9
  __int64 v44; // r14
  _QWORD *v45; // r10
  int k; // r11d
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // r8
  ULONG_PTR v51; // rdi
  __int64 v52; // rsi
  __int64 v53; // r14
  __int64 v54; // r13
  int v55; // ecx
  int v56; // r12d
  __int64 v57; // r15
  __int64 v58; // rbx
  unsigned int v59; // ebp
  unsigned int v60; // ebp
  unsigned __int8 v61; // r11
  unsigned __int8 v62; // r10
  int m; // r8d
  __int64 v64; // r9
  __int64 v65; // r10
  __int64 n; // rdx
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 v69; // r11
  unsigned __int64 v70; // r8
  __int64 v71; // rdx
  int j; // ecx
  __int64 v73; // rax
  __int64 v74; // r8
  unsigned __int8 v75; // cl
  unsigned __int8 v76; // cl
  bool v77; // cf
  __int64 v78; // rcx
  int v79; // r10d
  __int64 v80; // rdx
  unsigned __int8 v81; // cl
  unsigned __int8 v82; // [rsp+20h] [rbp-F8h]
  unsigned int v83; // [rsp+24h] [rbp-F4h]
  int v84; // [rsp+24h] [rbp-F4h]
  int v85; // [rsp+28h] [rbp-F0h]
  int v86; // [rsp+2Ch] [rbp-ECh]
  int v87; // [rsp+34h] [rbp-E4h]
  __int64 v88; // [rsp+38h] [rbp-E0h]
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-D8h]
  _DWORD *v90; // [rsp+48h] [rbp-D0h]
  __int64 v91; // [rsp+48h] [rbp-D0h]
  __int64 v92; // [rsp+50h] [rbp-C8h]
  char v93; // [rsp+58h] [rbp-C0h]
  __int64 v94; // [rsp+60h] [rbp-B8h]
  __int64 v95; // [rsp+68h] [rbp-B0h]
  __int64 v96; // [rsp+70h] [rbp-A8h]
  __int64 v97; // [rsp+78h] [rbp-A0h]
  __int64 v98; // [rsp+80h] [rbp-98h]
  __int64 v99; // [rsp+88h] [rbp-90h]
  __int64 v100; // [rsp+90h] [rbp-88h]
  __int64 v101; // [rsp+98h] [rbp-80h]
  _DWORD v102[10]; // [rsp+A0h] [rbp-78h]
  __int128 v103; // [rsp+C8h] [rbp-50h]
  void *retaddr; // [rsp+118h] [rbp+0h]
  unsigned __int8 v106; // [rsp+130h] [rbp+18h]
  unsigned __int8 v108; // [rsp+140h] [rbp+28h]

  v103 = 0LL;
  v9 = (__int64)(a3 + 0x220000000000LL) / 48;
  BugCheckParameter2 = v9;
  if ( a5 )
  {
    v17 = (a5 + 0x220000000000LL) / 48;
    v86 = 1;
    v18 = 1;
    goto LABEL_15;
  }
  v10 = *(_DWORD *)(a3 + 32);
  if ( (*(_QWORD *)(a3 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_187;
  }
  if ( (*(_DWORD *)(a3 + 32) & 0x8000000) == 0 )
  {
LABEL_4:
    v11 = HIBYTE(v10) & 7;
    goto LABEL_5;
  }
  if ( a3 < 0xFFFFDE0000000000uLL || a3 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL || MiIsDecayPfn(v9) )
  {
LABEL_187:
    v11 = 5;
  }
  else
  {
    if ( (v10 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v69) != 9 )
    {
      goto LABEL_4;
    }
    v11 = 5;
  }
LABEL_5:
  v12 = v11;
  v13 = 0LL;
  v14 = 88LL * v11;
  while ( (unsigned int)v13 < 2 )
  {
    v15 = *(_QWORD *)(a1 + ((unsigned __int64)(unsigned int)v13 << 6) + 8 * v12 + 16320);
    if ( v15 >= 0x1000 )
    {
      v77 = v15 < 0x2000;
      v78 = a1 + 3680;
      if ( !v77 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v14 + v78));
LABEL_10:
        v16 = v12 + 8 * v13;
        if ( *(_QWORD *)(a1 + 8 * v16 + 16320) >= 0x1000uLL )
        {
          *(_QWORD *)(a1 + 8 * v16 + 16320) = 0LL;
          *(_BYTE *)(a6 + 2) = 1;
          if ( (_DWORD)v13 )
          {
            *(_BYTE *)(a6 + 2) = 2;
          }
          *(_BYTE *)(a6 + 1) = 1;
        }
        return;
      }
      if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v14 + v78)) )
      {
        goto LABEL_10;
      }
    }
    v13 = (unsigned int)(v13 + 1);
  }
  if ( (_DWORD)v13 != 2 )
  {
    goto LABEL_10;
  }
  v9 = BugCheckParameter2;
  v17 = -1LL;
  v18 = 64;
  v86 = 1;
LABEL_15:
  Number = KeGetPcr()->Prcb.Number;
  v95 = v17;
  if ( (unsigned int)KeNumberProcessors_0 >= 0x40 )
  {
    Number &= 0x3Fu;
  }
  else if ( 0x40 / (unsigned int)KeNumberProcessors_0 > 1 )
  {
    Number *= 0x40 / (unsigned int)KeNumberProcessors_0;
  }
  v85 = 0;
  v20 = 48 * v9;
  v101 = 48 * v9;
  v83 = 0;
  v87 = 0;
  v94 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v21 = (unsigned int)MiPageToNode(v9);
  if ( a5 )
  {
    v23 = 5;
    goto LABEL_22;
  }
  v22 = *(_DWORD *)(v20 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v20 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_188;
  }
  if ( (*(_DWORD *)(v20 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0 )
  {
    if ( (unsigned __int64)(v20 - 0x220000000000LL) >= 0xFFFFDE0000000000uLL
      && v20 - 0x220000000000LL < (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
      && !MiIsDecayPfn(v20 / 48) )
    {
      if ( (v22 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v74) == 9 )
      {
        v23 = 5;
        goto LABEL_22;
      }
      goto LABEL_21;
    }
LABEL_188:
    v23 = 5;
    goto LABEL_22;
  }
LABEL_21:
  v23 = HIBYTE(v22) & 7;
LABEL_22:
  if ( qword_140E2DAA8 )
  {
    v24 = *((_BYTE *)MiSearchChannelTable(BugCheckParameter2) + 12);
  }
  else
  {
    v24 = 0;
  }
  v25 = 56320 * v21 + *(_QWORD *)(v94 + 16);
  v82 = v24;
  v98 = v21;
  v97 = 56320 * v21;
  if ( a4 < 9 )
  {
    if ( a4 == 8 )
    {
      v26 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v20 / 48) >> 9) + 1) & 0x7F;
    }
    else
    {
      v26 = 0;
    }
    v25 = 704LL * v26 + *(_QWORD *)(232LL * a4 + v25 + 14824);
    v27 = 88LL * v23;
  }
  else
  {
    v26 = BYTE8(v103);
    v27 = 88 * (v23 | (8LL * v24)) + 4160;
  }
  v28 = 0;
  v29 = a6 + 24;
  v30 = v25 + v27;
  v96 = v94 + ((unsigned __int64)v23 << 9);
  v31 = (_DWORD *)(a2 + 32);
  v106 = v26;
  v32 = v96 + 12224;
  v88 = v96 + 12224;
  v92 = v23;
  v99 = a2 + 40;
  v33 = 0;
  v90 = (_DWORD *)(a2 + 32);
  v100 = v30 + 40;
  v93 = Number - 1;
  while ( 1 )
  {
    v34 = v85;
    if ( v33 >= v18 )
    {
      break;
    }
    if ( v17 == -1 || v85 )
    {
      v36 = *(_QWORD *)(v32 + 8LL * Number);
      if ( v36 != -1 )
      {
        v35 = 48 * v36 - 0x220000000000LL;
        goto LABEL_31;
      }
      ++v83;
      ++v33;
      v31 = v90;
      Number = ((_BYTE)Number + 1) & 0x3F;
    }
    else
    {
      v35 = a5;
      v36 = v17;
LABEL_31:
      for ( i = 0; i < 4; ++i )
      {
        if ( *(_BYTE *)(a6 + 24LL * i + 24) && v35 == *(_QWORD *)(a6 + 24LL * i + 16) )
        {
          v38 = v87;
          goto LABEL_36;
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v35 + 24), 0x3FuLL) )
      {
LABEL_50:
        v29 = a6 + 24;
LABEL_51:
        v31 = v90;
        ++v33;
        Number = ((_BYTE)Number + 1) & 0x3F;
        continue;
      }
      if ( v17 != -1 && !v85 && (*(_DWORD *)(v35 + 32) & 0x8000000) == 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v42 = BugCheckParameter2;
        ++v33;
LABEL_136:
        v29 = a6 + 24;
        goto LABEL_78;
      }
      v38 = v87;
      *(_BYTE *)(a6 + 24LL * v87 + 24) = 1;
LABEL_36:
      v39 = 3LL * v38;
      *(_QWORD *)(a6 + 8 * v39 + 8) = v36;
      *(_QWORD *)(a6 + 8 * v39 + 16) = v35;
      if ( !v28 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(v31);
          v40 = *v31 & 0x7FFFFFFF;
          while ( 1 )
          {
            v41 = v40;
            v40 = _InterlockedCompareExchange(v31, v40 + 1, v40);
            if ( v41 == v40 )
            {
              break;
            }
            if ( v40 < 0 )
            {
              ExpWaitForSpinLockSharedAndAcquire(v31, 0xFFu);
              goto LABEL_142;
            }
          }
        }
        else
        {
          ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v31, 0xFFu);
LABEL_142:
          v38 = v87;
          v32 = v88;
        }
        v28 = 1;
      }
      if ( v17 != -1 && !v85 )
      {
        goto LABEL_168;
      }
      if ( *(_QWORD *)(v32 + 8LL * Number) != v36 )
      {
        if ( *(_BYTE *)(a6 + 8 * v39 + 24) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          *(_BYTE *)(a6 + 8 * v39 + 24) = 0;
        }
        v31 = v90;
        v29 = a6 + 24;
        Number &= 0x3Fu;
        continue;
      }
      if ( v17 == -1 || v85 )
      {
        if ( v38 )
        {
          v70 = (8LL * (*(_DWORD *)(v35 + 36) & 0xFFE00000)) | (((*(_QWORD *)v35 >> 20) | *(_QWORD *)(v35 + 40) & 0xF80000000000000uLL) >> 20);
        }
        else
        {
          v70 = *(_QWORD *)v35 & 0xFFFFFFFFFFLL;
        }
      }
      else
      {
LABEL_168:
        v70 = *(_QWORD *)(v35 + 40) & 0xFFFFFFFFFFLL;
      }
      if ( v70 == 0x3FFFFFFFFFLL )
      {
        v71 = v99;
        if ( v38 )
        {
          v71 = v100;
        }
      }
      else
      {
        v71 = 48 * v70 - 0x220000000000LL;
      }
      for ( j = 0; j < 4; ++j )
      {
        if ( *(_BYTE *)(a6 + 24LL * j + 24) && v71 == *(_QWORD *)(a6 + 24LL * j + 16) )
        {
          goto LABEL_175;
        }
      }
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v71 + 24), 0x3FuLL) )
      {
        *(_BYTE *)(a6 + 24 * (v38 + 1LL) + 24) = 1;
LABEL_175:
        v34 = v85;
        v42 = BugCheckParameter2;
        v102[v85] = Number;
        v73 = 3LL * (v38 + 1);
        *(_QWORD *)(a6 + 8 * v73 + 8) = v70;
        *(_QWORD *)(a6 + 8 * v73 + 16) = v71;
        if ( v85 || MiIsDecayPfn(BugCheckParameter2) )
        {
          v31 = v90;
          goto LABEL_136;
        }
        v87 = v79 + 2;
        v85 = 1;
        v80 = *(_QWORD *)(v94 + 16);
        if ( a4 < 9 )
        {
          v81 = 0;
          if ( a4 == 8 )
          {
            v81 = v106;
          }
          v32 = *(_QWORD *)(v97 + 232LL * a4 + v80 + 14816) + ((v92 | (8LL * v81)) << 9);
        }
        else
        {
          v32 = v80 + (((v92 | (8LL * v82)) + 110 * v98) << 9) + 5568;
        }
        LOBYTE(Number) = v93;
        v33 = -1;
        v88 = v32;
        v18 = 64;
        v83 = 0;
        goto LABEL_50;
      }
      v29 = a6 + 24;
      v32 = v88;
      if ( !*(_BYTE *)(a6 + 8 * v39 + 24) )
      {
        goto LABEL_51;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v31 = v90;
      ++v33;
      *(_BYTE *)(a6 + 8 * v39 + 24) = 0;
      Number = ((_BYTE)Number + 1) & 0x3F;
    }
  }
  v42 = BugCheckParameter2;
LABEL_78:
  if ( v33 != 64 && (v33 != 1 || v17 == -1 || v34) )
  {
    v43 = 0LL;
    *(_BYTE *)a6 = 1;
    v84 = 0;
    v44 = v92;
    v45 = (_QWORD *)(v101 - 0x21FFFFFFFFF0LL);
    for ( k = 1; ; v86 = k )
    {
      if ( (unsigned int)v43 >= 2 )
      {
        return;
      }
      if ( v17 == -1 || k != 1 )
      {
        break;
      }
LABEL_118:
      v42 = BugCheckParameter2;
      v43 = (unsigned int)(v43 + 1);
      ++k;
      v84 = v43;
    }
    if ( k )
    {
      if ( k == 1 )
      {
        v48 = v96 + 12224;
      }
      else
      {
        v47 = *(_QWORD *)(v94 + 16);
        if ( a4 < 9 )
        {
          v76 = 0;
          if ( a4 == 8 )
          {
            v76 = v106;
          }
          v48 = *(_QWORD *)(v97 + 232LL * a4 + v47 + 14816) + ((v44 | (8LL * v76)) << 9);
        }
        else
        {
          v48 = v47 + (((v44 | (8LL * v82)) + 110 * v98) << 9) + 5568;
        }
      }
    }
    else
    {
      v48 = v96 + 8128;
    }
    v49 = (unsigned int)v102[v43];
    v50 = (unsigned int)v43;
    v91 = (unsigned int)v43;
    v51 = *(_QWORD *)(v48 + 8 * v49);
    *(_QWORD *)(v48 + 8 * v49) = v42;
    if ( v51 == -1LL || v51 >= qword_140E34B70 && v51 < qword_140E34B70 + 2048 )
    {
LABEL_116:
      if ( BugCheckParameter2 != -1LL
        && (BugCheckParameter2 < qword_140E34B70 || BugCheckParameter2 >= qword_140E34B70 + 2048) )
      {
        v67 = 8LL;
        if ( (*v45 & 0x400LL) == 0 )
        {
          v67 = 0x10000000LL;
        }
        *v45 |= v67;
      }
      v44 = v92;
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8 * (v92 | (8 * v50 + 2040))));
      if ( k == 1 && MiIsDecayPfn(BugCheckParameter2) )
      {
        return;
      }
      goto LABEL_118;
    }
    v103 = 0LL;
    v52 = 48 * v51;
    v53 = *(_QWORD *)(48 * v51 - 0x21FFFFFFFFF0LL);
    v54 = -9LL;
    if ( (v53 & 0x400) == 0 )
    {
      v54 = -268435457LL;
    }
    if ( v51 < qword_140E34B70 || v51 >= qword_140E34B70 + 2048 )
    {
      if ( byte_140E3C0E6 )
      {
        v55 = *(unsigned __int8 *)(qword_140E3D480 + 2 * ((unsigned __int64)(v52 / 48) >> 9));
        if ( (_BYTE)v55 )
        {
          v56 = v55 - 1;
        }
        else
        {
          v56 = 9;
        }
      }
      else
      {
        v56 = 9;
      }
    }
    else
    {
      v56 = 9;
    }
    v57 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v52 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    v58 = (unsigned int)MiPageToNode(v51);
    v59 = *(_DWORD *)(v52 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(v52 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
    {
      if ( (*(_DWORD *)(v52 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
      {
        goto LABEL_97;
      }
      if ( (unsigned __int64)(v52 - 0x220000000000LL) >= 0xFFFFDE0000000000uLL
        && v52 - 0x220000000000LL < (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
        && !MiIsDecayPfn(v52 / 48) )
      {
        if ( (v59 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v68) == 9 )
        {
          v60 = 5;
          goto LABEL_98;
        }
LABEL_97:
        v60 = HIBYTE(v59) & 7;
LABEL_98:
        if ( qword_140E2DAA8 )
        {
          v61 = *((_BYTE *)MiSearchChannelTable(v51) + 12);
        }
        else
        {
          v61 = 0;
        }
        if ( v56 < 9 )
        {
          if ( v56 == 8 )
          {
            v62 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v52 / 48) >> 9) + 1) & 0x7F;
          }
          else
          {
            v62 = 0;
          }
        }
        else
        {
          v62 = BYTE8(v103);
        }
        v108 = v62;
        if ( v86 != 3 )
        {
          for ( m = 0; m < 3; ++m )
          {
            if ( m )
            {
              if ( m == 1 )
              {
                v65 = v57 + ((unsigned __int64)v60 << 9) + 12224;
              }
              else
              {
                v64 = *(_QWORD *)(v57 + 16);
                if ( v56 < 9 )
                {
                  v75 = 0;
                  if ( v56 == 8 )
                  {
                    v75 = v62;
                  }
                  v65 = *(_QWORD *)(56320 * v58 + v64 + 232LL * v56 + 14816) + ((v60 | (8LL * v75)) << 9);
                }
                else
                {
                  v65 = v64 + ((110 * v58 + (v60 | (8LL * v61))) << 9) + 5568;
                }
              }
            }
            else
            {
              v65 = v57 + ((unsigned __int64)v60 << 9) + 8128;
            }
            if ( m != v86 )
            {
              for ( n = 0LL; (unsigned int)n < 0x40; n = (unsigned int)(n + 1) )
              {
                if ( v51 == *(_QWORD *)(v65 + 8 * n) )
                {
                  goto LABEL_115;
                }
              }
            }
            v62 = v108;
          }
        }
        *(_QWORD *)(v52 - 0x21FFFFFFFFF0LL) = v54 & v53;
LABEL_115:
        k = v86;
        v17 = v95;
        v45 = (_QWORD *)(v101 - 0x21FFFFFFFFF0LL);
        v50 = v91;
        LODWORD(v43) = v84;
        goto LABEL_116;
      }
    }
    v60 = 5;
    goto LABEL_98;
  }
  if ( v28 )
  {
    *(_BYTE *)a6 = 1;
    if ( *(_BYTE *)v29 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a6 + 16) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)v29 = 0;
    }
    if ( *(_BYTE *)(v29 + 24) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v29 + 16) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(v29 + 24) = 0;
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
      _InterlockedAnd(v31, 0xBFFFFFFF);
      _InterlockedDecrement(v31);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v31, retaddr);
      v31 = v90;
    }
    *(_BYTE *)a6 = 0;
  }
  if ( v33 != 1 || v17 == -1 || v34 )
  {
    *(_BYTE *)(a6 + 2) = 1;
    if ( v34 )
    {
      *(_BYTE *)(a6 + 2) = 2;
    }
    if ( v83 >= 0x20 )
    {
      *(_BYTE *)(a6 + 1) = 1;
    }
  }
  else
  {
    *(_BYTE *)(a6 + 2) = 3;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(v31);
}
