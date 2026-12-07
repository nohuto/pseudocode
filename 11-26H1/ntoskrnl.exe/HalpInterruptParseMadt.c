/*
 * XREFs of HalpInterruptParseMadt
 * Callers:
 *     HalpInterruptParseAcpiTables
 * Callees:
 *     HalpInterruptBlockSmtSiblings
 *     HalpInterruptGsiToLine
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSortProcessorTable
 *     HalpMap
 *     HalpMmAllocateMemoryInternal
 */

__int64 __fastcall HalpInterruptParseMadt(__int64 a1, int a2)
{
  __int64 v2; // r10
  _BYTE *v3; // rdi
  unsigned int v4; // r13d
  unsigned __int64 v5; // r10
  _BYTE *v7; // r14
  unsigned __int64 v8; // rbp
  __int64 v9; // rcx
  char *v10; // rax
  _BYTE *v11; // r9
  char v12; // r8
  bool v13; // zf
  unsigned int v15; // r10d
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  _BYTE *v18; // rax
  _BYTE *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // r11d
  unsigned int n; // r9d
  __int64 v24; // r8
  unsigned int v25; // r10d
  unsigned int v26; // edx
  unsigned int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // r8d
  _BYTE *v30; // rsi
  _BYTE *v31; // r12
  __int64 v32; // rcx
  _BYTE *v33; // r13
  _BYTE *v34; // r15
  _BYTE *v35; // rdi
  char v36; // al
  ULONG_PTR v37; // rcx
  unsigned __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rcx
  ULONG_PTR v41; // rbp
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rax
  unsigned int v44; // r9d
  int v45; // eax
  __int64 MemoryInternal; // rax
  __int64 v47; // rcx
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // eax
  int v52; // ecx
  __int64 *v53; // rax
  unsigned int v54; // r11d
  unsigned int i; // r8d
  unsigned int v56; // r9d
  unsigned int v57; // r14d
  int v58; // r15d
  int v59; // r10d
  _OWORD *v60; // rcx
  unsigned __int64 v61; // rax
  __int128 v62; // xmm2
  __int128 v63; // xmm3
  __int128 v64; // xmm4
  __int128 v65; // xmm5
  unsigned int v66; // esi
  unsigned int j; // edi
  unsigned int k; // ecx
  ULONG_PTR v69; // r8
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rax
  __int128 v72; // xmm2
  __int128 v73; // xmm3
  __int128 v74; // xmm4
  __int128 v75; // xmm5
  ULONG_PTR v76; // rbp
  __int64 v77; // r8
  unsigned int m; // ecx
  unsigned __int64 v79; // rdx
  unsigned __int64 v80; // rax
  __int128 v81; // xmm2
  __int128 v82; // xmm3
  __int128 v83; // xmm4
  __int128 v84; // xmm5
  unsigned int v85; // [rsp+80h] [rbp+8h]
  int v86; // [rsp+88h] [rbp+10h]
  unsigned __int64 v87; // [rsp+90h] [rbp+18h]
  __int64 v88; // [rsp+98h] [rbp+20h] BYREF

  v2 = *(unsigned int *)(a1 + 4);
  v3 = (_BYTE *)(a1 + 44);
  v4 = 0;
  v88 = 0LL;
  v5 = a1 + v2;
  v86 = 0;
  v87 = v5;
  v7 = (_BYTE *)(a1 + 44);
  if ( a2 )
  {
    v29 = 0;
LABEL_71:
    v85 = v29;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              v30 = v7 + 2;
              if ( (unsigned __int64)(v7 + 2) > v5
                || (v31 = v7 + 1, v32 = (unsigned __int8)v7[1], (unsigned __int8)v32 < 2u)
                || (unsigned __int64)&v7[v32] > v5 )
              {
                if ( (unsigned int)HalpInterruptProcessorCount > 1 )
                {
                  v54 = 0;
                  for ( i = 0; i < (unsigned int)HalpInterruptProcessorCount; ++i )
                  {
                    if ( *(_DWORD *)(((unsigned __int64)i << 6) + HalpInterruptProcessorState + 8) == *(_DWORD *)HalpInterruptLocalIds )
                    {
                      v54 = i;
                      break;
                    }
                  }
                  v56 = -KeGetCurrentPrcb()->LogicalProcessorsPerCore;
                  v57 = -(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor);
                  v58 = v57 & *(_DWORD *)HalpInterruptLocalIds;
                  v59 = v56 & *(_DWORD *)HalpInterruptLocalIds;
                  if ( v54 )
                  {
                    v60 = (_OWORD *)HalpInterruptProcessorState;
                    v61 = (unsigned __int64)v54 << 6;
                    v62 = *(_OWORD *)HalpInterruptProcessorState;
                    v63 = *(_OWORD *)(HalpInterruptProcessorState + 16);
                    v64 = *(_OWORD *)(HalpInterruptProcessorState + 32);
                    v65 = *(_OWORD *)(HalpInterruptProcessorState + 48);
                    *(_OWORD *)HalpInterruptProcessorState = *(_OWORD *)(v61 + HalpInterruptProcessorState);
                    v60[1] = *(_OWORD *)((char *)v60 + v61 + 16);
                    v60[2] = *(_OWORD *)((char *)v60 + v61 + 32);
                    v60[3] = *(_OWORD *)((char *)v60 + v61 + 48);
                    *(_OWORD *)((char *)v60 + v61) = v62;
                    *(_OWORD *)((char *)v60 + v61 + 16) = v63;
                    *(_OWORD *)((char *)v60 + v61 + 32) = v64;
                    *(_OWORD *)((char *)v60 + v61 + 48) = v65;
                  }
                  v66 = HalpInterruptProcessorCount;
                  for ( j = 1; j < (unsigned int)HalpInterruptProcessorCount; ++j )
                  {
                    if ( (v56 & *(_DWORD *)(((unsigned __int64)j << 6) + HalpInterruptProcessorState + 8)) != v59 )
                    {
                      break;
                    }
                  }
                  for ( k = j + 1; k < v66; ++k )
                  {
                    v69 = HalpInterruptProcessorState;
                    v70 = (unsigned __int64)k << 6;
                    if ( (v56 & *(_DWORD *)(v70 + HalpInterruptProcessorState + 8)) == v59 )
                    {
                      v71 = (unsigned __int64)j++ << 6;
                      v72 = *(_OWORD *)(v71 + HalpInterruptProcessorState);
                      v73 = *(_OWORD *)(v71 + HalpInterruptProcessorState + 16);
                      v74 = *(_OWORD *)(v71 + HalpInterruptProcessorState + 32);
                      v75 = *(_OWORD *)(v71 + HalpInterruptProcessorState + 48);
                      *(_OWORD *)(v71 + HalpInterruptProcessorState) = *(_OWORD *)(v70 + HalpInterruptProcessorState);
                      *(_OWORD *)(v71 + v69 + 16) = *(_OWORD *)(v70 + v69 + 16);
                      *(_OWORD *)(v71 + v69 + 32) = *(_OWORD *)(v70 + v69 + 32);
                      *(_OWORD *)(v71 + v69 + 48) = *(_OWORD *)(v70 + v69 + 48);
                      *(_OWORD *)(v70 + v69) = v72;
                      *(_OWORD *)(v70 + v69 + 16) = v73;
                      *(_OWORD *)(v70 + v69 + 32) = v74;
                      *(_OWORD *)(v70 + v69 + 48) = v75;
                    }
                  }
                  if ( j > 1 )
                  {
                    HalpInterruptHyperThreading = 1;
                  }
                  v76 = HalpInterruptProcessorState;
                  HalpInterruptSortProcessorTable(HalpInterruptProcessorState + 64, j - 1);
                  v77 = j;
                  while ( j < v66 && (v57 & *(_DWORD *)(((unsigned __int64)j << 6) + v76 + 8)) == v58 )
                  {
                    ++j;
                  }
                  for ( m = j + 1; m < v66; ++m )
                  {
                    v79 = (unsigned __int64)m << 6;
                    if ( (v57 & *(_DWORD *)(v79 + v76 + 8)) == v58 )
                    {
                      v80 = (unsigned __int64)j++ << 6;
                      v81 = *(_OWORD *)(v80 + v76);
                      v82 = *(_OWORD *)(v80 + v76 + 16);
                      v83 = *(_OWORD *)(v80 + v76 + 32);
                      v84 = *(_OWORD *)(v80 + v76 + 48);
                      *(_OWORD *)(v80 + v76) = *(_OWORD *)(v79 + v76);
                      *(_OWORD *)(v80 + v76 + 16) = *(_OWORD *)(v79 + v76 + 16);
                      *(_OWORD *)(v80 + v76 + 32) = *(_OWORD *)(v79 + v76 + 32);
                      *(_OWORD *)(v80 + v76 + 48) = *(_OWORD *)(v79 + v76 + 48);
                      *(_OWORD *)(v79 + v76) = v81;
                      *(_OWORD *)(v79 + v76 + 16) = v82;
                      *(_OWORD *)(v79 + v76 + 32) = v83;
                      *(_OWORD *)(v79 + v76 + 48) = v84;
                    }
                  }
                  HalpInterruptSortProcessorTable(v76 + (v77 << 6), j - v77);
                  HalpInterruptSortProcessorTable(v76 + ((unsigned __int64)j << 6), v66 - j);
                  if ( HalpInterruptHyperThreading && HalpInterruptBlockHyperthreading )
                  {
                    HalpInterruptBlockSmtSiblings();
                  }
                }
                return v4;
              }
              v33 = v7;
              v34 = v7;
              v35 = v7;
              v7 += v32;
              v36 = *v33;
              if ( *v33 || (_BYTE)v32 != 8 )
              {
                break;
              }
              v13 = (v33[4] & 1) == 0;
              v4 = v86;
              if ( !v13 )
              {
                v37 = HalpInterruptProcessorState;
                v38 = (unsigned __int64)v29 << 6;
                *(_DWORD *)(v38 + HalpInterruptProcessorState) = (unsigned __int8)v35[3];
                *(_DWORD *)(v38 + v37 + 4) = (unsigned __int8)*v30;
                v39 = (unsigned __int8)v35[3];
                goto LABEL_52;
              }
            }
            if ( v36 != 9 || (_BYTE)v32 != 16 )
            {
              break;
            }
            v4 = v86;
            if ( (v35[8] & 1) != 0 )
            {
              v37 = HalpInterruptProcessorState;
              v38 = (unsigned __int64)v29 << 6;
              *(_DWORD *)(v38 + HalpInterruptProcessorState) = *((_DWORD *)v35 + 1);
              *(_DWORD *)(v38 + v37 + 4) = *((_DWORD *)v35 + 3);
              v39 = *((_DWORD *)v35 + 1);
LABEL_52:
              ++v29;
              *(_DWORD *)(v38 + v37 + 8) = v39;
              v85 = v29;
            }
          }
          if ( v36 != 11 )
          {
            break;
          }
          if ( (unsigned __int8)v32 < 0x28u
            || (unsigned int)HalpInterruptGicVersion >= 3 && (unsigned __int8)v32 < 0x4Cu
            || (v35[12] & 1) == 0 )
          {
            goto LABEL_40;
          }
          if ( *((_DWORD *)v35 + 4) == 1 )
          {
            v40 = *((_QWORD *)v35 + 3);
            if ( v40 )
            {
              v41 = HalpInterruptProcessorState;
              v42 = (unsigned __int64)v29 << 6;
              *(_QWORD *)(v42 + HalpInterruptProcessorState + 24) = v40;
              v43 = HalpMap(v40, 1u, 0, 0, 4u, 0LL);
              *(_QWORD *)(v42 + v41 + 32) = v43;
              v44 = v43 == 0 ? 0xC000009A : 0;
              v86 = v44;
              if ( !v43 )
              {
                return 3221225626LL;
              }
              if ( (unsigned int)HalpInterruptGicVersion < 3 )
              {
                *(_DWORD *)(v42 + v41) = *((_DWORD *)v35 + 1);
                v45 = *((_DWORD *)v35 + 1);
              }
              else
              {
                *(_DWORD *)(v42 + v41) = (*(_QWORD *)(v33 + 68) >> 8) ^ (*((_DWORD *)v33 + 17) ^ (*(_QWORD *)(v33 + 68) >> 8)) & 0xFFFFFF;
                v45 = 0;
              }
              *(_DWORD *)(v42 + v41 + 8) = v45;
              *(_DWORD *)(v42 + v41 + 4) = *((_DWORD *)v35 + 2);
              *(_DWORD *)(v42 + v41 + 40) = *((_DWORD *)v35 + 5);
              if ( *v31 < 0x4Cu )
              {
                *(_QWORD *)(v42 + v41 + 48) = 0LL;
                *(_BYTE *)(v42 + v41 + 45) = 0;
              }
              else
              {
                *(_QWORD *)(v42 + v41 + 48) = *(_QWORD *)(v33 + 68);
                *(_BYTE *)(v42 + v41 + 45) = 1;
                if ( *v31 >= 0x4Du )
                {
                  *(_BYTE *)(v42 + v41 + 44) = v35[76];
                }
              }
              if ( (v35[12] & 2) != 0 )
              {
                *(_BYTE *)(v42 + v41 + 14) = 1;
              }
              v4 = v44;
              v5 = v87;
              v29 = v85 + 1;
              goto LABEL_71;
            }
          }
          v4 = -1073741811;
          v86 = -1073741811;
        }
        if ( v36 != 3 )
        {
          break;
        }
        v4 = v86;
        if ( (_BYTE)v32 == 8 )
        {
          MemoryInternal = HalpMmAllocateMemoryInternal(24, 1u);
          if ( !MemoryInternal )
          {
            return 3221225626LL;
          }
          v29 = v85;
          v5 = v87;
          *(_BYTE *)(MemoryInternal + 8) = 0;
          *(_DWORD *)(MemoryInternal + 16) = *(unsigned __int16 *)v30;
          *(_DWORD *)(MemoryInternal + 20) = *((_DWORD *)v35 + 1);
          *(_QWORD *)MemoryInternal = HalpInterruptNmiSources;
          HalpInterruptNmiSources = MemoryInternal;
        }
      }
      if ( v36 == 4 && (_BYTE)v32 == 6 )
      {
LABEL_81:
        v47 = HalpMmAllocateMemoryInternal(24, 1u);
        if ( !v47 )
        {
          return 3221225626LL;
        }
        *(_OWORD *)v47 = 0LL;
        *(_QWORD *)(v47 + 16) = 0LL;
        *(_BYTE *)(v47 + 8) = 1;
        if ( *v34 == 4 )
        {
          *(_DWORD *)(v47 + 12) = (unsigned __int8)*v30;
          if ( *v30 == 0xFF )
          {
            *(_DWORD *)(v47 + 12) = -1;
          }
          *(_DWORD *)(v47 + 16) = *(unsigned __int16 *)(v35 + 3);
          v48 = v35[5];
        }
        else
        {
          *(_DWORD *)(v47 + 12) = *((_DWORD *)v35 + 1);
          *(_DWORD *)(v47 + 16) = *(unsigned __int16 *)v30;
          v48 = v35[8];
        }
        v29 = v85;
        v5 = v87;
        *(_DWORD *)(v47 + 20) = -(v48 != 0) - 4;
        *(_QWORD *)v47 = HalpInterruptNmiSources;
        HalpInterruptNmiSources = v47;
LABEL_40:
        v4 = v86;
      }
      else
      {
        v4 = v86;
        if ( v36 == 10 )
        {
          if ( (_BYTE)v32 == 12 )
          {
            goto LABEL_81;
          }
        }
        else if ( v36 == 2 && (_BYTE)v32 == 10 )
        {
          if ( (int)HalpInterruptGsiToLine(*((_DWORD *)v35 + 1), &v88) >= 0 )
          {
            v49 = HalpMmAllocateMemoryInternal(40, 1u);
            v50 = v49;
            if ( !v49 )
            {
              return 3221225626LL;
            }
            *(_OWORD *)v49 = 0LL;
            *(_OWORD *)(v49 + 16) = 0LL;
            *(_QWORD *)(v49 + 32) = 0LL;
            v51 = (unsigned __int8)v35[3];
            v52 = v51;
            if ( (unsigned __int8)v51 >= 8u )
            {
              v52 = v51 - 8;
            }
            *(_DWORD *)(v50 + 16) = 45057 - ((unsigned __int8)v51 < 8u);
            *(_DWORD *)(v50 + 20) = v52;
            *(_QWORD *)(v50 + 24) = v88;
            *(_DWORD *)(v50 + 36) = 2 - ((v35[8] & 3u) < 2);
            *(_DWORD *)(v50 + 32) = ((unsigned __int16)~*((_WORD *)v35 + 4) >> 3) & 1;
            v53 = (__int64 *)qword_140F8AC08;
            if ( *(__int64 **)qword_140F8AC08 != &HalpInterruptOverrides )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v50 = &HalpInterruptOverrides;
            *(_QWORD *)(v50 + 8) = v53;
            *v53 = v50;
            qword_140F8AC08 = v50;
          }
          v29 = v85;
          v4 = 0;
          v5 = v87;
          v86 = 0;
        }
      }
    }
  }
  v8 = a1 + 46;
  if ( a1 + 46 <= v5 )
  {
    do
    {
      v9 = (unsigned __int8)v7[1];
      if ( (unsigned __int8)v9 < 2u || (unsigned __int64)&v7[v9] > v5 )
      {
        break;
      }
      v10 = v7;
      v11 = v7;
      v7 += v9;
      v12 = *v10;
      if ( *v10 )
      {
        if ( v12 == 9 )
        {
          if ( (_BYTE)v9 == 16 )
          {
            v13 = (v11[8] & 1) == 0;
            goto LABEL_17;
          }
        }
        else
        {
          if ( v12 == 1 )
          {
            if ( (_BYTE)v9 == 12 )
            {
              ++HalpInterruptIoApicCount;
            }
            continue;
          }
          if ( v12 == 11 && (unsigned __int8)v9 >= 0x28u )
          {
            v13 = (v11[12] & 1) == 0;
            goto LABEL_17;
          }
        }
      }
      else if ( (_BYTE)v9 == 8 )
      {
        v13 = (v11[4] & 1) == 0;
LABEL_17:
        if ( !v13 )
        {
          LODWORD(HalpInterruptProcessorCount) = HalpInterruptProcessorCount + 1;
        }
        if ( ++a2 > (unsigned int)HalpInterruptMaxProcessors )
        {
          HalpInterruptMaxProcessors = a2;
        }
      }
    }
    while ( (unsigned __int64)(v7 + 2) <= v5 );
  }
  HalpInterruptIoApic = HalpMmAllocateMemoryInternal(16 * HalpInterruptIoApicCount, 1u);
  if ( HalpInterruptIoApic )
  {
    v15 = 0;
    v16 = a1 + *(unsigned int *)(a1 + 4);
    if ( v8 <= v16 )
    {
      do
      {
        v17 = (unsigned __int8)v3[1];
        if ( (unsigned __int8)v17 < 2u || (unsigned __int64)&v3[v17] > v16 )
        {
          break;
        }
        v18 = v3;
        v19 = v3;
        v3 += v17;
        if ( *v18 == 1 && (_BYTE)v17 == 12 )
        {
          v20 = HalpInterruptIoApic;
          v21 = 2LL * v15++;
          *(_DWORD *)(HalpInterruptIoApic + 8 * v21) = (unsigned __int8)v19[2];
          *(_DWORD *)(v20 + 8 * v21 + 4) = *((_DWORD *)v19 + 1);
          *(_DWORD *)(v20 + 8 * v21 + 8) = *((_DWORD *)v19 + 2);
        }
      }
      while ( (unsigned __int64)(v3 + 2) <= v16 );
    }
    v22 = HalpInterruptIoApicCount;
    for ( n = 0; n < v22; ++n )
    {
      v24 = HalpInterruptIoApic;
      v25 = 0;
      *(_DWORD *)(HalpInterruptIoApic + 16LL * n + 12) = -1;
      do
      {
        v26 = *(_DWORD *)(v24 + 16LL * v25 + 8);
        v27 = *(_DWORD *)(v24 + 16LL * n + 8);
        if ( v26 > v27 )
        {
          v28 = v26 - v27;
          if ( v28 < *(_DWORD *)(v24 + 16LL * n + 12) )
          {
            *(_DWORD *)(v24 + 16LL * n + 12) = v28;
          }
        }
        ++v25;
      }
      while ( v25 < v22 );
    }
    return v4;
  }
  HalpInterruptSetProblemEx(0LL, 30, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0x6E3u);
  return 3221225495LL;
}
