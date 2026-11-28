/*
 * XREFs of IpGetAllGlobalParameters @ 0x1C007A8D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_DDs @ 0x1C0156DD4 (WPP_SF_DDs.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 *a1)
{
  __int64 v1; // rax
  __int64 *v2; // r15
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // rsi
  int v6; // edi
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // eax
  __int128 v25; // xmm1
  int v26; // eax
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  int v32; // esi
  unsigned int v33; // eax
  int v34; // r13d
  unsigned int v35; // r14d
  unsigned int v36; // r12d
  int v37; // r15d
  int v38; // edx
  int v39; // r8d
  __int64 v40; // rdi
  __int64 v41; // rcx
  int v42; // eax
  volatile signed __int32 *v43; // rdi
  __int128 v44; // xmm1
  volatile signed __int32 **v45; // r12
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  KIRQL v48; // r14
  BOOLEAN v49; // al
  volatile signed __int32 *v50; // rax
  int v51; // r8d
  unsigned int v52; // r13d
  __int64 v53; // r14
  unsigned int v54; // r15d
  __int64 v55; // rax
  int v56; // edx
  __int64 v57; // rax
  __int64 v58; // rax
  volatile signed __int32 *v59; // r12
  unsigned int v60; // ebx
  size_t v61; // r8
  void *v62; // rcx
  void *v63; // rcx
  size_t v64; // r8
  __int64 v66; // rax
  __int64 v67; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp-D0h]
  int v69; // [rsp+3Ch] [rbp-CCh]
  unsigned int v70; // [rsp+3Ch] [rbp-CCh]
  int v71; // [rsp+40h] [rbp-C8h]
  __int64 v72; // [rsp+44h] [rbp-C4h]
  unsigned int v73; // [rsp+4Ch] [rbp-BCh]
  int v74; // [rsp+50h] [rbp-B8h]
  __int64 v75; // [rsp+58h] [rbp-B0h]
  __int64 v76; // [rsp+60h] [rbp-A8h]
  __int64 v77; // [rsp+68h] [rbp-A0h]
  __int64 v78; // [rsp+70h] [rbp-98h]
  int v79[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD Src[26]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v81; // [rsp+158h] [rbp+50h]
  __int128 v82; // [rsp+168h] [rbp+60h]
  __int128 v83; // [rsp+178h] [rbp+70h]
  __int128 v84; // [rsp+188h] [rbp+80h]
  __int64 *v85; // [rsp+198h] [rbp+90h]
  _OWORD v86[8]; // [rsp+1A8h] [rbp+A0h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+228h] [rbp+120h]
  __int64 Buf2; // [rsp+230h] [rbp+128h] BYREF
  __int64 v89; // [rsp+238h] [rbp+130h]
  _QWORD v90[5]; // [rsp+240h] [rbp+138h] BYREF
  _QWORD v91[5]; // [rsp+268h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+290h] [rbp+188h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2A8h] [rbp+1A0h] BYREF
  _QWORD v94[8]; // [rsp+2C8h] [rbp+1C0h] BYREF

  v1 = *a1;
  v2 = a1;
  v85 = a1;
  v3 = *(_QWORD *)(v1 + 32);
  v4 = *((_DWORD *)a1 + 8);
  if ( v4 < 0 )
    return 3221225485LL;
  if ( v4 > 1 )
  {
    if ( v4 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v5 = a1[5];
  v6 = -1;
  if ( v5 )
  {
    memset((char *)v86 + 4, 0, 0x78uLL);
    LODWORD(v86[0]) = *(_DWORD *)(v3 + 17376);
    v7 = *(_DWORD *)(v3 + 17396);
    if ( v7 == -1 )
      v8 = -1;
    else
      v8 = v7 >> 1;
    DWORD1(v86[0]) = v8;
    v9 = *(_DWORD *)(v3 + 17380);
    if ( v9 == -1 )
      v10 = -1;
    else
      v10 = v9 >> 1;
    DWORD2(v86[0]) = v10;
    v11 = *(_DWORD *)(v3 + 17384) + *(_DWORD *)(v3 + 17400);
    if ( v11 == -1 )
      v12 = -1;
    else
      v12 = v11 >> 1;
    HIDWORD(v86[0]) = v12;
    LODWORD(v86[1]) = *(_DWORD *)(v3 + 17388);
    v13 = *(_DWORD *)(v3 + 17392);
    if ( v13 == -1 )
      v14 = -1;
    else
      v14 = v13 >> 1;
    DWORD1(v86[1]) = v14;
    DWORD2(v86[1]) = *(unsigned __int8 *)(v3 + 17448);
    HIDWORD(v86[1]) = IppNeighborCacheLimit;
    DWORD1(v86[2]) = *(_DWORD *)(v3 + 20500);
    LODWORD(v86[2]) = *(_DWORD *)(v3 + 17452);
    v15 = *(_DWORD *)(v3 + 17404);
    if ( v15 == -1 )
      v16 = -1;
    else
      v16 = v15 >> 1;
    LODWORD(v86[3]) = v16;
    v17 = *(_DWORD *)(v3 + 17408);
    if ( v17 == -1 )
      v18 = -1;
    else
      v18 = v17 >> 1;
    DWORD1(v86[3]) = v18;
    v19 = *(_DWORD *)(v3 + 17412);
    if ( v19 == -1 )
      v20 = -1;
    else
      v20 = v19 >> 1;
    v21 = *(_DWORD *)(v3 + 17464);
    DWORD2(v86[3]) = v20;
    HIDWORD(v86[3]) = *(_DWORD *)(v3 + 17416);
    LODWORD(v86[4]) = *(_DWORD *)(v3 + 17420);
    *((_QWORD *)&v86[5] + 1) = *(_QWORD *)(v3 + 17456);
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
          LODWORD(v86[6]) = 4;
      }
      else
      {
        LODWORD(v86[6]) = 3;
      }
    }
    else
    {
      LODWORD(v86[6]) = 2;
    }
    v24 = *(_DWORD *)(v3 + 17468);
    v25 = v86[1];
    BYTE8(v86[6]) = *(_DWORD *)(v3 + 17472) == 0;
    DWORD1(v86[6]) = v24;
    *(_DWORD *)((char *)&v86[6] + 9) = *(_DWORD *)(v3 + 17476);
    *(_WORD *)((char *)&v86[6] + 13) = *(_WORD *)(v3 + 17480);
    HIBYTE(v86[6]) = *(_BYTE *)(v3 + 17482);
    LOWORD(v86[7]) = *(_WORD *)(v3 + 17483);
    v26 = *(unsigned __int16 *)(v3 + 40);
    *(_OWORD *)v5 = v86[0];
    DWORD2(v86[7]) = v26;
    v27 = v86[2];
    *(_OWORD *)(v5 + 16) = v25;
    v28 = v86[3];
    *(_OWORD *)(v5 + 32) = v27;
    v29 = v86[4];
    *(_OWORD *)(v5 + 48) = v28;
    v30 = v86[5];
    *(_OWORD *)(v5 + 64) = v29;
    v31 = v86[6];
    *(_OWORD *)(v5 + 80) = v30;
    *(_QWORD *)&v30 = *(_QWORD *)&v86[7];
    *(_OWORD *)(v5 + 96) = v31;
    *(_QWORD *)(v5 + 112) = v30;
    *(_DWORD *)(v5 + 120) = v26;
  }
  if ( !v2[7] )
    goto LABEL_59;
  memset(Src, 0, sizeof(Src));
  v32 = -1;
  if ( KeGetCurrentIrql() )
    return 3221225485LL;
  LODWORD(Src[0]) = *(_DWORD *)(v3 + 17912);
  HIDWORD(Src[0]) = *(_DWORD *)(v3 + 488);
  LODWORD(Src[1]) = *(_DWORD *)(v3 + 17888);
  HIDWORD(Src[1]) = *(_DWORD *)(v3 + 17976);
  v33 = *(_DWORD *)(v3 + 17400);
  if ( v33 != -1 )
    v6 = v33 >> 1;
  v34 = Src[25];
  v35 = HIDWORD(Src[22]);
  v36 = Src[22];
  v37 = HIDWORD(Src[23]);
  v38 = Src[21];
  v39 = Src[20];
  LODWORD(Src[24]) = v6;
  v40 = -1LL;
  while ( v40 == -1 )
  {
    v32 = 0;
    v40 = 0LL;
LABEL_31:
    v41 = *(_QWORD *)(v3 + 20232) + 192 * v40;
    Src[2] += *(_QWORD *)v41;
    Src[3] += *(_QWORD *)(v41 + 8);
    Src[4] += *(_QWORD *)(v41 + 16);
    Src[5] += *(_QWORD *)(v41 + 24);
    Src[6] += *(_QWORD *)(v41 + 32);
    Src[7] += *(_QWORD *)(v41 + 40);
    Src[8] += *(_QWORD *)(v41 + 48);
    Src[9] += *(_QWORD *)(v41 + 56);
    Src[10] += *(_QWORD *)(v41 + 64);
    v36 += *(_DWORD *)(v41 + 156);
    v35 += *(_DWORD *)(v41 + 160);
    Src[11] += *(_QWORD *)(v41 + 72);
    Src[12] += *(_QWORD *)(v41 + 80);
    Src[13] += *(_QWORD *)(v41 + 88);
    Src[14] += *(_QWORD *)(v41 + 96);
    Src[15] += *(_QWORD *)(v41 + 104);
    LODWORD(Src[16]) += *(_DWORD *)(v41 + 112);
    LODWORD(Src[17]) += *(_DWORD *)(v41 + 120);
    HIDWORD(Src[17]) += *(_DWORD *)(v41 + 124);
    LODWORD(Src[18]) += *(_DWORD *)(v41 + 128);
    HIDWORD(Src[18]) += *(_DWORD *)(v41 + 132);
    LODWORD(Src[19]) += *(_DWORD *)(v41 + 136);
    HIDWORD(Src[19]) += *(_DWORD *)(v41 + 140);
    v39 += *(_DWORD *)(v41 + 144) + *(_DWORD *)(v41 + 176);
    HIDWORD(Src[20]) += *(_DWORD *)(v41 + 148);
    v38 += *(_DWORD *)(v41 + 152) + *(_DWORD *)(v41 + 172);
    LODWORD(Src[20]) = v39;
    v42 = *(_DWORD *)(v41 + 164) + LODWORD(Src[23]);
    LODWORD(Src[21]) = v38;
    v37 += *(_DWORD *)(v41 + 168);
    v34 += *(_DWORD *)(v41 + 188);
    LODWORD(Src[23]) = v42;
    HIDWORD(Src[24]) += *(_DWORD *)(v41 + 184);
  }
  ++v32;
  ++v40;
  if ( v32 != KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    v38 = Src[21];
    v39 = Src[20];
    goto LABEL_31;
  }
  HIDWORD(Src[21]) = v35 + v36;
  Src[22] = __PAIR64__(v35, v36);
  LODWORD(Src[25]) = v34;
  HIDWORD(Src[23]) = v37;
  FastMutex = (PFAST_MUTEX)(v3 + 20240);
  ExAcquireFastMutex((PFAST_MUTEX)(v3 + 20240));
  v43 = 0LL;
  v44 = *(_OWORD *)(v3 + 20312);
  v45 = (volatile signed __int32 **)(v3 + 17960);
  v81 = *(_OWORD *)(v3 + 20296);
  v46 = *(_OWORD *)(v3 + 20328);
  v82 = v44;
  v47 = *(_OWORD *)(v3 + 20344);
  v83 = v46;
  v84 = v47;
  v48 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17952));
  v49 = KeTestSpinLock((PKSPIN_LOCK)(v3 + 17944));
  v2 = v85;
  if ( !v49 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17952));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17944), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17952));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v50 = *v45;
  if ( *v45 != (volatile signed __int32 *)v45 )
  {
    v43 = v50 - 38;
    _InterlockedIncrement(v50 - 2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17952));
  KeLowerIrql(v48);
  v52 = DWORD2(v84);
  v53 = *((_QWORD *)&v82 + 1);
  v71 = v84;
  if ( v43 )
  {
    v54 = DWORD1(v84);
    v72 = *((_QWORD *)&v83 + 1);
    v75 = v83;
    v78 = v82;
    v76 = *((_QWORD *)&v81 + 1);
    v77 = v81;
    v73 = DWORD2(v84);
    do
    {
      v55 = *((_QWORD *)v43 + 2);
      memset(v94, 0, sizeof(v94));
      Buf2 = v55;
      v69 = 64;
      v89 = *(_QWORD *)(*(_QWORD *)v43 + 120LL);
      v74 = -(*(_DWORD *)(v89 + 24) != 41) - 67042806;
      v56 = 0;
      if ( *(_BYTE *)(v89 + 17478) )
        goto LABEL_41;
      memset(&v90[1], 0, 0x20uLL);
      v57 = *((_QWORD *)v43 + 13);
      v90[1] = 0x700000000LL;
      v90[0] = v57;
      LODWORD(v90[2]) = v74;
      v90[3] = v94;
      v58 = *((_QWORD *)v43 + 14);
      LODWORD(v90[4]) = 64;
      v56 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v58 + 24) + 8LL))(v90);
      v69 = v90[4];
      if ( !v56 || v56 == -1073741637 )
      {
LABEL_41:
        if ( v74 == -67042807 )
        {
          memset(&v91[1], 0, 0x20uLL);
          v66 = *((_QWORD *)v43 + 13);
          v91[1] = 0xF00000000LL;
          v91[0] = v66;
          v91[3] = v94;
          LODWORD(v91[4]) = v69;
          v67 = *((_QWORD *)v43 + 14);
          LODWORD(v91[2]) = -67042807;
          v56 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v67 + 24) + 8LL))(v91);
        }
      }
      if ( v56 >= 0 )
      {
        v53 += v94[3];
        v54 += HIDWORD(v94[6]);
        v77 += v94[0];
        v78 += v94[2];
        v76 += v94[1];
        v75 += v94[4];
        HIDWORD(v72) += HIDWORD(v94[5]);
        LODWORD(v72) = LODWORD(v94[5]) + v72;
        v52 += LODWORD(v94[7]);
        v73 = v52;
        v71 += LODWORD(v94[6]);
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 3), v56, v51, *((_DWORD *)v43 + 2), v56, *(_QWORD *)(v89 + 8));
      }
      if ( _InterlockedExchangeAdd(v43 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v43 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v43);
      v43 = 0LL;
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17952));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17944)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 17952));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17944), &v92);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 17952));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
      }
      v59 = *v45;
      if ( v59 != (volatile signed __int32 *)(v3 + 17960) )
      {
        while ( memcmp((const void *)(v59 - 34), &Buf2, 8uLL) <= 0 )
        {
          v59 = *(volatile signed __int32 **)v59;
          if ( v59 == (volatile signed __int32 *)(v3 + 17960) )
            goto LABEL_55;
        }
        v43 = v59 - 38;
        _InterlockedIncrement(v59 - 2);
LABEL_55:
        v52 = v73;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17952));
      KeLowerIrql(NewIrql);
      v45 = (volatile signed __int32 **)(v3 + 17960);
    }
    while ( v43 );
    v70 = v54;
    v2 = v85;
    v60 = v70;
  }
  else
  {
    v60 = DWORD1(v84);
    v72 = *((_QWORD *)&v83 + 1);
    v75 = v83;
    v78 = v82;
    v76 = *((_QWORD *)&v81 + 1);
    v77 = v81;
  }
  ExReleaseFastMutex(FastMutex);
  Src[6] += v53;
  Src[2] += v77;
  Src[5] += v78;
  Src[3] += v76;
  Src[9] += v75;
  LODWORD(Src[18]) += HIDWORD(v72);
  LODWORD(Src[21]) += v60;
  HIDWORD(Src[20]) += v52;
  v61 = *((unsigned int *)v2 + 16);
  v62 = (void *)v2[7];
  LODWORD(Src[16]) += v72;
  LODWORD(Src[20]) += v71;
  Src[8] += v53 - v52 - v60;
  memmove(v62, Src, v61);
LABEL_59:
  v63 = (void *)v2[9];
  if ( v63 )
  {
    v64 = *((unsigned int *)v2 + 20);
    v79[0] = 60;
    memmove(v63, v79, v64);
  }
  return 0LL;
}
