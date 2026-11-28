/*
 * XREFs of USBPORT_Split_iBulkInterruptTransfer @ 0x18003181C
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_TxSetState @ 0x18000D640 (USBPORT_TxSetState.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_MakeSplitTransfer @ 0x180031698 (USBPORT_MakeSplitTransfer.c)
 */

__int64 __fastcall USBPORT_Split_iBulkInterruptTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r15
  __int64 v12; // r8
  unsigned int v13; // r13d
  unsigned int v14; // r14d
  signed __int32 v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // esi
  unsigned int v19; // eax
  __int64 Pool2; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  _OWORD *v23; // rcx
  _OWORD *v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int64 ***v27; // rax
  _QWORD *v28; // rcx
  __int64 *v29; // rbx
  __int64 *v30; // rax
  unsigned int v32; // esi
  int v33; // r12d
  unsigned int v34; // r8d
  unsigned int v35; // r9d
  __int64 v36; // r14
  __int64 v37; // rcx
  signed __int32 v38; // eax
  unsigned int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 *v42; // rbx
  __int64 v43; // rax
  __int64 *v44; // r15
  unsigned int v45; // r9d
  unsigned int SplitTransfer; // eax
  __int64 **v47; // rax
  _QWORD *v48; // rcx
  _QWORD *v49; // rax
  __int64 *v50; // rbx
  __int64 v51; // rax
  int v52; // [rsp+20h] [rbp-40h]
  unsigned int *v53; // [rsp+30h] [rbp-30h]
  unsigned int v54; // [rsp+38h] [rbp-28h]
  unsigned int v55; // [rsp+40h] [rbp-20h]
  __int64 *v56; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v57; // [rsp+58h] [rbp-8h]
  __int64 v59; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v60; // [rsp+B0h] [rbp+50h] BYREF

  v59 = a2;
  v6 = *(unsigned __int16 *)(a3 + 428);
  v7 = a6;
  v9 = a6;
  *(_DWORD *)(a4 + 52) = 1;
  v10 = v7 - v9 % v6;
  a6 = v10;
  v11 = a1;
  USBPORT_TxSetState(a1, v9 % v6, a4, 21, 14);
  v12 = *(_QWORD *)(v11 + 64);
  v13 = 0;
  v14 = *(_DWORD *)(a4 + 356) / v10 + 1;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 24), 0xFFFFFFFF);
    v16 = *(_QWORD *)(v12 + 40);
    v17 = 32LL * ((unsigned int)(v15 - 1) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)(v17 + v16) = 1131704435;
    *(_QWORD *)(v17 + v16 + 8) = v14;
    *(_QWORD *)(v17 + v16 + 16) = 0LL;
    *(_QWORD *)(v17 + v16 + 24) = 0LL;
  }
  v18 = 0;
  v57 = &v56;
  v56 = (__int64 *)&v56;
  while ( v18 < v14 )
  {
    v19 = *(_DWORD *)(a4 + 116);
    if ( !v19 || (Pool2 = ExAllocatePool2(64LL, v19, 1885500277LL), (v21 = Pool2) == 0) )
    {
      while ( 1 )
      {
        v29 = v56;
        if ( v56 == (__int64 *)&v56 )
          return 3221225626LL;
        if ( (__int64 **)v56[1] != &v56 )
          goto LABEL_30;
        v30 = (__int64 *)*v56;
        if ( *(__int64 **)(*v56 + 8) != v56 )
          goto LABEL_30;
        v56 = (__int64 *)*v56;
        v30[1] = (__int64)&v56;
        USBPORT_AssertSig((ULONG_PTR)(v29 - 62), *((_DWORD *)v29 - 112), 0x43787254u);
        ExFreePoolWithTag(v29 - 62, 0x70627375u);
      }
    }
    v22 = 7LL;
    v23 = (_OWORD *)Pool2;
    v24 = (_OWORD *)a4;
    do
    {
      *v23 = *v24;
      v23[1] = v24[1];
      v23[2] = v24[2];
      v23[3] = v24[3];
      v23[4] = v24[4];
      v23[5] = v24[5];
      v23[6] = v24[6];
      v23 += 8;
      v25 = v24[7];
      v24 += 8;
      *(v23 - 1) = v25;
      --v22;
    }
    while ( v22 );
    v26 = *v24;
    v52 = 4;
    *v23 = v26;
    v23[1] = v24[1];
    v23[2] = v24[2];
    *((_QWORD *)v23 + 6) = *((_QWORD *)v24 + 6);
    *(_DWORD *)(v21 + 52) = 2;
    *(_DWORD *)(v21 + 616) = 0;
    *(_DWORD *)(v21 + 112) = 2;
    USBPORT_TxSetState(v11, 0LL, v21, 21, v52);
    *(_QWORD *)(v21 + 448) = v21 + *(unsigned int *)(v21 + 120);
    *(_QWORD *)(v21 + 408) = v21 + 400;
    *(_QWORD *)(v21 + 400) = v21 + 400;
    v27 = (__int64 ***)(v21 + 496);
    *(_QWORD *)(v21 + 296) = 0LL;
    *(_QWORD *)(v21 + 304) = 0LL;
    *(_QWORD *)(v21 + 264) = 0LL;
    *(_QWORD *)(v21 + 272) = 0LL;
    *(_QWORD *)(v21 + 480) = 0LL;
    *(_QWORD *)(v21 + 488) = 0LL;
    *(_QWORD *)(v21 + 496) = 0LL;
    *(_QWORD *)(v21 + 504) = 0LL;
    *(_QWORD *)v21 = 0LL;
    *(_QWORD *)(v21 + 8) = 0LL;
    *(_QWORD *)(v21 + 328) = 0LL;
    *(_QWORD *)(v21 + 336) = 0LL;
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = 0LL;
    *(_QWORD *)(v21 + 344) = 0LL;
    v28 = v57;
    if ( *v57 != (__int64 *)&v56 )
LABEL_30:
      __fastfail(3u);
    *(_QWORD *)(v21 + 504) = v57;
    *v27 = &v56;
    ++v18;
    *v28 = v27;
    v57 = (__int64 **)(v21 + 496);
  }
  v32 = *(_DWORD *)(a4 + 356);
  v33 = 0;
  LODWORD(v59) = 0;
  v34 = 0;
  v60 = 0;
  v35 = 0;
  if ( !v32 )
    goto LABEL_26;
  v36 = a5;
  while ( 1 )
  {
    v37 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 24), 0xFFFFFFFF);
      v39 = *(_DWORD *)(v37 + 32);
      v40 = *(_QWORD *)(v37 + 40);
      v41 = 32LL * ((v38 - 1) & v39);
      *(_QWORD *)(v41 + v40 + 8) = v32;
      *(_QWORD *)(v41 + v40 + 16) = v35;
      *(_QWORD *)(v41 + v40 + 24) = v34;
      *(_DWORD *)(v41 + v40) = 1299476595;
    }
    v42 = v56;
    if ( (__int64 **)v56[1] != &v56 )
      goto LABEL_30;
    v43 = *v56;
    if ( *(__int64 **)(*v56 + 8) != v56 )
      goto LABEL_30;
    v56 = (__int64 *)*v56;
    *(_QWORD *)(v43 + 8) = &v56;
    v44 = v42 - 62;
    USBPORT_AssertSig((ULONG_PTR)(v42 - 62), *((_DWORD *)v42 - 112), 0x43787254u);
    v45 = a6;
    v55 = v13;
    v54 = v32;
    v53 = &v60;
    *((_DWORD *)v42 - 9) = v33++;
    SplitTransfer = USBPORT_MakeSplitTransfer(a1, a4 + 896, (__int64)(v42 - 62), v45, v52, &v59, v53, v54, v55);
    v13 += *((_DWORD *)v42 - 35);
    v32 = SplitTransfer;
    v47 = *(__int64 ***)(v36 + 8);
    if ( *v47 != (__int64 *)v36 )
      goto LABEL_30;
    *v42 = v36;
    v42[1] = (__int64)v47;
    v48 = v44 + 60;
    *v47 = v42;
    *(_QWORD *)(v36 + 8) = v42;
    v49 = *(_QWORD **)(a4 + 472);
    if ( *v49 != a4 + 464 )
      goto LABEL_30;
    *v48 = a4 + 464;
    v44[61] = (__int64)v49;
    *v49 = v48;
    *(_QWORD *)(a4 + 472) = v48;
    if ( !v32 )
      break;
    v34 = v59;
    v35 = v60;
    v11 = a1;
  }
LABEL_26:
  while ( 1 )
  {
    v50 = v56;
    if ( v56 == (__int64 *)&v56 )
      break;
    if ( (__int64 **)v56[1] != &v56 )
      goto LABEL_30;
    v51 = *v56;
    if ( *(__int64 **)(*v56 + 8) != v56 )
      goto LABEL_30;
    v56 = (__int64 *)*v56;
    *(_QWORD *)(v51 + 8) = &v56;
    USBPORT_AssertSig((ULONG_PTR)(v50 - 62), *((_DWORD *)v50 - 112), 0x43787254u);
    ExFreePoolWithTag(v50 - 62, 0x70627375u);
  }
  *(_DWORD *)(*(_QWORD *)(a4 + 472) - 116LL) |= 0x20u;
  return 0LL;
}
