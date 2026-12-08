/*
 * XREFs of MiWriteAwePtes
 * Callers:
 *     MiDeleteVadAwePtes
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     MiDecrementAweMapCount
 *     MiFinishPteChangesInPageTable
 *     MiGetAweFlushList
 *     MiGetAweNode
 *     MiInsertAweFlushList
 *     MiMakeValidPte
 *     MiWriteAweClusterPte
 *     MiWriteAwePtesNewPageTable
 *     MiWriteAwePtesPrepare
 *     MiZeroAndFlushAweLazyPtes
 */

__int64 __fastcall MiWriteAwePtes(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        int a6,
        __int64 a7)
{
  unsigned __int64 i; // r14
  __int64 v11; // r15
  __int64 v12; // rbx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r9
  int v16; // ecx
  __int64 AweNode; // rax
  unsigned __int64 v18; // r11
  int v19; // ecx
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v21; // rsi
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  int v24; // r9d
  int v25; // r13d
  __int64 v26; // rdi
  __int64 v27; // r15
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rbx
  int v30; // eax
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rbx
  __int64 AweFlushList; // rax
  char v34; // cl
  __int64 v35; // rdx
  unsigned __int64 v36; // rdi
  unsigned __int64 **v37; // r12
  signed __int32 v39[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned __int64 v40; // [rsp+38h] [rbp-C8h]
  _KSCHEDULING_GROUP_POLICY v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v43; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v44; // [rsp+58h] [rbp-A8h]
  __int64 v45; // [rsp+60h] [rbp-A0h]
  __int64 v46; // [rsp+68h] [rbp-98h]
  __int64 *v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+80h] [rbp-80h]
  unsigned int v50; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v51; // [rsp+88h] [rbp-78h]
  unsigned __int64 v52; // [rsp+90h] [rbp-70h]
  __int64 v53; // [rsp+98h] [rbp-68h]
  __int64 v54; // [rsp+A0h] [rbp-60h]
  __int64 v55; // [rsp+A8h] [rbp-58h]
  __int64 v56; // [rsp+B0h] [rbp-50h]
  __int64 v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+110h] [rbp+10h]
  int v59; // [rsp+158h] [rbp+58h]
  int v60; // [rsp+15Ch] [rbp+5Ch]
  __int64 v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  int v63; // [rsp+174h] [rbp+74h]
  unsigned int v64; // [rsp+178h] [rbp+78h]
  int v65; // [rsp+17Ch] [rbp+7Ch]
  __int64 v66; // [rsp+180h] [rbp+80h]
  unsigned __int64 v67; // [rsp+188h] [rbp+88h]
  int v68; // [rsp+190h] [rbp+90h]
  unsigned __int64 v69; // [rsp+198h] [rbp+98h]
  int v70; // [rsp+1A0h] [rbp+A0h]
  __int64 v71; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v72; // [rsp+1B0h] [rbp+B0h]

  i = a5;
  v44 = a3;
  v42 = a7;
  v46 = a4;
  v11 = a4;
  memset_0(&v47, 0, 0x150uLL);
  v59 = a6;
  v55 = a1;
  v71 = a2;
  v72 = a5;
  MiWriteAwePtesPrepare((__int64)&v47);
  if ( a3 )
  {
    v12 = v71;
    v13 = 0LL;
    v45 = v71;
    v40 = 0LL;
    v14 = 0xFFFFF6BFFFFFFF78uLL;
    v43 = 0xFFFFF6BFFFFFFF78uLL;
    do
    {
      if ( v11 )
      {
        v15 = *(_QWORD *)(v11 + 8 * v13);
        v16 = v60;
        for ( i = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL; v16; --v16 )
        {
          i = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        if ( v15 < (*(unsigned int *)(v54 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v54 + 32) << 32)) << 12
          || v15 > (((*(unsigned int *)(v54 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v54 + 33) << 32)) << 12) | 0xFFF) )
        {
          AweNode = MiGetAweNode(*(_QWORD *)(v11 + 8 * v13));
          *(_BYTE *)(AweNode + 72) = 0;
          v55 = AweNode;
          v54 = *(_QWORD *)(AweNode + 40);
          if ( (v65 & 1) != 0 )
          {
            v19 = 4;
          }
          else
          {
            v19 = (*(_DWORD *)(v54 + 48) >> 5) & 0x1F;
          }
          ValidPte = MiMakeValidPte(v18, 0LL, v19 | v64);
          v14 = v43;
          v69 = ValidPte;
          v70 = (*(_DWORD *)(v54 + 48) >> 10) & 0x7F;
        }
        if ( !v12 || !*(_QWORD *)(v12 + 8 * v13) )
        {
LABEL_14:
          v21 = 0LL;
          goto LABEL_15;
        }
      }
      else if ( !v12 )
      {
        goto LABEL_14;
      }
      v21 = v69;
      if ( (v69 & 1) != 0 )
      {
        v22 = *(_QWORD *)(v12 + 8 * v13);
        if ( v22 >= 0 )
        {
          v21 = (v22 << 12) ^ ((v22 << 12) ^ v69) & 0xFFF0000000000FFFuLL;
        }
        else
        {
          v21 = MiMakeValidPte(v14, v22 & 0x7FFFFFFFFFFFFFFFLL, v64 | v68 & 0xFFFFFFF9 | 1);
        }
      }
LABEL_15:
      if ( v54 )
      {
        if ( v47 != (__int64 *)(((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
        {
          MiWriteAwePtesNewPageTable((__int64)&v47, i);
        }
      }
      else
      {
        v47 = (__int64 *)(((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      }
      v23 = v51;
      v24 = 0;
      v25 = 0;
      v50 &= ~0x10u;
      if ( !v51 )
      {
        v23 = i;
      }
      v51 = v23;
      v52 = i + 8 * (v61 - 1);
      v26 = *(_QWORD *)i;
      if ( (v21 & 1) != 0 )
      {
        v27 = *(_QWORD *)i & 1LL;
        if ( (_DWORD)v27 )
        {
          if ( v21 != v26 )
          {
            v25 = 64;
            v50 |= 0x10u;
            v24 = (v60 != 0) + 1;
            *(_BYTE *)((((i >> 3) & 0x1FF) >> 3) + v58) |= 1 << ((i >> 3) & 7);
          }
        }
        else
        {
          v24 = 5;
          if ( (v26 & 0x800) == 0 )
          {
            v48 += v61;
            if ( v26 )
            {
              v28 = v26;
              if ( qword_140E2DB00 )
              {
                if ( (v26 & 0x10) != 0 )
                {
                  v28 = v26 & 0xFFFFFFFFFFFFFFEFuLL;
                }
                else
                {
                  v28 = qword_140E2DB08 & v26;
                }
              }
              v29 = v28 >> 31;
              if ( (_DWORD)v29 )
              {
                if ( (_DWORD)v29 == v63 )
                {
                  v50 = v50 & 0xFFFFFFEF | (2 * (v50 & 8));
                  if ( (v50 & 0x10) != 0 )
                  {
LABEL_50:
                    v25 = 1;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    _InterlockedOr(v39, 0);
                    if ( (unsigned int)(KiTbFlushTimeStamp - v29) > 2
                      || (v29 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v29) >= 2 )
                    {
LABEL_49:
                      v50 |= 8u;
                      v13 = v40;
                      goto LABEL_50;
                    }
                    if ( (KiTbFlushTimeStamp & 1) == 0 )
                    {
                      break;
                    }
                    v41.Value = 0;
                    _InterlockedOr(v39, 0);
                    while ( _bittest(&KiTbFlushTimeStamp, 0) )
                    {
                      KeYieldProcessorEx(&v41);
                    }
                    if ( (v29 & 1) == 0 )
                    {
                      goto LABEL_49;
                    }
                  }
                  MiZeroAndFlushAweLazyPtes((__int64)&v47, i);
                  v13 = v40;
                  LODWORD(v29) = 0;
                  v50 &= ~8u;
                }
              }
              else
              {
                v50 &= ~8u;
              }
              v63 = v29;
              v24 = 5;
            }
            else
            {
              v49 += v61;
            }
          }
        }
      }
      else if ( v26 )
      {
        v27 = *(_QWORD *)i & 1LL;
        if ( (_DWORD)v27 )
        {
          v48 -= v61;
          v49 -= v61;
          v24 = (v60 != 0) + 3;
          if ( v54 )
          {
            if ( (v50 & 2) != 0 )
            {
              v25 = 1;
              v50 |= 0x10u;
            }
            else
            {
              *(_BYTE *)((((i >> 3) & 0x1FF) >> 3) + v57) |= 1 << ((i >> 3) & 7);
            }
          }
        }
        else
        {
          if ( (v26 & 0x800) != 0 )
          {
            v30 = v61;
            v48 -= v61;
LABEL_62:
            v49 -= v30;
            v24 = 6;
            goto LABEL_66;
          }
          if ( !v54 )
          {
            v30 = v61;
            goto LABEL_62;
          }
        }
      }
      else
      {
        v27 = *(_QWORD *)i & 1LL;
      }
LABEL_66:
      MiWriteAweClusterPte(v53, (__int64 *)i, v21, v24, v61);
      v31 = -1LL;
      if ( v26 )
      {
        if ( v27 )
        {
          v32 = v26;
        }
        else
        {
          if ( (v26 & 0x800) == 0 )
          {
            v26 = 0LL;
            goto LABEL_76;
          }
          v32 = v26;
          if ( qword_140E2DB00 )
          {
            if ( (v26 & 0x10) != 0 )
            {
              v32 = v26 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v32 = qword_140E2DB08 & v26;
            }
          }
        }
        v31 = (v32 >> 12) & 0xFFFFFFFFFFLL;
      }
LABEL_76:
      if ( (v50 & 0x10) != 0 )
      {
        AweFlushList = v56;
        if ( !v56 )
        {
          AweFlushList = MiGetAweFlushList((__int64)&v47, v25);
          v56 = AweFlushList;
        }
        MiInsertAweFlushList((__int64)&v47, AweFlushList, i, v25);
      }
      if ( v26 )
      {
        v34 = v65;
        v35 = v42;
        if ( (v65 & 8) != 0 )
        {
          _InterlockedOr(v39, 0);
          v34 = v65;
          *(_DWORD *)(v35 + 16) = KiTbFlushTimeStamp;
        }
        if ( (v34 & 4) != 0 )
        {
          MiDecrementAweMapCount(v62, v31, 2, (unsigned __int64 **)v35);
        }
        else
        {
          v36 = 0LL;
          if ( v67 )
          {
            v37 = (unsigned __int64 **)v42;
            do
            {
              MiDecrementAweMapCount(v62, v31, 2, v37);
              v31 += v66;
              v36 += v66;
            }
            while ( v36 < v67 );
            v13 = v40;
          }
        }
      }
      ++v13;
      v12 = v45;
      v14 = v43;
      v11 = v46;
      i += 8 * v61;
      v40 = v13;
    }
    while ( v13 < v44 );
  }
  return MiFinishPteChangesInPageTable(&v47);
}
