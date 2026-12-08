/*
 * XREFs of RtlpCreateSplitBlock
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpGrowBlockInPlace
 *     RtlpReAllocateHeap
 * Callees:
 *     DbgPrint
 *     RtlCompareMemoryUlong
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapFailure
 */

char __fastcall RtlpCreateSplitBlock(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4,
        char a5,
        __int16 a6,
        __int64 a7)
{
  unsigned __int64 v9; // r14
  int v10; // r13d
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbp
  _DWORD *v14; // r15
  unsigned __int64 v15; // r13
  _QWORD **v16; // r15
  __int64 *v17; // rsi
  unsigned __int64 v18; // rax
  int v19; // r14d
  _QWORD *v20; // rdi
  _QWORD *v21; // r8
  int v22; // ebp
  int v23; // r12d
  int v24; // ebp
  unsigned int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rdi
  unsigned int v28; // edx
  __int64 v29; // r9
  int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // eax
  int v33; // ecx
  __int64 *v34; // rax
  _QWORD *v35; // r12
  __int64 *v36; // rsi
  unsigned __int64 v37; // rbp
  unsigned __int64 v38; // rax
  int v39; // ecx
  int v40; // edi
  unsigned int v41; // r15d
  __int64 v42; // rdx
  __int64 v43; // r13
  __int64 *v45; // r11
  __int64 *v46; // r8
  __int64 v47; // r10
  __int64 v48; // rax
  __int64 v49; // r9
  __int64 *v50; // r12
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rcx
  int v53; // ecx
  unsigned int v54; // eax
  _QWORD *i; // r12
  int v56; // ebp
  unsigned int v57; // edx
  int v58; // edi
  __int64 v59; // r13
  unsigned int v60; // r9d
  __int64 v61; // rax
  __int64 *v62; // rax
  __int64 v63; // rax
  __int64 v64; // rdi
  int v65; // r13d
  char v66; // cl
  __int64 v67; // rax
  SIZE_T v68; // rdi
  SIZE_T v69; // r12
  unsigned __int64 v70; // r8
  unsigned __int64 v71; // rsi
  _QWORD **v72; // rdi
  _QWORD *v73; // r8
  int v74; // ecx
  __int64 *v75; // rax
  _QWORD *v76; // rdi
  __int64 v77; // rdx
  unsigned __int64 v78; // rcx
  unsigned __int64 v79; // r8
  unsigned __int64 v80; // rdx
  _DWORD *v81; // r8
  unsigned __int64 v82; // rdx
  _QWORD **v83; // rdi
  _QWORD *v84; // r8
  __int64 *v85; // rax
  _QWORD *v86; // r15
  __int64 *v87; // rdi
  unsigned __int64 v88; // r13
  unsigned __int64 v89; // rax
  int v90; // ecx
  int v91; // edx
  unsigned int v92; // esi
  __int64 v93; // r12
  __int64 v94; // rbp
  int v95; // ecx
  int v96; // r8d
  int v97; // r8d
  unsigned __int64 v98; // rdx
  _DWORD *v99; // r8
  unsigned __int64 v100; // rdx
  _QWORD **v101; // rdi
  _QWORD *Entry; // r8
  __int64 *v103; // rax
  int v104; // ecx
  __int64 *v105; // [rsp+30h] [rbp-58h]
  __int16 v106; // [rsp+90h] [rbp+8h]
  __int64 v107; // [rsp+98h] [rbp+10h]
  __int64 v109; // [rsp+A0h] [rbp+18h]
  int v110; // [rsp+A8h] [rbp+20h]
  __int16 v111; // [rsp+A8h] [rbp+20h]
  __int16 v112; // [rsp+A8h] [rbp+20h]
  unsigned int v113; // [rsp+B8h] [rbp+30h]
  __int64 v114; // [rsp+C0h] [rbp+38h]

  *(_BYTE *)(a3 + 15) = 0;
  v9 = a3;
  *(_BYTE *)(a3 + 10) = a4;
  v10 = 0;
  *(_WORD *)(a3 + 12) = *(_WORD *)(a1 + 140) ^ a6;
  v11 = *(_QWORD *)(a2 + 40);
  v110 = 0;
  if ( v11 == a2 )
  {
    LOBYTE(v12) = 0;
  }
  else
  {
    v12 = ((a3 - a2) >> 16) + 1;
    if ( v12 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v11, a3, a2, 0LL, 0LL);
    }
  }
  *(_BYTE *)(v9 + 14) = v12;
  *(_BYTE *)(v9 + 11) = 0;
  *(_WORD *)(v9 + 8) = a7;
  v13 = 16 * a7 + v9;
  v14 = (_DWORD *)(v9 + ((16 * a7) | 8));
  while ( ((*(_BYTE *)(v13 + 10) ^ (unsigned __int8)((*(_DWORD *)(a1 + 124) >> 20) & *(_BYTE *)(a1 + 138))) & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *v14 ^= *(_DWORD *)(a1 + 136);
      if ( HIBYTE(*v14) != (*(_BYTE *)v14 ^ (unsigned __int8)(BYTE1(*v14) ^ HIWORD(*v14))) )
      {
        RtlpAnalyzeHeapFailure(a1, 16 * a7 + v9);
      }
    }
    v45 = *(__int64 **)(v13 + 24);
    v46 = (__int64 *)(v13 + 16);
    v47 = *(_QWORD *)(v13 + 16);
    v107 = v47;
    v105 = v45;
    v48 = *v45;
    v49 = *(_QWORD *)(v47 + 8);
    if ( *v45 != v13 + 16 || v48 != v49 )
    {
      RtlpLogHeapFailure(13, a1, (unsigned __int64)v46, v49, v48, 0LL);
      v14 = (_DWORD *)(v13 + 8);
      goto LABEL_141;
    }
    *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)v14;
    v50 = *(__int64 **)(a1 + 312);
    if ( v50 )
    {
      v51 = *(unsigned __int16 *)v14;
      v106 = *(_WORD *)v14;
      while ( 1 )
      {
        v52 = *((unsigned int *)v50 + 2);
        if ( v51 < v52 )
        {
          v57 = v51;
          v58 = v52 - 1;
          goto LABEL_97;
        }
        if ( !*v50 )
        {
          break;
        }
        v50 = (__int64 *)*v50;
        v51 = *(unsigned __int16 *)v14;
      }
      v58 = v52 - 1;
      v57 = v52 - 1;
LABEL_97:
      v59 = v50[6];
      v60 = v57 - *((_DWORD *)v50 + 6);
      v113 = v60;
      v61 = 2 * v60;
      if ( !*((_DWORD *)v50 + 3) )
      {
        v61 = v60;
      }
      v114 = v61;
      v62 = *(__int64 **)(v59 + 8 * v61);
      --*((_DWORD *)v50 + 4);
      if ( v57 == v58 )
      {
        --*((_DWORD *)v50 + 5);
      }
      if ( v62 == v46 )
      {
        v63 = v50[4];
        if ( !*v50 )
        {
          LODWORD(v52) = v58;
        }
        v64 = *v46;
        if ( v57 >= (unsigned int)v52 )
        {
          if ( v64 == v63 )
          {
            *(_QWORD *)(v59 + 8 * v114) = 0LL;
LABEL_111:
            *(_DWORD *)(v50[5] + 4LL * (v60 >> 5)) &= ~(1 << (v60 & 0x1F));
          }
          else
          {
            *(_QWORD *)(v59 + 8 * v114) = v64;
          }
        }
        else
        {
          if ( v64 == v63 )
          {
            goto LABEL_110;
          }
          v65 = *(_DWORD *)(v64 - 8);
          if ( *(_DWORD *)(a1 + 124) )
          {
            v65 ^= *(_DWORD *)(a1 + 136);
            if ( HIBYTE(v65) != (BYTE1(v65) ^ (unsigned __int8)(BYTE2(v65) ^ v65)) )
            {
              RtlpLogHeapFailure(3, a1, v64 - 16, 0LL, 0LL, 0LL);
              v47 = v107;
              v45 = v105;
              v60 = v113;
            }
          }
          if ( v106 != (_WORD)v65 )
          {
LABEL_110:
            *(_QWORD *)(v50[6] + 8 * v114) = 0LL;
            goto LABEL_111;
          }
          *(_QWORD *)(v50[6] + 8 * v114) = v64;
        }
      }
      v10 = v110;
    }
    *v45 = v47;
    *(_QWORD *)(v47 + 8) = v45;
    if ( (*(_BYTE *)(v13 + 10) & 8) == 0 || RtlpCommitBlock(a1, 16 * a7 + v9) )
    {
      if ( a5 )
      {
        v66 = *(_BYTE *)(v13 + 10);
        if ( (v66 & 4) != 0 )
        {
          v67 = 16LL * *(unsigned __int16 *)(v13 + 8);
          v68 = v67 - 32;
          if ( (v66 & 2) != 0 && v68 > 4 )
          {
            v68 = v67 - 36;
          }
          v69 = RtlCompareMemoryUlong((PVOID)(v13 + 32), v68, 0xFEEEFEEE);
          if ( v69 != v68 )
          {
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            else
            {
              DbgPrint("HEAP: ");
            }
            DbgPrint(
              "HEAP: Free Heap block %p modified at %p after it was freed\n",
              (const void *)(16 * a7 + v9),
              (const void *)(v69 + v13 + 32));
            RtlpBreakPointHeap();
          }
        }
      }
      *(_BYTE *)(v9 + 10) = *(_BYTE *)(v13 + 10);
      v70 = a7 + *(unsigned __int16 *)(v13 + 8);
      if ( v70 > 0xFF00 )
      {
        RtlpInsertFreeBlock(a1, v9, v70);
        return 1;
      }
      v71 = (unsigned __int16)v70;
      *(_WORD *)(v9 + 8) = v70;
      *(_WORD *)(v9 + 16 * v70 + 12) = *(_WORD *)(a1 + 140) ^ v70;
      *(_BYTE *)(v9 + 15) = 0;
      if ( a5 )
      {
        *(_BYTE *)(v9 + 10) &= 0xF0u;
        if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
        {
          v98 = 16LL * (unsigned __int16)v70 - 32;
          if ( v98 >= 4 )
          {
            v99 = (_DWORD *)(v9 + 32);
            v100 = v98 >> 2;
            if ( (((_BYTE)v9 + 32) & 4) != 0 )
            {
              *v99 = -17891602;
              --v100;
              v99 = (_DWORD *)(v9 + 36);
            }
            memset64(v99, 0xFEEEFEEEFEEEFEEEuLL, v100 >> 1);
            if ( (v100 & 1) != 0 )
            {
              v99[v100 - 1] = -17891602;
            }
          }
          *(_BYTE *)(v9 + 10) |= 4u;
        }
        v101 = (_QWORD **)(a1 + 336);
        if ( *(_QWORD *)(a1 + 312) )
        {
          Entry = RtlpFindEntry(a1, v71);
        }
        else
        {
          Entry = *v101;
        }
        for ( ; v101 != Entry; Entry = (_QWORD *)*Entry )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            v104 = *((_DWORD *)Entry - 2);
            if ( (v104 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LOWORD(v104) = *(_WORD *)(a1 + 136) ^ v104;
            }
          }
          else
          {
            LOWORD(v104) = *((_WORD *)Entry - 4);
          }
          if ( (unsigned __int16)v71 <= (unsigned __int16)v104 )
          {
            break;
          }
        }
        v103 = (__int64 *)Entry[1];
        v76 = (_QWORD *)(v9 + 16);
        if ( (_QWORD *)*v103 == Entry )
        {
          *v76 = Entry;
          *(_QWORD *)(v9 + 24) = v103;
          *v103 = (__int64)v76;
          Entry[1] = v76;
        }
        else
        {
          RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v103, 0LL);
        }
        *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v9 + 8);
        v77 = *(_QWORD *)(a1 + 312);
        if ( !v77 )
        {
          goto LABEL_52;
        }
        v78 = *(unsigned __int16 *)(v9 + 8);
        while ( 1 )
        {
          v79 = *(unsigned int *)(v77 + 8);
          if ( v78 < v79 )
          {
            goto LABEL_192;
          }
          if ( !*(_QWORD *)v77 )
          {
            break;
          }
          v77 = *(_QWORD *)v77;
        }
LABEL_212:
        v97 = v79 - 1;
      }
      else
      {
        *(_BYTE *)(v9 + 10) = 0;
        v72 = (_QWORD **)(a1 + 336);
        if ( *(_QWORD *)(a1 + 312) )
        {
          v73 = RtlpFindEntry(a1, (unsigned __int16)v70);
        }
        else
        {
          v73 = *v72;
        }
        for ( ; v72 != v73; v73 = (_QWORD *)*v73 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            v74 = *((_DWORD *)v73 - 2);
            if ( (v74 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LOWORD(v74) = *(_WORD *)(a1 + 136) ^ v74;
            }
          }
          else
          {
            LOWORD(v74) = *((_WORD *)v73 - 4);
          }
          if ( (unsigned __int16)v71 <= (unsigned __int16)v74 )
          {
            break;
          }
        }
        v75 = (__int64 *)v73[1];
        v76 = (_QWORD *)(v9 + 16);
        if ( (_QWORD *)*v75 == v73 )
        {
          *v76 = v73;
          *(_QWORD *)(v9 + 24) = v75;
          *v75 = (__int64)v76;
          v73[1] = v76;
        }
        else
        {
          RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v73, 0LL, *v75, 0LL);
        }
        *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v9 + 8);
        v77 = *(_QWORD *)(a1 + 312);
        if ( !v77 )
        {
          goto LABEL_52;
        }
        v78 = *(unsigned __int16 *)(v9 + 8);
        while ( 1 )
        {
          v79 = *(unsigned int *)(v77 + 8);
          if ( v78 < v79 )
          {
            break;
          }
          if ( !*(_QWORD *)v77 )
          {
            goto LABEL_212;
          }
          v77 = *(_QWORD *)v77;
        }
LABEL_192:
        v97 = v78;
      }
      RtlpHeapAddListEntry(a1, v77, 1, (__int64)v76, v97, v78);
      goto LABEL_52;
    }
    RtlpDeCommitFreeBlock(a1, 16 * a7 + v9, *(unsigned __int16 *)v14, 1);
LABEL_141:
    if ( v10 )
    {
      return 0;
    }
    v10 = 1;
    v110 = 1;
  }
  v15 = (unsigned __int16)a7;
  *(_WORD *)(v13 + 12) = *(_WORD *)(a1 + 140) ^ a7;
  *(_BYTE *)(v9 + 15) = 0;
  if ( a5 )
  {
    *(_BYTE *)(v9 + 10) &= 0xF0u;
    if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
    {
      v80 = 16LL * (unsigned __int16)a7 - 32;
      if ( v80 >= 4 )
      {
        v81 = (_DWORD *)(v9 + 32);
        v82 = v80 >> 2;
        if ( (((_BYTE)v9 + 32) & 4) != 0 )
        {
          *v81 = -17891602;
          --v82;
          v81 = (_DWORD *)(v9 + 36);
        }
        memset64(v81, 0xFEEEFEEEFEEEFEEEuLL, v82 >> 1);
        if ( (v82 & 1) != 0 )
        {
          v81[v82 - 1] = -17891602;
        }
      }
      *(_BYTE *)(v9 + 10) |= 4u;
    }
    v83 = (_QWORD **)(a1 + 336);
    if ( *(_QWORD *)(a1 + 312) )
    {
      v84 = RtlpFindEntry(a1, (unsigned __int16)a7);
    }
    else
    {
      v84 = *v83;
    }
    for ( ; v83 != v84; v84 = (_QWORD *)*v84 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        v95 = *((_DWORD *)v84 - 2);
        if ( (v95 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LOWORD(v95) = *(_WORD *)(a1 + 136) ^ v95;
        }
      }
      else
      {
        LOWORD(v95) = *((_WORD *)v84 - 4);
      }
      if ( (unsigned __int16)a7 <= (unsigned __int16)v95 )
      {
        break;
      }
    }
    v85 = (__int64 *)v84[1];
    v86 = (_QWORD *)(v9 + 16);
    if ( (_QWORD *)*v85 == v84 )
    {
      *v86 = v84;
      *(_QWORD *)(v9 + 24) = v85;
      *v85 = (__int64)v86;
      v84[1] = v86;
    }
    else
    {
      RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v84, 0LL, *v85, 0LL);
    }
    *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v9 + 8);
    v87 = *(__int64 **)(a1 + 312);
    if ( !v87 )
    {
      goto LABEL_52;
    }
    v88 = *(unsigned __int16 *)(v9 + 8);
    while ( 1 )
    {
      v89 = *((unsigned int *)v87 + 2);
      if ( v88 < v89 )
      {
        break;
      }
      if ( !*v87 )
      {
        v91 = v89 - 1;
        v90 = v89 - 1;
        goto LABEL_167;
      }
      v87 = (__int64 *)*v87;
    }
    v90 = *(unsigned __int16 *)(v9 + 8);
    v91 = v89 - 1;
LABEL_167:
    ++*((_DWORD *)v87 + 4);
    v92 = v90 - *((_DWORD *)v87 + 6);
    v93 = 2 * v92;
    if ( !*((_DWORD *)v87 + 3) )
    {
      v93 = v92;
    }
    v94 = *(_QWORD *)(v87[6] + 8 * v93);
    if ( v90 == v91 )
    {
      ++*((_DWORD *)v87 + 5);
    }
    if ( !v94 )
    {
      goto LABEL_172;
    }
    v96 = *(_DWORD *)(v94 - 8);
    if ( *(_DWORD *)(a1 + 124) )
    {
      v96 ^= *(_DWORD *)(a1 + 136);
      v112 = v96;
      if ( HIBYTE(v96) != (BYTE2(v96) ^ (unsigned __int8)(BYTE1(v96) ^ v96)) )
      {
        RtlpLogHeapFailure(3, a1, v94 - 16, 0LL, 0LL, 0LL);
        LOWORD(v96) = v112;
      }
    }
    if ( (int)(v88 - (unsigned __int16)v96) <= 0 )
    {
LABEL_172:
      *(_QWORD *)(v87[6] + 8 * v93) = v86;
      if ( !v94 )
      {
        *(_DWORD *)(v87[5] + 4LL * (v92 >> 5)) |= 1 << (v92 & 0x1F);
      }
    }
    goto LABEL_52;
  }
  *(_BYTE *)(v9 + 10) = 0;
  v16 = (_QWORD **)(a1 + 336);
  v17 = *(__int64 **)(a1 + 312);
  if ( !v17 )
  {
    v20 = *v16;
    goto LABEL_32;
  }
  while ( 1 )
  {
    v18 = *((unsigned int *)v17 + 2);
    if ( v15 < v18 )
    {
      break;
    }
    if ( !*v17 )
    {
      v19 = v18 - 1;
      goto LABEL_12;
    }
    v17 = (__int64 *)*v17;
  }
  v19 = v15;
LABEL_12:
  while ( 2 )
  {
    v20 = (_QWORD *)v17[4];
    v21 = (_QWORD *)v20[1];
    if ( v20 != v21 )
    {
      v22 = *((_DWORD *)v21 - 2);
      v23 = *((_DWORD *)v17 + 6);
      if ( *(_DWORD *)(a1 + 124) )
      {
        v22 ^= *(_DWORD *)(a1 + 136);
        if ( HIBYTE(v22) != (BYTE2(v22) ^ (unsigned __int8)(BYTE1(v22) ^ v22)) )
        {
          RtlpLogHeapFailure(3, a1, (unsigned __int64)(v21 - 2), 0LL, 0LL, 0LL);
        }
      }
      if ( (int)(v15 - (unsigned __int16)v22) <= 0 )
      {
        v24 = *(_DWORD *)(*v20 - 8LL);
        if ( *(_DWORD *)(a1 + 124) )
        {
          v24 ^= *(_DWORD *)(a1 + 136);
          if ( HIBYTE(v24) != ((unsigned __int8)v24 ^ (unsigned __int8)(BYTE2(v24) ^ BYTE1(v24))) )
          {
            RtlpLogHeapFailure(3, a1, *v20 - 16LL, 0LL, 0LL, 0LL);
          }
        }
        if ( (int)(v15 - (unsigned __int16)v24) <= 0 )
        {
          v20 = (_QWORD *)*v20;
          break;
        }
        v25 = v19 - v23;
        if ( !*v17 && v19 == *((_DWORD *)v17 + 2) - 1 )
        {
          v54 = 2 * v25;
          if ( !*((_DWORD *)v17 + 3) )
          {
            v54 = v19 - v23;
          }
          for ( i = *(_QWORD **)(v17[6] + 8LL * v54); v20 != i; i = (_QWORD *)*i )
          {
            v56 = *((_DWORD *)i - 2);
            if ( *(_DWORD *)(a1 + 124) )
            {
              v56 ^= *(_DWORD *)(a1 + 136);
              if ( HIBYTE(v56) != (BYTE2(v56) ^ (unsigned __int8)(BYTE1(v56) ^ v56)) )
              {
                RtlpLogHeapFailure(3, a1, (unsigned __int64)(i - 2), 0LL, 0LL, 0LL);
              }
            }
            if ( (int)(v15 - (unsigned __int16)v56) <= 0 )
            {
              v20 = i;
              goto LABEL_30;
            }
          }
        }
        else
        {
          v26 = v17[5];
          v27 = v25 >> 5;
          v28 = *(_DWORD *)(v26 + 4 * v27) & (-1 << v25);
          v29 = v26 + 4 * v27;
          if ( v28 )
          {
LABEL_24:
            if ( (_WORD)v28 )
            {
              if ( (_BYTE)v28 )
              {
                v30 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int8)v28];
              }
              else
              {
                v30 = (unsigned __int8)RtlpBitsClearLow[BYTE1(v28)] + 8;
              }
            }
            else if ( (v28 & 0xFF0000) != 0 )
            {
              v30 = (unsigned __int8)RtlpBitsClearLow[BYTE2(v28)] + 16;
            }
            else
            {
              v30 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int64)v28 >> 24] + 24;
            }
            v31 = 32 * v27 + v30;
            v32 = 2 * v31;
            if ( !*((_DWORD *)v17 + 3) )
            {
              v32 = v31;
            }
            v20 = *(_QWORD **)(v17[6] + 8LL * v32);
            break;
          }
          while ( (unsigned int)v27 <= ((unsigned int)(*((_DWORD *)v17 + 2) - *((_DWORD *)v17 + 6)) >> 5) - 1 )
          {
            v28 = *(_DWORD *)(v29 + 4);
            v29 += 4LL;
            LODWORD(v27) = v27 + 1;
            if ( v28 )
            {
              goto LABEL_24;
            }
          }
        }
LABEL_65:
        v17 = (__int64 *)*v17;
        v19 = *((_DWORD *)v17 + 6);
        continue;
      }
    }
    break;
  }
LABEL_30:
  if ( !v20 )
  {
    goto LABEL_65;
  }
  v9 = a3;
  v16 = (_QWORD **)(a1 + 336);
LABEL_32:
  while ( v16 != v20 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      v33 = *((_DWORD *)v20 - 2);
      if ( (v33 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        LOWORD(v33) = *(_WORD *)(a1 + 136) ^ v33;
      }
    }
    else
    {
      LOWORD(v33) = *((_WORD *)v20 - 4);
    }
    if ( (unsigned __int16)v15 <= (unsigned __int16)v33 )
    {
      break;
    }
    v20 = (_QWORD *)*v20;
  }
  v34 = (__int64 *)v20[1];
  v35 = (_QWORD *)(v9 + 16);
  if ( (_QWORD *)*v34 == v20 )
  {
    *v35 = v20;
    *(_QWORD *)(v9 + 24) = v34;
    *v34 = (__int64)v35;
    v20[1] = v35;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v20, 0LL, *v34, 0LL);
  }
  *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v9 + 8);
  v36 = *(__int64 **)(a1 + 312);
  if ( v36 )
  {
    v37 = *(unsigned __int16 *)(v9 + 8);
    while ( 1 )
    {
      v38 = *((unsigned int *)v36 + 2);
      if ( v37 < v38 )
      {
        v39 = *(unsigned __int16 *)(v9 + 8);
        v40 = v38 - 1;
        goto LABEL_45;
      }
      if ( !*v36 )
      {
        break;
      }
      v36 = (__int64 *)*v36;
    }
    v40 = v38 - 1;
    v39 = v38 - 1;
LABEL_45:
    ++*((_DWORD *)v36 + 4);
    v41 = v39 - *((_DWORD *)v36 + 6);
    v42 = 2 * v41;
    if ( !*((_DWORD *)v36 + 3) )
    {
      v42 = v41;
    }
    v109 = v42;
    v43 = *(_QWORD *)(v36[6] + 8 * v42);
    if ( v39 == v40 )
    {
      ++*((_DWORD *)v36 + 5);
    }
    if ( !v43 )
    {
      goto LABEL_50;
    }
    v53 = *(_DWORD *)(v43 - 8);
    if ( *(_DWORD *)(a1 + 124) )
    {
      v53 ^= *(_DWORD *)(a1 + 136);
      v111 = v53;
      if ( HIBYTE(v53) != (BYTE2(v53) ^ (unsigned __int8)(BYTE1(v53) ^ v53)) )
      {
        RtlpLogHeapFailure(3, a1, v43 - 16, 0LL, 0LL, 0LL);
        LOWORD(v53) = v111;
      }
      v42 = v109;
    }
    if ( (int)(v37 - (unsigned __int16)v53) <= 0 )
    {
LABEL_50:
      *(_QWORD *)(v36[6] + 8 * v42) = v35;
      if ( !v43 )
      {
        *(_DWORD *)(v36[5] + 4LL * (v41 >> 5)) |= 1 << (v41 & 0x1F);
      }
    }
  }
LABEL_52:
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(v9 + 11) = *(_BYTE *)(v9 + 8) ^ *(_BYTE *)(v9 + 9) ^ *(_BYTE *)(v9 + 10);
    *(_DWORD *)(v9 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  return 1;
}
