/*
 * XREFs of MiMapUserLargePages
 * Callers:
 *     MiCopyLargeVad
 *     MiHandleInsertedImageVad
 *     MiReserveUserMemoryFinishVad
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     memset_0
 *     MiComputePreferredNode
 *     MiCreateLargePfnList
 *     MiDemotePfnListChain
 *     MiInsertLargeUserMapping
 *     MiLockWorkingSetForLargeMapping
 *     MiLockWorkingSetShared
 *     MiLogPerfMemoryRangeEvent
 *     MiMakeSystemAddressValid
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiMapUserLargePages(__int64 a1, int a2, char a3, __int64 *a4)
{
  unsigned __int64 v8; // rsi
  _KPROCESS *Process; // rax
  __int64 p_Blink; // r13
  int v11; // edi
  __int64 v12; // rdx
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rax
  __int64 result; // rax
  __int64 v22; // rcx
  int v23; // eax
  unsigned __int64 v24; // r8
  KIRQL v25; // r15
  unsigned int v26; // r12d
  unsigned __int64 v27; // r14
  unsigned __int64 v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rsi
  __int64 v31; // rdx
  ULONG_PTR v32; // rsi
  unsigned int v33; // ecx
  int v34; // ecx
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r8
  char v38; // cl
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rbx
  __int64 v41; // rax
  unsigned __int64 v42; // rdx
  int v43; // [rsp+50h] [rbp-B0h]
  int v44; // [rsp+54h] [rbp-ACh]
  int v45; // [rsp+58h] [rbp-A8h]
  unsigned int v46; // [rsp+5Ch] [rbp-A4h]
  ULONG_PTR v47; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v48; // [rsp+60h] [rbp-A0h]
  int v49; // [rsp+68h] [rbp-98h]
  unsigned __int64 v50; // [rsp+70h] [rbp-90h]
  unsigned __int64 v51; // [rsp+70h] [rbp-90h]
  unsigned __int64 v52; // [rsp+78h] [rbp-88h]
  unsigned __int64 v53; // [rsp+80h] [rbp-80h]
  unsigned int v54; // [rsp+88h] [rbp-78h]
  ULONG_PTR BugCheckParameter4; // [rsp+90h] [rbp-70h]
  __int64 v56; // [rsp+98h] [rbp-68h]
  struct _LIST_ENTRY **v57; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v58; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B8h] [rbp-48h]
  __int64 v61; // [rsp+C0h] [rbp-40h]
  _KPROCESS *v62; // [rsp+D0h] [rbp-30h]
  __int128 v63; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v64; // [rsp+E8h] [rbp-18h]
  __int128 v65; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v66; // [rsp+100h] [rbp+0h]
  _QWORD v67[12]; // [rsp+110h] [rbp+10h] BYREF

  memset_0(v67, 0, sizeof(v67));
  v8 = *(unsigned int *)(a1 + 48);
  v66 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v63 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v62 = Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v57 = &Process[2].ReadyListHead.Blink;
  if ( a2 )
  {
    v11 = a2 - 1;
  }
  else
  {
    v11 = MiComputePreferredNode((__int64)&Process[2].ReadyListHead.Blink, a1);
  }
  v12 = (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12;
  v13 = (((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF) + 1;
  v53 = v12;
  v58 = v13;
  v14 = ((unsigned int)v8 >> 17) & 3;
  v15 = (v13 - v12) >> 12;
  v61 = v15;
  if ( LODWORD(MiVadPageSizes[v14]) == 16 )
  {
    v16 = 2;
    v46 = 2;
    v45 = 2;
  }
  else
  {
    if ( (v8 & 0x80000) != 0 && (v8 & 0x200000) != 0 )
    {
      v16 = MiVadPageIndices[v14];
      v45 = v16;
    }
    else
    {
      v16 = 1;
      v45 = !_bittest64(&KeFeatureBits, 0x25u);
      v15 = (v13 - v12) >> 12;
    }
    v46 = v16;
  }
  v17 = v16;
  v18 = 0LL;
  v19 = MiPageSizes[v17];
  do
  {
    v20 = 3 * v18++;
    v67[v20 + 2] = 0LL;
    v67[v20] = 0x3FFFFFFFFFLL;
    v67[v20 + 1] = 0x3FFFFFFFFFLL;
  }
  while ( v18 != 4 );
  *(_QWORD *)&v63 = a1;
  result = MiCreateLargePfnList((__int64 *)&v63, v12, v15, v19, a2, a3, a4, 0, (__int64)v67);
  if ( (int)result < 0 )
  {
    return result;
  }
  v22 = v53;
  v66 = 0LL;
  v23 = MmMakeProtectNotWriteCopy[(v8 >> 5) & 0x1F];
  *(_QWORD *)&v65 = 0x3FFFFFFFFFLL;
  *((_QWORD *)&v65 + 1) = 0x3FFFFFFFFFLL;
  v54 = v23;
  if ( v53 >= v13 )
  {
    goto LABEL_77;
  }
  v50 = v53;
  v52 = 0LL;
  v24 = v53;
  v47 = 0LL;
  v25 = 17;
  v49 = 0;
  v44 = 0;
  v43 = 0;
  BugCheckParameter4 = ((v53 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  do
  {
    v26 = v45;
    v27 = v13 - v24;
    while ( v26 <= v46 )
    {
      v28 = MiPageSizes[v26] << 12;
      if ( !(v24 % v28) && v27 >= v28 )
      {
        v29 = v26;
        while ( v67[3 * v29] == 0x3FFFFFFFFFLL )
        {
          if ( ++v29 > v46 )
          {
            MiDemotePfnListChain((__int64)v67, v26);
            goto LABEL_26;
          }
        }
        v26 = v29;
        break;
      }
      ++v26;
    }
LABEL_26:
    v30 = v67[3 * v26];
    MiSimpleUnlinkPageEx((__int64)&v67[3 * v26], v30);
    v60 = MiPageSizes[v26];
    MiSimpleInsertPage((__int64)&v65, v30, 2);
    v32 = BugCheckParameter4;
    v33 = 2;
    if ( v26 < 2 )
    {
      do
      {
        v32 = ((v32 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v33;
      }
      while ( v33 > v26 );
      p_Blink = (__int64)v57;
    }
    if ( v44 || (v31 = -4096LL, (v47 & 0xFFFFFFFFFFFFF000uLL) != (v32 & 0xFFFFFFFFFFFFF000uLL)) )
    {
      if ( v52 )
      {
        MiUnlockPageTableInternal(p_Blink, v52);
        v52 = 0LL;
      }
      v34 = v43;
      if ( v44 )
      {
        goto LABEL_36;
      }
      if ( v43 == 1 )
      {
        if ( v26 )
        {
          goto LABEL_36;
        }
      }
      else if ( !v26 )
      {
LABEL_36:
        v44 = 0;
        if ( v25 != 17 )
        {
          LOBYTE(v31) = v25;
          if ( v43 == 1 )
          {
            MiUnlockWorkingSetExclusive(p_Blink, v25);
          }
          else
          {
            MiUnlockWorkingSetShared(p_Blink, v31);
          }
          v25 = 17;
        }
LABEL_44:
        if ( !v26 )
        {
          v43 = 1;
          v25 = MiLockWorkingSetForLargeMapping(p_Blink, v31, v11);
        }
        if ( v25 == 17 )
        {
          v43 = 0;
          v25 = MiLockWorkingSetShared(p_Blink);
          goto LABEL_50;
        }
        v34 = v43;
LABEL_49:
        if ( v34 )
        {
LABEL_51:
          MiMakeSystemAddressValid(v32);
          goto LABEL_52;
        }
LABEL_50:
        v52 = ((v32 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        goto LABEL_51;
      }
      if ( v25 != 17 )
      {
        goto LABEL_49;
      }
      goto LABEL_44;
    }
LABEL_52:
    v13 = v58;
    v35 = v60 << 12;
    v36 = (v60 << 12) + v50;
    v48 = 0LL;
    v51 = v36;
    if ( v36 < v58 )
    {
      if ( ((v32 + 8) & 0xFFF) != 0 )
      {
        v37 = 512LL - (((unsigned int)(v32 + 8) >> 3) & 0x1FF);
      }
      else
      {
        v37 = 0LL;
      }
      v48 = 0LL;
      v38 = 4;
      if ( v26 != 2 )
      {
        v38 = 0;
      }
      v39 = (v60 * (v37 >> v38)) << 12;
      if ( v39 > v58 - v36 )
      {
        v39 = v58 - v36;
      }
      if ( v39 / v35 )
      {
        v40 = v39 / v35;
        do
        {
          v41 = v67[3 * v26];
          v56 = v41;
          if ( v41 == 0x3FFFFFFFFFLL )
          {
            break;
          }
          MiSimpleUnlinkPageEx((__int64)&v67[3 * v26], v41);
          MiSimpleInsertPage((__int64)&v65, v56, 2);
          ++v48;
        }
        while ( v48 < v40 );
        p_Blink = (__int64)v57;
        v13 = v58;
      }
    }
    MiInsertLargeUserMapping(a1, BugCheckParameter4, (__int64 *)&v65, v26, v54);
    v50 = ((v60 * v48) << 12) + v51;
    BugCheckParameter4 += 8 * v60 * (v48 + 1);
    v49 += v48 + 1;
    if ( (v49 & 0xF) == 0 && MiWorkingSetIsContended(p_Blink, v43 & 1) || KeShouldYieldProcessor() )
    {
      v44 = 1;
    }
    v24 = v50;
    v42 = 0x140000000uLL;
    v47 = v32;
  }
  while ( v50 < v13 );
  if ( v52 )
  {
    MiUnlockPageTableInternal(p_Blink, v52);
  }
  if ( v25 != 17 )
  {
    LOBYTE(v42) = v25;
    if ( v43 == 1 )
    {
      MiUnlockWorkingSetExclusive(p_Blink, v25);
    }
    else
    {
      MiUnlockWorkingSetShared(p_Blink, v42);
    }
  }
  v22 = v53;
LABEL_77:
  if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
  {
    MiLogPerfMemoryRangeEvent(v22, LODWORD(v62[1].Header.WaitListHead.Flink), 0x1BuLL, v61);
  }
  return 0LL;
}
