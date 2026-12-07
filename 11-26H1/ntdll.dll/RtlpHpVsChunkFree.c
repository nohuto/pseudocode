/*
 * XREFs of RtlpHpVsChunkFree
 * Callers:
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeInternal
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkComputeCost
 *     RtlpHpVsCommitLimitCheck
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVsChunkFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  _RTL_RB_TREE *v7; // r13
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned int v13; // esi
  unsigned __int64 v14; // rdx
  __int64 v15; // r12
  unsigned __int64 v16; // r15
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r12
  unsigned __int64 v21; // r15
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // r15
  unsigned int v25; // r12d
  __int64 v26; // rdx
  __int64 v27; // rsi
  __int16 v28; // ax
  int v29; // edx
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // r8
  unsigned int v33; // r8d
  __int64 v34; // r9
  _RTL_BALANCED_NODE *Root; // rcx
  int v36; // r9d
  BOOLEAN v37; // al
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // r12
  unsigned __int64 v45; // r15
  int v46; // eax
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  unsigned __int64 v51; // rax
  char v52; // cl
  unsigned __int64 v53; // r15
  _RTL_SRWLOCK *SRWLock; // [rsp+30h] [rbp-48h]
  unsigned __int64 v55[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v56; // [rsp+80h] [rbp+8h] BYREF
  __int64 v57; // [rsp+88h] [rbp+10h]
  unsigned __int64 v58; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v59; // [rsp+98h] [rbp+20h]

  v57 = a2;
  a5 &= 1u;
  SRWLock = (_RTL_SRWLOCK *)(a2 + 8);
  v7 = (_RTL_RB_TREE *)(a2 + 16);
  v8 = a3;
  v59 = 0;
  v9 = a3 + 48;
  while ( 1 )
  {
    v11 = RtlpHpHeapGlobals;
    v12 = a4 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a4;
    LODWORD(v58) = WORD1(v12);
    v13 = WORD1(v12);
    v14 = HIDWORD(v12);
    v56 = a4 ^ RtlpHpHeapGlobals;
    *(_BYTE *)(a4 + 6) = (a4 ^ (unsigned __int64)RtlpHpHeapGlobals) >> 48;
    if ( (_WORD)v14 )
    {
      v15 = a4 - 16LL * (unsigned __int16)v14;
      if ( !(unsigned __int8)((v15 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 48) )
      {
        v16 = (v15 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 16;
        LODWORD(v56) = 0;
        RtlRbRemoveNode(v7, (PRTL_BALANCED_NODE)(v15 + 8));
        v17 = RtlpHpVsChunkComputeCost((_DWORD *)v15, v8, (unsigned int *)&v56, v55);
        v11 = *(__int16 *)(a1 + 6);
        v18 = -(v56 + v17 - (unsigned __int16)(v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15));
        if ( (_WORD)v11 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v11 + a1 + 32), v18);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v18;
        }
        v9 = v8 + 48;
        v13 = v58 + (unsigned __int16)v16;
        a4 = v15;
      }
    }
    v19 = 16LL * v13;
    v20 = v19 + a4;
    if ( v19 + a4 < v9 + 16 * (unsigned __int64)*(unsigned __int16 *)(v8 + 32)
      && !(unsigned __int8)((v20 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v20) >> 48) )
    {
      v21 = (v20 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v20) >> 16;
      LODWORD(v56) = 0;
      RtlRbRemoveNode(v7, (PRTL_BALANCED_NODE)(a4 + (v19 | 8)));
      v22 = RtlpHpVsChunkComputeCost((_DWORD *)v20, v8, (unsigned int *)&v56, v55);
      v11 = *(__int16 *)(a1 + 6);
      v23 = -(v56 + v22 - (unsigned __int16)(v20 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v20));
      if ( (_WORD)v11 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v11 + a1 + 32), v23);
      }
      else
      {
        *(_QWORD *)(a1 + 88) += v23;
      }
      v9 = v8 + 48;
      v13 += (unsigned __int16)v21;
    }
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
    {
      v43 = 16LL * v13;
      v44 = v43 + a4;
      if ( v43 + a4 < v9 + 16 * (unsigned __int64)*(unsigned __int16 *)(v8 + 32)
        && !(unsigned __int8)((v44 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v44) >> 48) )
      {
        v45 = (v44 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v44) >> 16;
        LODWORD(v56) = 0;
        RtlRbRemoveNode(v7, (PRTL_BALANCED_NODE)(a4 + (v43 | 8)));
        v46 = RtlpHpVsChunkComputeCost((_DWORD *)v44, v8, (unsigned int *)&v56, v55);
        v11 = *(__int16 *)(a1 + 6);
        v47 = -(v56 + v46 - (unsigned __int16)(v44 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v44));
        if ( (_WORD)v11 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v11 + a1 + 32), v47);
        }
        else
        {
          *(_QWORD *)(a1 + 88) += v47;
        }
        v13 += (unsigned __int16)v45;
      }
    }
    if ( (_DWORD)v58 != v13 )
    {
      LOWORD(v56) = 0;
      WORD1(v56) = v13;
      v11 = 16LL * v13;
      v56 = a4 ^ RtlpHpHeapGlobals ^ (unsigned int)v56;
      *(_WORD *)(a4 + 2) = WORD1(v56);
      v42 = v11 + a4;
      if ( v11 + a4 < v8 + 48 + 16 * (unsigned __int64)*(unsigned __int16 *)(v8 + 32) )
      {
        v56 = 0LL;
        v11 |= 4uLL;
        WORD2(v56) = v13;
        v56 ^= v42 ^ RtlpHpHeapGlobals;
        *(_WORD *)(v11 + a4) = WORD2(v56);
      }
    }
    if ( v13 == *(unsigned __int16 *)(v8 + 32) )
    {
      v48 = v8 ^ *(_QWORD *)v8;
      if ( (*(_QWORD *)(v48 + 8) ^ v48) != v8 || (v49 = v8 ^ *(_QWORD *)(v8 + 8), (*(_QWORD *)v49 ^ v49) != v8) )
      {
        __fastfail(3u);
      }
      v50 = *(_QWORD *)v8 ^ *(_QWORD *)(v8 + 8);
      *(_QWORD *)v49 = v50;
      *(_QWORD *)(v48 + 8) = v50;
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 80), (int)-(__int64)__popcnt(*(_QWORD *)(v8 + 16)));
      return v8;
    }
    if ( v13 <= v59 )
    {
      goto LABEL_22;
    }
    LODWORD(v56) = 0;
    v58 = 0LL;
    RtlpHpVsChunkComputeCost((_DWORD *)a4, v8, (unsigned int *)&v56, &v58);
    if ( !(_DWORD)v56 )
    {
      goto LABEL_22;
    }
    v24 = v58;
    if ( !v58 )
    {
      goto LABEL_22;
    }
    v25 = __popcnt(v58);
    if ( !a5 && !(unsigned int)RtlpHpVsCommitLimitCheck(a1, v8, v25) )
    {
      break;
    }
    v56 = a4 ^ RtlpHpHeapGlobals ^ 0x1000000000000LL;
    *(_BYTE *)(a4 + 6) = BYTE6(v56);
    *(_DWORD *)(a4 + 8) = (unsigned __int8)(RtlpHpHeapGlobals ^ a4 ^ ((unsigned int)(a4 - v8) >> 12)) | 0x200;
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a6 + 8));
      *(_QWORD *)(a6 + 8) = 0LL;
    }
    RtlpHpVsSubsegmentCommitPages(a1, (_RTL_SRWLOCK *)v8, v24, v25, 0);
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      *(_QWORD *)(a6 + 8) = SRWLock;
      RtlAcquireSRWLockExclusive(SRWLock);
    }
    *(_DWORD *)(a4 + 8) &= ~0x200u;
    v9 = v8 + 48;
    v59 = v13;
  }
  if ( *(_WORD *)(a1 + 6) )
  {
    v26 = *(_QWORD *)(*(_QWORD *)(a1 + 8) ^ a1) & v8;
    v11 = *(unsigned __int8 *)((*(_QWORD *)(a1 + 8) ^ a1) + 8);
    if ( (*(_BYTE *)(32LL * ((unsigned int)(v8 - v26) >> v11) + v26 + 8) & 4) != 0 )
    {
      do
      {
        _BitScanForward64((unsigned __int64 *)&v11, v24);
        LODWORD(v56) = 0;
        v53 = v24 >> v52;
        _BitScanForward64((unsigned __int64 *)&v11, ~v53);
        v24 = v53 >> v52;
      }
      while ( v24 );
    }
  }
LABEL_22:
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((a4 + 32) & 0xFFF) != 0 )
  {
    v51 = RtlpHpVsChunkAlignSplit(v11, v8, a4);
    v27 = v57;
    if ( v51 )
    {
      RtlpHpVsFreeChunkInsert(a1, v57, v8, v51);
    }
  }
  else
  {
    v27 = v57;
  }
  LODWORD(v56) = 0;
  v58 = 0LL;
  v28 = RtlpHpVsChunkComputeCost((_DWORD *)a4, v8, (unsigned int *)&v56, &v58);
  v29 = __popcnt(v58);
  v30 = *(__int16 *)(a1 + 6);
  if ( (_WORD)v30 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v30 + a1 + 32), v29);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v29;
  }
  v58 = (unsigned __int16)(v28 + v56 - v29);
  v31 = RtlpHpHeapGlobals ^ a4 ^ v58;
  *(_WORD *)a4 = v31;
  v32 = *(_QWORD *)a4;
  v58 = v31;
  v33 = RtlpHpHeapGlobals ^ a4 ^ v32;
  v34 = *(_QWORD *)(v27 + 24);
  if ( (v34 & 1) == 0 )
  {
    Root = v7->Root;
    goto LABEL_28;
  }
  v38 = (unsigned __int64)v7->Root;
  if ( v7->Root )
  {
    Root = (_RTL_BALANCED_NODE *)(v38 ^ (unsigned __int64)v7);
LABEL_28:
    v36 = v34 & 1;
    v37 = 0;
    v38 = (unsigned __int64)Root;
    if ( !Root )
    {
      goto LABEL_38;
    }
    while ( 1 )
    {
      while ( v33 < ((unsigned int)RtlpHpHeapGlobals ^ ((_DWORD)v38 - 8) ^ *(_DWORD *)(v38 - 8)) )
      {
        v39 = *(_QWORD *)v38;
        if ( v36 )
        {
          if ( !v39 )
          {
            goto LABEL_44;
          }
          v39 ^= v38;
        }
        if ( !v39 )
        {
          goto LABEL_44;
        }
        v38 = v39;
      }
      v40 = *(_QWORD *)(v38 + 8);
      if ( v36 )
      {
        if ( !v40 )
        {
LABEL_37:
          v37 = 1;
          goto LABEL_38;
        }
        v40 ^= v38;
      }
      if ( !v40 )
      {
        goto LABEL_37;
      }
      v38 = v40;
    }
  }
LABEL_44:
  v37 = 0;
LABEL_38:
  RtlRbInsertNodeEx(v7, (PRTL_BALANCED_NODE)v38, v37, (PRTL_BALANCED_NODE)(a4 + 8));
  return 0LL;
}
