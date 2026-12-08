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
  _MMSUPPORT_FULL *p_Blink; // r13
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
  int v26; // ebx
  unsigned int v27; // r12d
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // rsi
  __int64 v32; // rdx
  ULONG_PTR v33; // rsi
  unsigned int v34; // ecx
  int v35; // ecx
  KIRQL v36; // al
  unsigned __int64 v37; // r9
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // r8
  char v40; // cl
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // [rsp+50h] [rbp-B0h]
  int v46; // [rsp+54h] [rbp-ACh]
  int v47; // [rsp+58h] [rbp-A8h]
  unsigned int v48; // [rsp+5Ch] [rbp-A4h]
  ULONG_PTR v49; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v50; // [rsp+60h] [rbp-A0h]
  int v51; // [rsp+68h] [rbp-98h]
  unsigned __int64 v52; // [rsp+70h] [rbp-90h]
  unsigned __int64 v53; // [rsp+70h] [rbp-90h]
  unsigned __int64 v54; // [rsp+78h] [rbp-88h]
  unsigned __int64 v55; // [rsp+80h] [rbp-80h]
  unsigned int v56; // [rsp+88h] [rbp-78h]
  ULONG_PTR BugCheckParameter4; // [rsp+90h] [rbp-70h]
  __int64 v58; // [rsp+98h] [rbp-68h]
  _MMSUPPORT_FULL *v59; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v60; // [rsp+A8h] [rbp-58h]
  __int64 v62; // [rsp+B8h] [rbp-48h]
  __int64 v63; // [rsp+C0h] [rbp-40h]
  _KPROCESS *v64; // [rsp+D0h] [rbp-30h]
  __int128 v65; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-18h]
  __int128 v67; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v68; // [rsp+100h] [rbp+0h]
  _QWORD v69[12]; // [rsp+110h] [rbp+10h] BYREF

  memset_0(v69, 0, sizeof(v69));
  v8 = *(unsigned int *)(a1 + 48);
  v68 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v65 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v64 = Process;
  p_Blink = (_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink;
  v59 = (_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink;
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
  v55 = v12;
  v60 = v13;
  v14 = ((unsigned int)v8 >> 17) & 3;
  v15 = (v13 - v12) >> 12;
  v63 = v15;
  if ( LODWORD(MiVadPageSizes[v14]) == 16 )
  {
    v16 = 2;
    v48 = 2;
    v47 = 2;
  }
  else
  {
    if ( (v8 & 0x80000) != 0 && (v8 & 0x200000) != 0 )
    {
      v16 = MiVadPageIndices[v14];
      v47 = v16;
    }
    else
    {
      v16 = 1;
      v47 = !_bittest64(&KeFeatureBits, 0x25u);
      v15 = (v13 - v12) >> 12;
    }
    v48 = v16;
  }
  v17 = v16;
  v18 = 0LL;
  v19 = MiPageSizes[v17];
  do
  {
    v20 = 3 * v18++;
    v69[v20 + 2] = 0LL;
    v69[v20] = 0x3FFFFFFFFFLL;
    v69[v20 + 1] = 0x3FFFFFFFFFLL;
  }
  while ( v18 != 4 );
  *(_QWORD *)&v65 = a1;
  result = MiCreateLargePfnList((__int64 *)&v65, v12, v15, v19, a2, a3, a4, 0, (__int64)v69);
  if ( (int)result < 0 )
  {
    return result;
  }
  v22 = v55;
  v68 = 0LL;
  v23 = MmMakeProtectNotWriteCopy[(v8 >> 5) & 0x1F];
  *(_QWORD *)&v67 = 0x3FFFFFFFFFLL;
  *((_QWORD *)&v67 + 1) = 0x3FFFFFFFFFLL;
  v56 = v23;
  if ( v55 >= v13 )
  {
    goto LABEL_77;
  }
  v52 = v55;
  v54 = 0LL;
  v24 = v55;
  v49 = 0LL;
  v25 = 17;
  v51 = 0;
  v46 = 0;
  v45 = 0;
  v26 = v11 + 1;
  BugCheckParameter4 = ((v55 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  do
  {
    v27 = v47;
    v28 = v13 - v24;
    while ( v27 <= v48 )
    {
      v29 = MiPageSizes[v27] << 12;
      if ( !(v24 % v29) && v28 >= v29 )
      {
        v30 = v27;
        while ( v69[3 * v30] == 0x3FFFFFFFFFLL )
        {
          if ( ++v30 > v48 )
          {
            MiDemotePfnListChain((__int64)v69, v27);
            goto LABEL_26;
          }
        }
        v27 = v30;
        break;
      }
      ++v27;
    }
LABEL_26:
    v31 = v69[3 * v27];
    MiSimpleUnlinkPageEx((__int64)&v69[3 * v27], v31);
    v62 = MiPageSizes[v27];
    MiSimpleInsertPage((__int64)&v67, v31, 2);
    v33 = BugCheckParameter4;
    v34 = 2;
    if ( v27 < 2 )
    {
      do
      {
        v33 = ((v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v34;
      }
      while ( v34 > v27 );
      p_Blink = v59;
      v26 = v11 + 1;
    }
    if ( v46 || (v32 = -4096LL, (v49 & 0xFFFFFFFFFFFFF000uLL) != (v33 & 0xFFFFFFFFFFFFF000uLL)) )
    {
      if ( v54 )
      {
        MiUnlockPageTableInternal((__int64)p_Blink, v54);
        v54 = 0LL;
      }
      v35 = v45;
      if ( v46 )
      {
        goto LABEL_36;
      }
      if ( v45 == 1 )
      {
        if ( v27 )
        {
          goto LABEL_36;
        }
      }
      else if ( !v27 )
      {
LABEL_36:
        v46 = 0;
        if ( v25 != 17 )
        {
          LOBYTE(v32) = v25;
          if ( v45 == 1 )
          {
            MiUnlockWorkingSetExclusive(p_Blink, v25);
          }
          else
          {
            MiUnlockWorkingSetShared((__int64)p_Blink, v32);
          }
          v25 = 17;
        }
LABEL_44:
        if ( !v27 )
        {
          v45 = 1;
          v25 = MiLockWorkingSetForLargeMapping((__int64)p_Blink, v32, v11);
        }
        if ( v25 == 17 )
        {
          v45 = 0;
          v36 = MiLockWorkingSetShared((_KPROCESS *)p_Blink);
          LOBYTE(v35) = 0;
          v25 = v36;
          goto LABEL_50;
        }
        v35 = v45;
LABEL_49:
        if ( v35 )
        {
LABEL_51:
          MiMakeSystemAddressValid(v33, v26, v25, v35);
          goto LABEL_52;
        }
LABEL_50:
        v54 = ((v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        goto LABEL_51;
      }
      if ( v25 != 17 )
      {
        goto LABEL_49;
      }
      goto LABEL_44;
    }
LABEL_52:
    v13 = v60;
    v37 = v62 << 12;
    v38 = (v62 << 12) + v52;
    v50 = 0LL;
    v53 = v38;
    if ( v38 < v60 )
    {
      if ( ((v33 + 8) & 0xFFF) != 0 )
      {
        v39 = 512LL - (((unsigned int)(v33 + 8) >> 3) & 0x1FF);
      }
      else
      {
        v39 = 0LL;
      }
      v50 = 0LL;
      v40 = 4;
      if ( v27 != 2 )
      {
        v40 = 0;
      }
      v41 = (v62 * (v39 >> v40)) << 12;
      if ( v41 > v60 - v38 )
      {
        v41 = v60 - v38;
      }
      if ( v41 / v37 )
      {
        v42 = v41 / v37;
        do
        {
          v43 = v69[3 * v27];
          v58 = v43;
          if ( v43 == 0x3FFFFFFFFFLL )
          {
            break;
          }
          MiSimpleUnlinkPageEx((__int64)&v69[3 * v27], v43);
          MiSimpleInsertPage((__int64)&v67, v58, 2);
          ++v50;
        }
        while ( v50 < v42 );
        p_Blink = v59;
        v26 = v11 + 1;
        v13 = v60;
      }
    }
    MiInsertLargeUserMapping(a1, BugCheckParameter4, (__int64 *)&v67, v27, v56);
    v52 = ((v62 * v50) << 12) + v53;
    BugCheckParameter4 += 8 * v62 * (v50 + 1);
    v51 += v50 + 1;
    if ( (v51 & 0xF) == 0 && MiWorkingSetIsContended((__int64)p_Blink, v45 & 1) || KeShouldYieldProcessor() )
    {
      v46 = 1;
    }
    v24 = v52;
    v44 = 0x140000000uLL;
    v49 = v33;
  }
  while ( v52 < v13 );
  if ( v54 )
  {
    MiUnlockPageTableInternal((__int64)p_Blink, v54);
  }
  if ( v25 != 17 )
  {
    LOBYTE(v44) = v25;
    if ( v45 == 1 )
    {
      MiUnlockWorkingSetExclusive(p_Blink, v25);
    }
    else
    {
      MiUnlockWorkingSetShared((__int64)p_Blink, v44);
    }
  }
  v22 = v55;
LABEL_77:
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogPerfMemoryRangeEvent(v22, LODWORD(v64[1].Header.WaitListHead.Flink), 0x1BuLL, v63);
  }
  return 0LL;
}
