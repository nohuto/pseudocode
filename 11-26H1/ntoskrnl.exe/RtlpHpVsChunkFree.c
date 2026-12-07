/*
 * XREFs of RtlpHpVsChunkFree
 * Callers:
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 * Callees:
 *     KasanMarkAddressInvalidNoInline
 *     KasanMarkAddressValidNoInline
 *     MmNonPagedPoolPageEmptyNotify
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall RtlpHpVsChunkFree(
        __int64 a1,
        _RTL_RB_TREE *a2,
        unsigned __int64 a3,
        ULONG_PTR a4,
        char a5,
        __int64 a6)
{
  _RTL_RB_TREE *v7; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned int v12; // r13d
  unsigned __int64 v13; // rdx
  unsigned int v14; // edi
  ULONG_PTR v15; // rsi
  unsigned __int64 v16; // r12
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r8
  unsigned int v20; // ecx
  unsigned __int64 v21; // r9
  unsigned int v22; // edx
  unsigned int v23; // edx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  ULONG_PTR v27; // rsi
  unsigned __int64 v28; // r12
  __int64 v29; // rcx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r8
  unsigned int v32; // ecx
  unsigned __int64 v33; // r9
  unsigned int v34; // edx
  unsigned int v35; // edx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  ULONG_PTR v39; // rsi
  unsigned __int64 v40; // r12
  __int64 v41; // rcx
  unsigned __int64 v42; // r9
  unsigned __int64 v43; // r8
  unsigned int v44; // ecx
  unsigned __int64 v45; // r9
  unsigned int v46; // edx
  unsigned int v47; // edx
  __int64 v48; // rcx
  int v49; // eax
  unsigned int v50; // r10d
  unsigned int v51; // r8d
  unsigned int v52; // edx
  unsigned __int64 v53; // rsi
  unsigned int v54; // r11d
  __int64 v55; // r9
  __int64 v56; // rax
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // r13
  unsigned __int64 v59; // rdx
  int v60; // r12d
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rsi
  __int64 v63; // rdi
  unsigned __int64 v64; // rsi
  _RTL_RB_TREE *v65; // r13
  unsigned int v66; // r9d
  __int64 v67; // rcx
  unsigned __int64 v68; // r8
  unsigned int v69; // eax
  unsigned __int64 v70; // r11
  unsigned int v71; // r10d
  unsigned __int64 v72; // rax
  int v73; // ecx
  __int64 v74; // rax
  unsigned int v75; // r10d
  __int64 v76; // rdi
  _RTL_BALANCED_NODE *v77; // r8
  _RTL_BALANCED_NODE *v78; // rcx
  int v79; // r8d
  BOOLEAN v80; // al
  unsigned __int64 v81; // rdx
  unsigned __int64 v82; // rax
  unsigned __int64 v83; // rax
  __int64 v85; // rcx
  ULONG_PTR v86; // r9
  __int64 v87; // rdx
  unsigned int v88; // r10d
  __int64 v89; // rdx
  unsigned __int64 v90; // rcx
  unsigned int v91; // r10d
  __int64 v92; // rcx
  unsigned __int64 v93; // rdi
  unsigned int v94; // eax
  unsigned __int64 v95; // r12
  unsigned int v96; // r8d
  unsigned __int64 v97; // r11
  __int64 v98; // rax
  int v99; // ecx
  unsigned int v100; // r8d
  __int64 v101; // rdi
  _RTL_BALANCED_NODE *Min; // r8
  __int64 v103; // rax
  int v104; // r8d
  BOOLEAN v105; // cl
  unsigned __int64 Root; // rdx
  unsigned __int64 v107; // rax
  unsigned __int64 v108; // rax
  unsigned __int64 v109; // rcx
  unsigned __int64 v110; // [rsp+30h] [rbp-48h]
  struct _KTHREAD *v111; // [rsp+38h] [rbp-40h]
  int v112; // [rsp+80h] [rbp+8h]
  __int64 v113; // [rsp+80h] [rbp+8h]
  __int64 v114; // [rsp+80h] [rbp+8h]
  unsigned int v116; // [rsp+90h] [rbp+18h]
  unsigned int v117; // [rsp+90h] [rbp+18h]
  _RTL_RB_TREE *Tree; // [rsp+98h] [rbp+20h]
  int v119; // [rsp+A0h] [rbp+28h]

  v119 = a5 & 1;
  v7 = a2 + 1;
  v116 = 0;
  Tree = a2 + 1;
  v111 = (struct _KTHREAD *)&a2->8;
  while ( 1 )
  {
    v10 = a3 + 48;
    v11 = a4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a4;
    v12 = WORD1(v11);
    v13 = HIDWORD(v11);
    v14 = v12;
    *(_BYTE *)(a4 + 6) = (a4 ^ RtlpHpHeapGlobals) >> 48;
    if ( (_WORD)v13 )
    {
      v15 = a4 - 16LL * (unsigned __int16)v13;
      if ( !(unsigned __int8)((v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 48) )
      {
        v16 = (v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 16;
        RtlRbRemoveNode(v7, (PRTL_BALANCED_NODE)(v15 + 8));
        if ( (RtlpHpLfhPerfFlags & 0x20000) != 0 && byte_140FC9B48 )
        {
          KasanMarkAddressValidNoInline(
            v15,
            16LL * (((unsigned int)v15 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v15) >> 16));
        }
        v17 = 16LL * (((unsigned int)v15 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v15) >> 16);
        v18 = (v15 & 0xFFF) + v17 + 4095;
        v19 = (unsigned __int64)(v17 + 4095) >> 12;
        v20 = (v15 - a3 + 4127) & 0xFFFFF000;
        v21 = v18 >> 12;
        v22 = (v15 + 16 * (((unsigned int)v15 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v15) >> 16) - a3) & 0xFFFFF000;
        if ( v20 >= v22 )
        {
          v23 = 0;
        }
        else
        {
          v23 = v22 - v20;
        }
        v24 = *(__int16 *)(a1 + 6);
        v25 = v19 + (unsigned __int16)(v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) - (_DWORD)v21 - (v23 >> 12);
        if ( (_WORD)v24 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v24 + a1 + 32), v25);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v25;
        }
        v7 = Tree;
        v10 = a3 + 48;
        a4 = v15;
        v14 = v12 + (unsigned __int16)v16;
      }
    }
    v26 = 16LL * v14;
    v27 = v26 + a4;
    if ( v26 + a4 < v10 + 16LL * *(unsigned __int16 *)(a3 + 32)
      && !(unsigned __int8)((v27 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v27) >> 48) )
    {
      v28 = (v27 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v27) >> 16;
      RtlRbRemoveNode(v7, (PRTL_BALANCED_NODE)(a4 + (v26 | 8)));
      if ( (RtlpHpLfhPerfFlags & 0x20000) != 0 && byte_140FC9B48 )
      {
        KasanMarkAddressValidNoInline(
          v27,
          16LL * (((unsigned int)v27 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v27) >> 16));
      }
      v29 = 16LL * (((unsigned int)v27 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v27) >> 16);
      v30 = (v27 & 0xFFF) + v29 + 4095;
      v31 = (unsigned __int64)(v29 + 4095) >> 12;
      v32 = (v27 - a3 + 4127) & 0xFFFFF000;
      v33 = v30 >> 12;
      v34 = (v27 + 16 * (((unsigned int)v27 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v27) >> 16) - a3) & 0xFFFFF000;
      if ( v32 >= v34 )
      {
        v35 = 0;
      }
      else
      {
        v35 = v34 - v32;
      }
      v36 = *(__int16 *)(a1 + 6);
      v37 = v31 + (unsigned __int16)(v27 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v27) - (v35 >> 12) - v33;
      if ( (_WORD)v36 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v36 + a1 + 32), v37);
      }
      else
      {
        *(_QWORD *)(a1 + 88) += v37;
      }
      v10 = a3 + 48;
      v14 += (unsigned __int16)v28;
    }
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
    {
      v38 = 16LL * v14;
      v39 = v38 + a4;
      if ( v38 + a4 < v10 + 16LL * *(unsigned __int16 *)(a3 + 32)
        && !(unsigned __int8)((v39 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v39) >> 48) )
      {
        v40 = (v39 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v39) >> 16;
        RtlRbRemoveNode(Tree, (PRTL_BALANCED_NODE)(a4 + (v38 | 8)));
        if ( (RtlpHpLfhPerfFlags & 0x20000) != 0 && byte_140FC9B48 )
        {
          KasanMarkAddressValidNoInline(
            v39,
            16LL * (((unsigned int)v39 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v39) >> 16));
        }
        v41 = 16LL * (((unsigned int)v39 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v39) >> 16);
        v42 = (v39 & 0xFFF) + v41 + 4095;
        v43 = (unsigned __int64)(v41 + 4095) >> 12;
        v44 = (v39 - a3 + 4127) & 0xFFFFF000;
        v45 = v42 >> 12;
        v46 = (v39 + 16 * (((unsigned int)v39 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v39) >> 16) - a3) & 0xFFFFF000;
        if ( v44 >= v46 )
        {
          v47 = 0;
        }
        else
        {
          v47 = v46 - v44;
        }
        v48 = *(__int16 *)(a1 + 6);
        v49 = v43 + (unsigned __int16)(v39 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v39) - (v47 >> 12) - v45;
        if ( (_WORD)v48 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v48 + a1 + 32), v49);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v49;
        }
        v14 += (unsigned __int16)v40;
      }
    }
    if ( v12 != v14 )
    {
      LOWORD(v112) = 0;
      HIWORD(v112) = v14;
      *(_WORD *)(a4 + 2) = ((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ v112) >> 16;
      v85 = 16LL * v14;
      if ( v85 + a4 < a3 + 48 + 16LL * *(unsigned __int16 *)(a3 + 32) )
      {
        v113 = 0LL;
        WORD2(v113) = v14;
        *(_WORD *)((v85 | 4) + a4) = ((v85 + a4) ^ RtlpHpHeapGlobals ^ v113) >> 32;
      }
    }
    if ( v14 == *(unsigned __int16 *)(a3 + 32) )
    {
      break;
    }
    if ( v14 <= v116 )
    {
      goto LABEL_52;
    }
    v50 = a4 - a3;
    v51 = (a4 - a3 + 4127) & 0xFFFFF000;
    v52 = (a4 + 16 * (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16) - a3) & 0xFFFFF000;
    if ( v51 >= v52 )
    {
      goto LABEL_52;
    }
    if ( v52 - v51 < 0x1000 )
    {
      goto LABEL_52;
    }
    v53 = *(_QWORD *)(a3 + 16) & (-1LL << (v51 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                  - (unsigned __int8)((unsigned __int64)(v52 - 1) >> 12)));
    if ( !v53 )
    {
      goto LABEL_52;
    }
    v54 = __popcnt(v53);
    v117 = v54;
    if ( !v119 )
    {
      if ( *(__int16 *)(a3 + 36) < 0 )
      {
        goto LABEL_48;
      }
      if ( *(_WORD *)(a1 + 6) )
      {
        v55 = *(_QWORD *)(a1 + 8) ^ a1;
        if ( (*(_BYTE *)(v55 + 0xD) & 8) == 0 )
        {
          v56 = *(__int16 *)((*(_QWORD *)(a1 + 8) ^ a1) + 0x16);
          v57 = *(_QWORD *)(v56 + v55 + 8) >> *(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 0xB);
          if ( v57 <= 8 )
          {
            v57 = 8LL;
          }
          v58 = *(_QWORD *)(v56 + v55 + 8) >> *(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 0xC);
          if ( v58 <= 8 )
          {
            v58 = 8LL;
          }
          v110 = *(_QWORD *)(v56 + v55 + 16) + *(_QWORD *)(v56 + v55 + 24) + v54;
          if ( v110 <= v57
            || (int)RtlpHpEnvCompactionSchedule(*(_QWORD *)((*(_QWORD *)(a1 + 8) ^ a1) + 0x38)) >= 0 && v110 <= v58 )
          {
            goto LABEL_48;
          }
          v54 = v117;
          v50 = a4 - a3;
        }
      }
      else
      {
        v109 = *(_QWORD *)(a1 + 80) >> 7;
        if ( v109 <= 8 )
        {
          v109 = 8LL;
        }
        if ( *(_QWORD *)(a1 + 88) + (unsigned __int64)v54 <= v109 )
        {
LABEL_48:
          if ( *(_WORD *)(a1 + 6) )
          {
            v59 = *(_QWORD *)(*(_QWORD *)(a1 + 8) ^ a1) & a3;
            if ( (*(_DWORD *)(32
                            * ((unsigned __int64)(unsigned int)(a3 - v59) >> *(_BYTE *)((*(_QWORD *)(a1 + 8) ^ a1) + 8))
                            + v59
                            + 8) & 4) != 0 )
            {
              v60 = 0;
              do
              {
                _BitScanForward64(&v61, v53);
                v60 += v61;
                v62 = v53 >> v61;
                _BitScanForward64((unsigned __int64 *)&v63, ~v62);
                MmNonPagedPoolPageEmptyNotify(a3 + (unsigned int)(v60 << 12), v63);
                v53 = v62 >> v63;
              }
              while ( v53 );
            }
          }
LABEL_52:
          if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
          {
            goto LABEL_55;
          }
          if ( ((a4 + 32) & 0xFFF) == 0 )
          {
            goto LABEL_55;
          }
          v64 = (a4 + 4111) & 0xFFFFFFFFFFFFF000uLL;
          if ( v64 - a4 >= 16
                         * (unsigned __int64)(((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16) )
          {
            goto LABEL_55;
          }
          v86 = v64 - 32;
          v87 = (__int64)(v64 - 32 - a4) >> 4;
          v88 = (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16) - v87;
          *(_WORD *)(a4 + 2) = WORD1(a4) ^ WORD1(RtlpHpHeapGlobals) ^ v87;
          *(_OWORD *)v86 = 0LL;
          *(_WORD *)(v64 - 28) = v87;
          *(_WORD *)(v64 - 30) = v88;
          *(_QWORD *)v86 ^= RtlpHpHeapGlobals ^ v86;
          v89 = 16LL * v88;
          v90 = v64 + v89 - 32;
          if ( v90 < a3 + 16LL * *(unsigned __int16 *)(a3 + 32) + 48 )
          {
            v114 = 0LL;
            WORD2(v114) = v88;
            *(_WORD *)(v89 + v64 - 28) = (RtlpHpHeapGlobals ^ v114 ^ v90) >> 32;
          }
          if ( v64 != 32 )
          {
            v91 = (v86 - a3 + 4127) & 0xFFFFF000;
            v92 = 16LL * (((unsigned int)RtlpHpHeapGlobals ^ (unsigned int)v86 ^ *(_DWORD *)v86) >> 16);
            v93 = (unsigned __int64)(v92 + 4095) >> 12;
            v94 = (v86 + 16 * (((unsigned int)RtlpHpHeapGlobals ^ (unsigned int)v86 ^ *(_DWORD *)v86) >> 16) - a3) & 0xFFFFF000;
            v95 = ((v86 & 0xFFF) + v92 + 4095) >> 12;
            if ( v91 >= v94 )
            {
              v96 = 0;
              v97 = 0LL;
            }
            else
            {
              v96 = v94 - v91;
              v97 = *(_QWORD *)(a3 + 16) & (-1LL << (v91 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                            - (unsigned __int8)((unsigned __int64)(v94 - 1) >> 12)));
            }
            v98 = *(__int16 *)(a1 + 6);
            v99 = __popcnt(v97);
            v100 = v96 >> 12;
            if ( (_WORD)v98 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v98 + a1 + 32), v99);
            }
            else
            {
              *(_QWORD *)(a1 + 88) += v99;
            }
            *(_WORD *)v86 = RtlpHpHeapGlobals ^ v86 ^ (v95 + v100 - v93 - v99);
            v101 = RtlpHpHeapGlobals ^ v86 ^ *(_QWORD *)v86;
            if ( (RtlpHpLfhPerfFlags & 0x20000) != 0 )
            {
              if ( byte_140FC9B48 )
              {
                KasanMarkAddressInvalidNoInline(
                  v86,
                  16 * (WORD1(RtlpHpHeapGlobals) ^ (unsigned __int64)(WORD1(v86) ^ WORD1(*(_QWORD *)v86))),
                  135);
                if ( byte_140FC9B48 )
                {
                  KasanMarkAddressValidNoInline(v64 - 24, 0x18uLL);
                }
              }
            }
            v65 = a2;
            Min = a2[1].Min;
            if ( ((unsigned __int8)Min & 1) != 0 )
            {
              Root = (unsigned __int64)a2[1].Root;
              if ( Root )
              {
                v103 = Root ^ (unsigned __int64)&a2[1];
                goto LABEL_103;
              }
LABEL_122:
              v105 = 0;
            }
            else
            {
              v103 = (__int64)a2[1].Root;
LABEL_103:
              v104 = (unsigned __int8)Min & 1;
              v105 = 0;
              Root = v103;
              if ( v103 )
              {
                while ( 1 )
                {
                  while ( (unsigned int)v101 < ((unsigned int)RtlpHpHeapGlobals ^ ((_DWORD)Root - 8) ^ *(_DWORD *)(Root - 8)) )
                  {
                    v107 = *(_QWORD *)Root;
                    if ( v104 )
                    {
                      if ( !v107 )
                      {
                        goto LABEL_122;
                      }
                      v107 ^= Root;
                    }
                    if ( !v107 )
                    {
                      goto LABEL_122;
                    }
                    Root = v107;
                  }
                  v108 = *(_QWORD *)(Root + 8);
                  if ( v104 )
                  {
                    if ( !v108 )
                    {
                      break;
                    }
                    v108 ^= Root;
                  }
                  if ( !v108 )
                  {
                    break;
                  }
                  Root = v108;
                }
                v105 = 1;
              }
            }
            RtlRbInsertNodeEx(a2 + 1, (PRTL_BALANCED_NODE)Root, v105, (PRTL_BALANCED_NODE)(v64 - 24));
          }
          else
          {
LABEL_55:
            v65 = a2;
          }
          v66 = (a4 - a3 + 4127) & 0xFFFFF000;
          v67 = 16LL * (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16);
          v68 = (v67 + (a4 & 0xFFF) + 4095) >> 12;
          v69 = (a4 + 16 * (((unsigned int)a4 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a4) >> 16) - a3) & 0xFFFFF000;
          v70 = (unsigned __int64)(v67 + 4095) >> 12;
          if ( v66 >= v69 )
          {
            v71 = 0;
            v72 = 0LL;
          }
          else
          {
            v71 = v69 - v66;
            v72 = *(_QWORD *)(a3 + 16) & (-1LL << (v66 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                          - (unsigned __int8)((unsigned __int64)(v69 - 1) >> 12)));
          }
          v73 = __popcnt(v72);
          v74 = *(__int16 *)(a1 + 6);
          v75 = v71 >> 12;
          if ( (_WORD)v74 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v74 + a1 + 32), v73);
          }
          else
          {
            *(_QWORD *)(a1 + 88) += v73;
          }
          *(_WORD *)a4 = RtlpHpHeapGlobals ^ (v75 + v68 - v73 - v70) ^ a4;
          v76 = RtlpHpHeapGlobals ^ *(_QWORD *)a4 ^ a4;
          if ( (RtlpHpLfhPerfFlags & 0x20000) != 0 && byte_140FC9B48 )
          {
            KasanMarkAddressInvalidNoInline(
              a4,
              16 * (WORD1(RtlpHpHeapGlobals) ^ (unsigned __int64)(WORD1(*(_QWORD *)a4) ^ WORD1(a4))),
              135);
            if ( byte_140FC9B48 )
            {
              KasanMarkAddressValidNoInline(a4 + 8, 0x18uLL);
            }
          }
          v77 = v65[1].Min;
          if ( ((unsigned __int8)v77 & 1) != 0 )
          {
            v81 = (unsigned __int64)Tree->Root;
            if ( Tree->Root )
            {
              v78 = (_RTL_BALANCED_NODE *)(v81 ^ (unsigned __int64)Tree);
              goto LABEL_64;
            }
LABEL_119:
            v80 = 0;
          }
          else
          {
            v78 = Tree->Root;
LABEL_64:
            v79 = (unsigned __int8)v77 & 1;
            v80 = 0;
            v81 = (unsigned __int64)v78;
            if ( v78 )
            {
              while ( 1 )
              {
                while ( (unsigned int)v76 < ((unsigned int)RtlpHpHeapGlobals ^ ((_DWORD)v81 - 8) ^ *(_DWORD *)(v81 - 8)) )
                {
                  v82 = *(_QWORD *)v81;
                  if ( v79 )
                  {
                    if ( !v82 )
                    {
                      goto LABEL_119;
                    }
                    v82 ^= v81;
                  }
                  if ( !v82 )
                  {
                    goto LABEL_119;
                  }
                  v81 = v82;
                }
                v83 = *(_QWORD *)(v81 + 8);
                if ( v79 )
                {
                  if ( !v83 )
                  {
                    break;
                  }
                  v83 ^= v81;
                }
                if ( !v83 )
                {
                  break;
                }
                v81 = v83;
              }
              v80 = 1;
            }
          }
          RtlRbInsertNodeEx(Tree, (PRTL_BALANCED_NODE)v81, v80, (PRTL_BALANCED_NODE)(a4 + 8));
          return 0LL;
        }
      }
    }
    *(_BYTE *)(a4 + 6) = BYTE6(a4) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
    *(_DWORD *)(a4 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ a4 ^ (v50 >> 12)) | 0x200;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), a6);
      v54 = v117;
    }
    RtlpHpVsSubsegmentCommitPages(a1, a3, v53, v54, 0);
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpAcquireQueuedLockExclusive(v111, *(unsigned __int8 *)(a1 + 3), a6);
    }
    *(_DWORD *)(a4 + 8) &= ~0x200u;
    v7 = Tree;
    v116 = v14;
  }
  RtlpHpVsSubsegmentCleanup(a1, a3);
  return a3;
}
