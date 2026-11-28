/*
 * XREFs of IppSendDatagramsCommon @ 0x1C000C540
 * Callers:
 *     IpNlpSendDatagrams @ 0x1C000C4F0 (IpNlpSendDatagrams.c)
 *     IppSendDirect @ 0x1C0039C04 (IppSendDirect.c)
 *     IppSendControl @ 0x1C0053378 (IppSendControl.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C005507C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IpNlpFastSendDatagram @ 0x1C005F2C0 (IpNlpFastSendDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 *     IppInspectInjectRawSend @ 0x1C0158370 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C01584C0 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01790B4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01797C4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C017ADB0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C000E410 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C0010460 (IppPreparePacketChecksum.c)
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppFindPathUnderLock @ 0x1C004E2D0 (IppFindPathUnderLock.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C005F730 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppProcessRawData @ 0x1C006CD90 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C006F438 (IppProcessAncillaryData.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppValidatePath @ 0x1C00782A0 (IppValidatePath.c)
 *     IppGetPacketCount @ 0x1C009FD4C (IppGetPacketCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqqqqqbqbqqq @ 0x1C0159154 (Template_pqqqqqbqbqqq.c)
 *     IppFindNextHopAndSource @ 0x1C015C1F0 (IppFindNextHopAndSource.c)
 */

void __fastcall IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 *a5)
{
  unsigned __int8 *v5; // rbp
  __int64 v6; // r13
  __int64 v7; // r12
  KIRQL v8; // bl
  int *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdi
  int *v12; // r15
  char v13; // cl
  char v14; // cl
  __int16 v15; // bx
  _QWORD *v16; // rax
  const void *v17; // rdx
  __int64 v18; // r12
  unsigned int *v19; // rdx
  int v20; // ecx
  int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // rbx
  int v24; // ecx
  __int16 v25; // bx
  __int64 NextHopAndSource; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  int **v29; // r15
  __int64 v30; // r9
  int *v31; // rcx
  int v32; // eax
  int v33; // edx
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  __int64 v38; // r9
  int *v39; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  __int64 v41; // rdx
  __int16 v42; // r12
  __int64 v43; // r8
  KIRQL v44; // cl
  __int64 v45; // rbx
  __int64 v46; // r13
  __int64 v47; // r15
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // r12
  char v51; // r9
  unsigned __int16 v52; // r9
  __int64 v53; // r10
  _QWORD *v54; // rax
  __int64 v55; // rcx
  int v56; // r12d
  __int64 v57; // rax
  int v58; // ecx
  __int64 v59; // r13
  int v60; // eax
  int v61; // eax
  unsigned __int16 v62; // ax
  __int64 v63; // rax
  int v64; // eax
  char v65; // al
  int v66; // eax
  int v67; // ecx
  int v68; // r8d
  __int64 v69; // r9
  _QWORD *v70; // rbx
  __int64 v71; // r15
  unsigned int LockArray_high; // eax
  __int64 v73; // r13
  volatile signed __int32 *v74; // r13
  __int64 v75; // rbx
  int v76; // eax
  int v77; // eax
  __int64 v78; // rax
  __int64 v79; // r15
  KIRQL v80; // al
  unsigned int v81; // r13d
  __int64 v82; // rbx
  volatile signed __int32 *v83; // rbx
  __int64 v84; // rbx
  __int64 v85; // r8
  KIRQL v86; // cl
  KIRQL v87; // r13
  unsigned __int16 v88; // ax
  char *PoolWithTagPriority; // rax
  char *v90; // r15
  unsigned __int16 v91; // ax
  unsigned __int16 v92; // ax
  __int64 v93; // r13
  __int64 *v94; // rax
  unsigned int v95; // ebx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rax
  int v99; // eax
  unsigned int *v100; // r15
  __int64 v101; // r15
  __int64 v102; // r9
  __int64 v103; // rcx
  __int64 v104; // r15
  unsigned int v105; // eax
  volatile signed __int32 *v106; // rax
  __int64 PathUnderLock; // rax
  __int64 v108; // rcx
  __int64 v109; // r15
  __int64 v110; // r15
  KIRQL v111; // al
  unsigned int v112; // r13d
  __int64 v113; // rbx
  volatile signed __int32 *v114; // rbx
  __int64 v115; // rbx
  KIRQL v116; // cl
  _QWORD *v117; // rax
  void *v118; // rcx
  void *v119; // rcx
  void *v120; // rcx
  _QWORD *v121; // rsi
  _QWORD *v122; // rcx
  _QWORD *v123; // rax
  _QWORD *v124; // rbx
  __int64 v125; // rdx
  __int64 v126; // rcx
  int PacketCount; // eax
  __int64 v128; // r8
  __int64 v129; // rdx
  char v130; // cl
  char *v131; // rax
  char *v132; // r15
  int v133; // eax
  __int64 v134; // rax
  __int64 v135; // rcx
  bool v136; // zf
  bool v137; // zf
  int v138; // r8d
  __int16 v139; // bx
  int v140; // ecx
  unsigned int v141; // r9d
  __int64 v142; // r8
  __int64 v143; // rax
  int v144; // edx
  int v145; // ecx
  int v146; // r9d
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // [rsp+28h] [rbp-98h]
  char v150; // [rsp+28h] [rbp-98h]
  int v151; // [rsp+30h] [rbp-90h]
  int v152; // [rsp+38h] [rbp-88h]
  int v153; // [rsp+40h] [rbp-80h]
  __int64 v154; // [rsp+48h] [rbp-78h]
  int v155; // [rsp+50h] [rbp-70h]
  __int64 v156; // [rsp+58h] [rbp-68h]
  char v157; // [rsp+60h] [rbp-60h]
  char v158; // [rsp+60h] [rbp-60h]
  char v159; // [rsp+70h] [rbp-50h]
  _BYTE v160[2]; // [rsp+C0h] [rbp+0h] BYREF

  v5 = (unsigned __int8 *)((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL);
  *((_DWORD *)v5 + 2) = 0;
  v6 = a3;
  v5[12] = 0;
  *v5 = 0;
  v7 = *a5;
  *((_QWORD *)v5 + 3) = *a5;
  *((_QWORD *)v5 + 8) = 0LL;
  *((_QWORD *)v5 + 6) = 0LL;
  v5[5] = 0;
  v8 = KfRaiseIrql(2u);
  *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE) = v8;
  v9 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
  v10 = *v9;
  if ( (int)v10 >= 3 )
  {
    v11 = FsbAllocateAtDpcLevel(*(_QWORD *)(v6 + 18080));
    if ( !v11 )
    {
      LOBYTE(v129) = 1;
      *(_DWORD *)(v7 + 140) = -1073741670;
      NetioDereferenceNetBufferListChain(v7, v129);
      v44 = v8;
      goto LABEL_53;
    }
    v12 = *(int **)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 1;
  }
  else
  {
    v11 = (__int64)&v9[82 * v10 + 2];
    v12 = &v9[38 * v10 + 248];
    *v9 = v10 + 1;
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v12;
  }
  memset((void *)v11, 0, 0x148uLL);
  *(_BYTE *)(v11 + 177) |= 0x40u;
  *(_BYTE *)(v11 + 176) |= 0x10u;
  v13 = *(_BYTE *)(v11 + 177);
  *(_DWORD *)(v11 + 36) = -1;
  *(_DWORD *)(v11 + 40) = 255;
  *(_BYTE *)(v11 + 88) ^= (*(_BYTE *)(v11 + 88) ^ (2 * a2)) & 4;
  *(_BYTE *)(v11 + 177) = v13 ^ (v13 ^ (2 * a2)) & 8;
  *(_QWORD *)(v11 + 8) = v7;
  *(_BYTE *)(v11 + 178) ^= (*(_BYTE *)(v11 + 178) ^ (2 * a2)) & 0x40;
  v14 = *(_BYTE *)(v11 + 178);
  *(_QWORD *)(v11 + 24) = a5[10];
  *(_BYTE *)(v11 + 178) = v14 ^ (v14 ^ (4 * *((_BYTE *)a5 + 192))) & 4;
  v15 = *(_WORD *)(v6 + 28);
  *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = v15;
  *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v15 & 1;
  v16 = (_QWORD *)a5[2];
  if ( v16 )
  {
    *(_QWORD *)(v11 + 180) = *v16;
    *(_DWORD *)(v11 + 188) = *((_DWORD *)a5 + 15);
  }
  else
  {
    v66 = IppProcessRawData(v6, a5, v11);
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v66;
    LODWORD(v22) = v66;
    if ( v66 < 0 )
    {
LABEL_217:
      *(_DWORD *)(v7 + 140) = v22;
      v118 = *(void **)(v11 + 64);
      if ( v118 )
      {
        ExFreePoolWithTag(v118, 0);
        *(_QWORD *)(v11 + 64) = 0LL;
      }
      v119 = *(void **)(v11 + 72);
      if ( v119 )
      {
        ExFreePoolWithTag(v119, 0);
        *(_QWORD *)(v11 + 72) = 0LL;
      }
      v120 = *(void **)(v11 + 80);
      if ( v120 )
      {
        ExFreePoolWithTag(v120, 0);
        *(_QWORD *)(v11 + 80) = 0LL;
      }
      *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
      v121 = v5 + 88;
      v122 = (_QWORD *)v11;
      do
      {
        v123 = (_QWORD *)v122[1];
        v124 = (_QWORD *)*v122;
        if ( v123 )
        {
          *v121 = v123;
          v121 = v123;
        }
        IppFreePacket();
        v122 = v124;
      }
      while ( v124 );
      v126 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
      if ( v126 )
      {
        LOBYTE(v125) = 1;
        NetioDereferenceNetBufferListChain(v126, v125);
      }
      goto LABEL_50;
    }
    v136 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
    if ( !v136 )
    {
      if ( v15 == 2 )
      {
        if ( dword_1C01C00E4 == 1 )
          Template_pqqqqqbqbqqq(
            v67,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v68,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            1,
            4);
      }
      else if ( dword_1C01C00E4 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *((unsigned __int16 *)a5 + 28),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v68,
          (_DWORD)a5,
          *((_WORD *)a5 + 28),
          v15,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          20,
          1,
          6);
      }
    }
  }
  v17 = (const void *)a5[19];
  if ( !v17 )
    v17 = *(const void **)(a5[4] + 16);
  v18 = v11 + 224;
  memmove((void *)(v11 + 224), v17, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL));
  if ( *((_DWORD *)a5 + 17) )
  {
    v136 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
    if ( !v136 )
    {
      if ( v15 == 2 )
      {
        if ( dword_1C01C00E4 == 1 )
          Template_pqqqqqbqbqqq(
            v20,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v21,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            1,
            4);
      }
      else if ( dword_1C01C00E4 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *((unsigned __int16 *)a5 + 28),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          (_DWORD)a5,
          *((_WORD *)a5 + 28),
          v15,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          21,
          1,
          6);
      }
    }
    LOBYTE(v22) = 1;
    v76 = IppProcessAncillaryData(v6, a5[9], *((_DWORD *)a5 + 17), v22, v11);
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v76;
    v22 = (unsigned int)v76;
    if ( v76 < 0 )
      goto LABEL_269;
  }
  v23 = a5[3];
  v24 = 16;
  *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 16LL;
  if ( !v23 )
  {
    v25 = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
    goto LABEL_10;
  }
  *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v23;
  v136 = (*(_BYTE *)(v11 + 176) & 2) == 0;
  *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
  if ( !v136 )
  {
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
    goto LABEL_128;
  }
  if ( *(_DWORD *)(v11 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(v6 + 176))(v11 + 224) == 3 )
    {
      v77 = *(__int16 *)(v23 + 40);
      *(_DWORD *)(v11 + 36) = v77;
      if ( !v77 )
        *(_BYTE *)(v11 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(v11 + 36) = *(__int16 *)(v23 + 42);
    }
  }
  v136 = (*(_BYTE *)(v11 + 89) & 8) == 0;
  v64 = *(_DWORD *)(v23 + 44);
  *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v64;
  if ( !v136 )
  {
    v130 = (*(_BYTE *)(v11 + 88) ^ *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)) & 4 ^ *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x11) |= 8u;
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v130;
    v64 = *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  }
  *(_DWORD *)(v11 + 88) = v64;
  if ( *(_WORD *)(v23 + 52) || *(_WORD *)(v23 + 66) )
  {
    v87 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 120));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v23 + 112)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 120));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 112), (PKLOCK_QUEUE_HANDLE)v5 + 10);
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 120));
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v5 + 10);
    }
    if ( !*(_QWORD *)(v11 + 72) )
    {
      v88 = *(_WORD *)(v23 + 52);
      if ( v88 )
      {
        PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v88, 0x676E7049u, LowPoolPriority);
        v90 = PoolWithTagPriority;
        if ( !PoolWithTagPriority )
        {
          *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741670;
LABEL_179:
          _InterlockedDecrement((volatile signed __int32 *)(v23 + 120));
          KeLowerIrql(v87);
          v22 = *(unsigned int *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
          if ( (int)v22 < 0 )
          {
LABEL_269:
            v7 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            goto LABEL_217;
          }
          v6 = a3;
          v12 = *(int **)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
          goto LABEL_127;
        }
        memmove(PoolWithTagPriority, *(const void **)(v23 + 56), *(unsigned __int16 *)(v23 + 52));
        *(_QWORD *)(v11 + 72) = v90;
        *(_WORD *)(v11 + 48) = *(_WORD *)(v23 + 52);
        v91 = *(_WORD *)(v23 + 64);
        if ( v91 )
          *(_QWORD *)(v11 + 240) = &v90[v91];
      }
    }
    *(_BYTE *)(v11 + 177) ^= (*(_BYTE *)(v11 + 177) ^ (16 * *(_BYTE *)(v23 + 80))) & 0x10;
    if ( !*(_QWORD *)(v11 + 80) )
    {
      v92 = *(_WORD *)(v23 + 66);
      if ( v92 )
      {
        v131 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v92, 0x676E7049u, LowPoolPriority);
        v132 = v131;
        if ( v131 )
        {
          memmove(v131, *(const void **)(v23 + 72), *(unsigned __int16 *)(v23 + 66));
          *(_QWORD *)(v11 + 80) = v132;
          *(_WORD *)(v11 + 50) = *(_WORD *)(v23 + 66);
          *(_QWORD *)(v11 + 240) = v132 + 8;
        }
        else
        {
          *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741670;
        }
      }
    }
    goto LABEL_179;
  }
  *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
LABEL_127:
  v24 = 16;
LABEL_128:
  v65 = *(_BYTE *)(v23 + 45);
  v25 = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
  if ( (v65 & 0x10) == 0 )
  {
    v136 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
    if ( !v136 )
    {
      if ( v25 == 2 )
      {
        if ( dword_1C01C00E4 == 1 )
          Template_pqqqqqbqbqqq(
            16,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v21,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            16,
            1,
            4);
      }
      else if ( dword_1C01C00E4 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *((unsigned __int16 *)a5 + 28),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          (_DWORD)a5,
          *((_WORD *)a5 + 28),
          v25,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          16,
          1,
          6);
      }
    }
  }
LABEL_10:
  if ( *((_DWORD *)a5 + 44) )
  {
    v136 = (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0;
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
    if ( !v136 )
    {
      if ( v25 == 2 )
      {
        if ( dword_1C01C00E4 == 1 )
          Template_pqqqqqbqbqqq(
            v24,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v21,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            1,
            4);
      }
      else if ( dword_1C01C00E4 == 1 )
      {
        Template_pqqqqqbqbqqq(
          *((unsigned __int16 *)a5 + 28),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v21,
          (_DWORD)a5,
          *((_WORD *)a5 + 28),
          v25,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          22,
          1,
          6);
      }
    }
    v133 = IppProcessAncillaryData(v6, a5[23], *((_DWORD *)a5 + 44), 0, v11);
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v133;
    v22 = (unsigned int)v133;
    if ( v133 < 0 )
      goto LABEL_269;
  }
  if ( !*(_QWORD *)(v11 + 240) )
    *(_QWORD *)(v11 + 240) = v18;
  NextHopAndSource = *((unsigned __int16 *)a5 + 28);
  *(_DWORD *)(v11 + 32) = NextHopAndSource;
  v27 = a5[4];
  *(_QWORD *)(v11 + 200) = v27;
  if ( !v27 )
  {
    if ( a5[5] )
    {
      v29 = (int **)(v11 + 208);
      *(_QWORD *)(v11 + 216) = a5[15];
      *(_QWORD *)(v11 + 208) = a5[5];
      goto LABEL_17;
    }
    if ( (_DWORD)NextHopAndSource != 6 || *((_DWORD *)a5 + 17) || (v93 = a5[15]) == 0 )
    {
      v6 = a3;
      if ( v12
        || (NextHopAndSource = FsbAllocateAtDpcLevel(*(_QWORD *)(a3 + 18088)),
            *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = NextHopAndSource,
            (v12 = (int *)NextHopAndSource) != 0LL) )
      {
        memset(v12, 0, 0x98uLL);
        *(_OWORD *)v12 = *((_OWORD *)a5 + 10);
        *((_QWORD *)v12 + 2) = a5[3];
        v12[6] = *((_DWORD *)a5 + 17);
        *((_QWORD *)v12 + 4) = a5[9];
        *(_OWORD *)(v12 + 10) = *(_OWORD *)(a5 + 13);
        v12[14] = *((_DWORD *)a5 + 36);
        *((_QWORD *)v12 + 8) = *(_QWORD *)(v11 + 240);
        *(_OWORD *)(v12 + 18) = *(_OWORD *)(a5 + 15);
        *((_QWORD *)v12 + 11) = a5[17];
        NextHopAndSource = IppJoinPath(a3, v12);
        *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NextHopAndSource;
        v69 = (unsigned int)NextHopAndSource;
        if ( (int)NextHopAndSource >= 0 )
        {
          v70 = (_QWORD *)*((_QWORD *)v12 + 15);
          *(_BYTE *)(v11 + 176) |= 0x20u;
          *(_QWORD *)(v11 + 200) = v70;
          *(_QWORD *)(v11 + 216) = *v70;
          v71 = **(_QWORD **)(*v70 + 8LL) + 768LL;
          *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v73 = LockArray_high & *(_DWORD *)(v71 + 8);
          *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = LockArray_high;
          v74 = (volatile signed __int32 *)(v71 + ((v73 + 1) << 6));
          _InterlockedIncrement(v74);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v71) )
          {
            _InterlockedDecrement(v74);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v71, (PKLOCK_QUEUE_HANDLE)v5 + 12);
            _InterlockedIncrement(v74);
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v5 + 12);
          }
          v75 = v70[29];
          if ( v75 )
          {
            if ( *(_DWORD *)v75 == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v75 + 32), 1LL);
            }
            else if ( *(_DWORD *)v75 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v75 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((unsigned int)(*(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                       + 0x38) & *(_DWORD *)(v71 + 8))
                                                            + 1LL) << 6)
                                                          + v71));
          KeLowerIrql(*(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
          v29 = (int **)(v11 + 208);
          *(_QWORD *)(v11 + 208) = v75;
          if ( !v75 )
            goto LABEL_287;
          goto LABEL_145;
        }
      }
      else
      {
        v69 = 3221225626LL;
      }
      goto LABEL_232;
    }
    v94 = *(__int64 **)(v93 + 8);
    v95 = *((_DWORD *)a5 + 36);
    v96 = *(_QWORD *)(v11 + 240);
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v96;
    v97 = *v94;
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v97;
    v98 = *(_QWORD *)(v97 + 120);
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v98;
    NextHopAndSource = (*(__int64 (__fastcall **)(__int64, unsigned int *, _QWORD, __int64))(v98 + 168))(
                         v96,
                         v19,
                         0LL,
                         v22);
    if ( v95 >> 28 )
    {
      if ( v95 >> 28 != (_DWORD)NextHopAndSource )
        goto LABEL_272;
    }
    else
    {
      v95 = ((_DWORD)NextHopAndSource << 28) | v95 & 0xFFFFFFF;
    }
    NextHopAndSource = v95 & 0xF0000000;
    if ( (_DWORD)NextHopAndSource == -536870912 )
    {
      if ( (v95 & 0xFFFFFFF) != 0 )
        goto LABEL_272;
      v99 = **(_DWORD **)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      goto LABEL_191;
    }
    if ( *(_WORD *)(*(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 28LL) == 23 )
    {
      if ( IN6_IS_ADDR_LOOPBACK(*(const IN6_ADDR **)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38)) )
      {
LABEL_236:
        if ( (v95 & 0xFFFFFFF) != 0 )
          goto LABEL_272;
        v99 = *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) + 12LL);
LABEL_191:
        v95 ^= (v95 ^ v99) & 0xFFFFFFF;
      }
    }
    else
    {
      NextHopAndSource = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      if ( *(_BYTE *)NextHopAndSource == 127 )
        goto LABEL_236;
    }
    v100 = *(unsigned int **)(v93 + 8);
    NextHopAndSource = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v100 + 120LL) + 176LL))(*(_QWORD *)(v11 + 240));
    if ( (_DWORD)NextHopAndSource )
    {
      if ( *(_DWORD *)(v93 + 24) == 1 )
      {
        v19 = *(unsigned int **)(v93 + 8);
        *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v19;
        if ( v100 )
        {
          if ( v100 != v19 )
          {
            v6 = a3;
            v69 = 3221225991LL;
            goto LABEL_232;
          }
        }
        else
        {
          v100 = v19;
        }
        if ( v100 )
        {
          if ( v95 >> 28 <= 1 )
          {
            NextHopAndSource = v100[2];
          }
          else if ( v95 >> 28 < 0xE )
          {
            NextHopAndSource = v100[(v95 >> 28) + 190] & 0xFFFFFFF;
          }
          else
          {
            NextHopAndSource = **(unsigned int **)v100;
          }
          if ( (v95 & 0xFFFFFFF) != 0 )
          {
            if ( (v95 & 0xFFFFFFF) != (_DWORD)NextHopAndSource )
            {
              v6 = a3;
              v69 = 3221225991LL;
              goto LABEL_232;
            }
          }
          else
          {
            v95 ^= (v95 ^ NextHopAndSource) & 0xFFFFFFF;
          }
        }
        v101 = *(_QWORD *)v19;
        v102 = *(_QWORD *)(v11 + 240);
        *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
        *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v102;
        v103 = *(_QWORD *)(v101 + 120);
        *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v101;
        *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(unsigned __int16 *)(*(_QWORD *)(v103 + 16) + 6LL);
        v104 = v101 + 768;
        *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = RtlCompute37Hash(
                                                                                 (unsigned int)g_37HashSeed,
                                                                                 v102,
                                                                                 *(unsigned __int16 *)(*(_QWORD *)(v103 + 16) + 6LL)) | 0x80000000;
        *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = KfRaiseIrql(2u);
        v105 = HIDWORD(KeGetPcr()[1].LockArray);
        *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v105;
        v106 = (volatile signed __int32 *)(v104 + (((*(_DWORD *)(v104 + 8) & v105) + 1LL) << 6));
        *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v106;
        _InterlockedIncrement(v106);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v104) )
        {
          _InterlockedDecrement(*(volatile signed __int32 **)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v104, (PKLOCK_QUEUE_HANDLE)v5 + 13);
          _InterlockedIncrement(*(volatile signed __int32 **)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70));
          KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v5 + 13);
        }
        HIDWORD(v149) = HIDWORD(v93);
        PathUnderLock = IppFindPathUnderLock(
                          *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                          *(unsigned int *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
                          *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
                          v95,
                          *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60));
        v108 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v109 = PathUnderLock;
        *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = PathUnderLock;
        _InterlockedDecrement((volatile signed __int32 *)((((unsigned int)(*(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                     + 0x38) & *(_DWORD *)(v108 + 776))
                                                          + 1LL) << 6)
                                                        + v108
                                                        + 768));
        KeLowerIrql(*(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
        *(_QWORD *)(v11 + 200) = v109;
        if ( v109 )
        {
          *(_BYTE *)(v11 + 176) |= 0x20u;
          v110 = **(_QWORD **)(*(_QWORD *)v109 + 8LL) + 768LL;
          v111 = KfRaiseIrql(2u);
          v112 = HIDWORD(KeGetPcr()[1].LockArray);
          v113 = (*(_DWORD *)(v110 + 8) & v112) + 1LL;
          *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v111;
          v114 = (volatile signed __int32 *)(v110 + (v113 << 6));
          _InterlockedIncrement(v114);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v110) )
          {
            _InterlockedDecrement(v114);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v110, (PKLOCK_QUEUE_HANDLE)v5 + 11);
            _InterlockedIncrement(v114);
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v5 + 11);
          }
          v115 = *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) + 232LL);
          if ( v115 )
          {
            if ( *(_DWORD *)v115 == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v115 + 32), 1LL);
            }
            else if ( *(_DWORD *)v115 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v115 + 4));
            }
          }
          v116 = *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
          _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v110 + 8) & v112) + 1LL) << 6) + v110));
          KeLowerIrql(v116);
          v29 = (int **)(v11 + 208);
          *(_QWORD *)(v11 + 208) = v115;
          if ( v115 )
          {
            v117 = *(_QWORD **)(v11 + 200);
            *(_BYTE *)(v11 + 176) |= 0x80u;
            *(_QWORD *)(v11 + 216) = *v117;
            goto LABEL_17;
          }
          v69 = 3221226021LL;
        }
        else
        {
          v29 = (int **)(v11 + 208);
          NextHopAndSource = IppFindNextHopAndSource(
                               **(_QWORD **)(v93 + 8),
                               *(_QWORD *)(v93 + 8),
                               *(_QWORD *)(v11 + 240),
                               v95,
                               v93,
                               v93,
                               v11 + 208,
                               (__int64)(v5 + 120),
                               0LL,
                               0LL);
          *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NextHopAndSource;
          v69 = (unsigned int)NextHopAndSource;
          if ( (int)NextHopAndSource >= 0 )
          {
            v134 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
            *(_BYTE *)(v11 + 176) |= 0xC0u;
            *(_QWORD *)(v11 + 216) = v134;
            goto LABEL_17;
          }
        }
        v6 = a3;
      }
      else
      {
        v6 = a3;
        v69 = 3221225991LL;
      }
LABEL_232:
      LODWORD(NextHopAndSource) = HIDWORD(KeGetPcr()[1].LockArray);
      v7 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      PacketCount = IppGetPacketCount(v7, v19, *(_QWORD *)(v6 + 20232) + 192 * NextHopAndSource, v69);
      *(_DWORD *)(v128 + 148) += PacketCount;
      goto LABEL_217;
    }
LABEL_272:
    v6 = a3;
    v69 = 3221225991LL;
    goto LABEL_232;
  }
  if ( (*(_BYTE *)(v27 + 40) & 8) != 0 )
  {
    v69 = 3221226021LL;
    goto LABEL_232;
  }
  *(_QWORD *)(v11 + 216) = *(_QWORD *)v27;
  v28 = a5[5];
  if ( !v28 )
  {
    if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v27 + 8LL) + 4LL) != *(_DWORD *)(v27 + 24) )
      IppValidatePath(v27);
    v78 = *(_QWORD *)(v11 + 200);
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v78;
    v79 = **(_QWORD **)(*(_QWORD *)v78 + 8LL) + 768LL;
    v80 = KfRaiseIrql(2u);
    v81 = HIDWORD(KeGetPcr()[1].LockArray);
    v82 = (*(_DWORD *)(v79 + 8) & v81) + 1LL;
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v80;
    v83 = (volatile signed __int32 *)(v79 + (v82 << 6));
    _InterlockedIncrement(v83);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v79) )
    {
      _InterlockedDecrement(v83);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v79, (PKLOCK_QUEUE_HANDLE)v5 + 14);
      _InterlockedIncrement(v83);
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v5 + 14);
    }
    v84 = *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 232LL);
    if ( v84 )
    {
      if ( *(_DWORD *)v84 == 1634496585 )
      {
        v85 = *(_QWORD *)(v84 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v85
                                          + (unsigned int)(*(_DWORD *)(v85 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v85 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v85 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v84 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v84 + 4));
      }
    }
    v86 = *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v79 + 8) & v81) + 1LL) << 6) + v79));
    KeLowerIrql(v86);
    v29 = (int **)(v11 + 208);
    *(_QWORD *)(v11 + 208) = v84;
    if ( !v84 )
    {
LABEL_287:
      v6 = a3;
      v69 = 3221226021LL;
      goto LABEL_232;
    }
LABEL_145:
    *(_BYTE *)(v11 + 176) |= 0x80u;
    goto LABEL_17;
  }
  v29 = (int **)(v11 + 208);
  *(_QWORD *)(v11 + 208) = v28;
LABEL_17:
  v6 = a3;
  if ( (*(_BYTE *)(v11 + 177) & 0x10) != 0 && **v29 == 1701736521 )
  {
    NextHopAndSource = RtlCompareMemory(
                         *v29 + 52,
                         *(const void **)(v11 + 240),
                         *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
    v19 = (unsigned int *)*(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
    if ( (unsigned int *)NextHopAndSource != v19 )
    {
      v69 = *(unsigned int *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      goto LABEL_232;
    }
  }
  if ( (*(_WORD *)(v11 + 50) || *(_WORD *)(v11 + 48))
    && *(_QWORD *)(*a5 + 160)
    && (*(_DWORD *)(*a5 + 160) & 0x40000000) == 0
    && (*(_DWORD *)(*((_QWORD *)*v29 + 1) + 828LL) & 0xC) != 4 )
  {
    LODWORD(v22) = -1073741637;
    goto LABEL_269;
  }
  v30 = *(_QWORD *)(v11 + 216);
  *(_QWORD *)(v11 + 192) = **(_QWORD **)(v30 + 8);
  v31 = *v29;
  v32 = **v29;
  if ( v32 == 1701736521 )
  {
    v33 = v31[9];
  }
  else if ( v32 == 1634496585 )
  {
    v33 = v31[6];
  }
  else
  {
    v33 = 3;
  }
  *(_DWORD *)(v11 + 248) = v33;
  if ( *((_WORD *)a5 + 32) && *((_WORD *)a5 + 28) == 6 )
    *(_BYTE *)(v11 + 89) |= 1u;
  v34 = *(_QWORD *)(v11 + 200);
  if ( v34 && (*(_BYTE *)(v34 + 40) & 0x20) != 0 )
  {
    *(_BYTE *)(v11 + 88) &= ~4u;
    *(_BYTE *)(v11 + 89) |= 8u;
  }
  if ( *(_DWORD *)(v11 + 36) == -1 )
  {
    if ( v33 == 3 )
    {
      *(_DWORD *)(v11 + 36) = 1;
    }
    else
    {
      LODWORD(v31) = *(unsigned __int8 *)(*((_QWORD *)v31 + 1) + 448LL);
      if ( (_BYTE)v31 )
        v35 = (unsigned __int8)v31;
      else
        v35 = *(unsigned __int8 *)(*(_QWORD *)(v11 + 192) + 96LL);
      *(_DWORD *)(v11 + 36) = v35;
    }
  }
  if ( *(_DWORD *)(v11 + 40) == 255 )
    *(_DWORD *)(v11 + 40) = 0;
  if ( !*((_BYTE *)a5 + 194) )
  {
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v30;
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v18;
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *(_DWORD *)(v11 + 248);
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = *v29;
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = *((_QWORD *)*v29 + 1);
    v36 = **v29 == 1701736521 ? *(_DWORD *)(*((_QWORD *)*v29 + 2) + 24LL) : 0;
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v36;
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC) = **v29 == 1634496585
                                                                       && ((v58 = *(_DWORD *)(v11 + 248), v58 == 3)
                                                                        && (*(_BYTE *)(v11 + 178) & 0x10) != 0
                                                                        || v58 == 4
                                                                        && (*(_BYTE *)(v11 + 178) & 0x20) != 0
                                                                        || (unsigned int)(v58 - 3) > 1);
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = *(_QWORD *)(v11 + 200);
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = *((_DWORD *)a5 + 36);
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = a5[9];
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = *((_DWORD *)a5 + 17);
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = *(_QWORD *)(v11 + 64);
    *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = *(_DWORD *)(v11 + 44);
    *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD4) = *(_DWORD *)(v11 + 32) == 6 && a5[2];
    *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = *(_QWORD *)(v11 + 8);
    LODWORD(v149) = *(_DWORD *)(v11 + 188);
    v37 = IppInspectLocalDatagramsOut(
            *(unsigned int *)(a3 + 24),
            v5 + 128,
            *(unsigned int *)(v11 + 32),
            a4,
            v11 + 180,
            v149);
    if ( v37 >= 1 )
    {
      v7 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      if ( (unsigned int)(v37 - 1) > 1 )
        LODWORD(v22) = *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      else
        LODWORD(v22) = -1073741285;
      goto LABEL_217;
    }
  }
  if ( (*(_BYTE *)(v11 + 178) & 2) == 0 )
  {
    v38 = *(_QWORD *)(v11 + 8);
    if ( *(_QWORD *)(v38 + 168) )
    {
      v39 = *v29;
      *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD) = 0;
      NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                    v38,
                                    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v39 + 1) + 40LL) + 32LL),
                                    v5 + 13);
      if ( !*(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD) )
      {
        *(_BYTE *)(v11 + 178) |= 2u;
        *(_DWORD *)(v11 + 40) = NetBufferListTrafficClass;
      }
    }
    if ( (*(_BYTE *)(v11 + 178) & 2) == 0 )
    {
      v42 = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
LABEL_57:
      v41 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
      v43 = (unsigned int)dword_1C01C00E4;
      goto LABEL_48;
    }
  }
  v41 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
  v42 = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
  v43 = (unsigned int)dword_1C01C00E4;
  *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
  if ( (v41 & 0x40000) == 0 )
    goto LABEL_48;
  if ( v42 == 2 )
  {
    if ( (_DWORD)v43 == 1 )
    {
      Template_pqqqqqbqbqqq(
        (_DWORD)v31,
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        1,
        (_DWORD)a5,
        *((_WORD *)a5 + 28),
        2,
        0,
        0,
        0,
        0LL,
        0,
        0LL,
        23,
        1,
        4);
      goto LABEL_57;
    }
  }
  else if ( (_DWORD)v43 == 1 )
  {
    Template_pqqqqqbqbqqq(
      *((unsigned __int16 *)a5 + 28),
      (unsigned int)&TCPIP_SEND_SLOW_PATH,
      1,
      (_DWORD)a5,
      *((_WORD *)a5 + 28),
      v42,
      0,
      0,
      0,
      0LL,
      0,
      0LL,
      23,
      1,
      6);
    goto LABEL_57;
  }
LABEL_48:
  if ( !*((_BYTE *)a5 + 193) )
    goto LABEL_49;
  if ( (*(_DWORD *)(*(_QWORD *)(v11 + 8) + 136LL) & 0x400000) != 0 )
  {
    if ( (v41 & 0x40000) != 0 )
    {
      if ( v42 == 2 )
      {
        if ( (_DWORD)v43 == 1 )
          Template_pqqqqqbqbqqq(
            (_DWORD)v31,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            1,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            24,
            1,
            4);
        goto LABEL_49;
      }
      if ( (_DWORD)v43 == 1 )
      {
        v159 = 6;
        v157 = 24;
        v156 = 0LL;
        v155 = 0;
        v154 = 0LL;
        v153 = 0;
        LOBYTE(v152) = 0;
        LOBYTE(v151) = 0;
LABEL_418:
        v150 = v42;
        goto LABEL_419;
      }
    }
  }
  else
  {
    v45 = a5[5];
    v46 = a5[4];
    if ( v45 && v46 )
    {
      v47 = *(_QWORD *)(v45 + 8);
      if ( *(_DWORD *)v45 == 1701736521 )
      {
        v48 = *(_DWORD *)(v45 + 36);
        if ( v48 == 1 )
        {
          v43 = *(unsigned int *)(v45 + 64);
          v41 = (unsigned int)(*(_DWORD *)(v45 + 64) - 5);
          if ( *(_DWORD *)(v45 + 64) == 5 )
          {
            if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v45 + 32) <= *(_DWORD *)(v47 + 436) )
            {
LABEL_65:
              *(_DWORD *)(v45 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              v41 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
              v43 = (unsigned int)dword_1C01C00E4;
              goto LABEL_66;
            }
          }
          else if ( *(_DWORD *)(v45 + 64) == 6 )
          {
            goto LABEL_65;
          }
          if ( (unsigned int)v43 <= 1 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
              goto LABEL_49;
            if ( v42 == 2 )
            {
              v136 = dword_1C01C00E4 == 1;
              goto LABEL_315;
            }
            v137 = dword_1C01C00E4 == 1;
            goto LABEL_320;
          }
          IppResolveNeighbor(a5[5], 0LL, 0LL);
          v41 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
          v43 = (unsigned int)dword_1C01C00E4;
        }
        else if ( v48 != 3
               || *(_DWORD *)(v45 + 64) != 6
               || *(int *)(a3 + 17460) < 1
               || (v135 = *(_QWORD *)(*(_QWORD *)v46 + 8LL), v47 != v135)
               || (*(_BYTE *)(v135 + 394) & 8) != 0
               || *(_DWORD *)(v47 + 32) > 1u )
        {
          if ( (v41 & 0x40000) == 0 )
            goto LABEL_49;
          if ( v42 == 2 )
          {
LABEL_314:
            v136 = (_DWORD)v43 == 1;
LABEL_315:
            if ( !v136 )
              goto LABEL_49;
            v159 = 4;
            v157 = 12;
            goto LABEL_317;
          }
          goto LABEL_318;
        }
      }
      else
      {
        v136 = *(_DWORD *)(v45 + 24) == 1;
        *v5 = 1;
        if ( !v136 || !*((_BYTE *)a5 + 195) )
          goto LABEL_103;
      }
LABEL_66:
      v49 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      if ( v49 )
      {
        if ( (*(_BYTE *)(v49 + 45) & 0x10) != 0 && *((_WORD *)a5 + 28) == 17 && *(_DWORD *)(v45 + 36) != 3 )
        {
          if ( (v41 & 0x40000) != 0 )
          {
            if ( v42 == 2 )
            {
              if ( (_DWORD)v43 == 1 )
                Template_pqqqqqbqbqqq(
                  *(_QWORD *)(*(_QWORD *)v46 + 16LL),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  *(_QWORD *)(v46 + 16),
                  (_DWORD)a5,
                  17,
                  2,
                  ***(_DWORD ***)(*(_QWORD *)v46 + 16LL),
                  **(_DWORD **)(v46 + 16),
                  0,
                  0LL,
                  0,
                  0LL,
                  16,
                  1,
                  4);
            }
            else if ( (_DWORD)v43 == 1 )
            {
              Template_pqqqqqbqbqqq(
                *(_QWORD *)(*(_QWORD *)v46 + 16LL),
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                16,
                (_DWORD)a5,
                17,
                v42,
                0,
                0,
                16,
                **(_QWORD **)(*(_QWORD *)v46 + 16LL),
                16,
                *(_QWORD *)(v46 + 16),
                16,
                1,
                6);
            }
          }
          goto LABEL_49;
        }
        v49 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      }
      if ( *(_DWORD *)(v45 + 36) == 3 && v49 && *(_WORD *)(v49 + 40) != 0xFFFF && !*(_DWORD *)(v11 + 36) )
      {
LABEL_103:
        if ( (v41 & 0x40000) == 0 )
          goto LABEL_49;
        if ( v42 == 2 )
          goto LABEL_314;
LABEL_318:
        v137 = (_DWORD)v43 == 1;
LABEL_320:
        if ( !v137 )
          goto LABEL_49;
        v158 = 12;
        LOBYTE(v41) = v42;
        goto LABEL_322;
      }
      v50 = 2LL * *(unsigned __int16 *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
      if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                          + 8
                                          * *(unsigned __int16 *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28)
                                          + 5))
        || *(_DWORD *)a5[5] == 1634496585
        && !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v50 + 4)) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_49;
        if ( *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
        {
          if ( dword_1C01C00E4 != 1 )
            goto LABEL_49;
          v159 = 4;
          v157 = 11;
LABEL_317:
          v43 = *(_QWORD *)(v46 + 16);
          v156 = 0LL;
          v155 = 0;
          v154 = 0LL;
          v153 = 0;
          v152 = *(_DWORD *)v43;
          v151 = ***(_DWORD ***)(*(_QWORD *)v46 + 16LL);
          v150 = 2;
LABEL_419:
          v140 = *((unsigned __int16 *)a5 + 28);
          goto LABEL_420;
        }
        if ( dword_1C01C00E4 != 1 )
          goto LABEL_49;
        v158 = 11;
        LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        goto LABEL_322;
      }
      v51 = *v5;
      if ( !*v5 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v47 + 40) + 20LL) != 6 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_49;
          if ( *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
          {
            if ( dword_1C01C00E4 != 1 )
              goto LABEL_49;
            v159 = 4;
            v157 = 25;
            goto LABEL_317;
          }
          if ( dword_1C01C00E4 != 1 )
            goto LABEL_49;
          v158 = 25;
          LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          goto LABEL_322;
        }
        v52 = *((_WORD *)a5 + 28);
        if ( v52 == 6 )
        {
          if ( (*(_BYTE *)(v47 + 120) & 0x20) == 0 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              v139 = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
              if ( v139 == 2 )
              {
                if ( dword_1C01C00E4 == 1 )
                  Template_pqqqqqbqbqqq(
                    *(_QWORD *)(*(_QWORD *)v46 + 16LL),
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    *(_QWORD *)(v46 + 16),
                    (_DWORD)a5,
                    6,
                    2,
                    ***(_DWORD ***)(*(_QWORD *)v46 + 16LL),
                    **(_DWORD **)(v46 + 16),
                    0,
                    0LL,
                    0,
                    0LL,
                    1,
                    1,
                    4);
              }
              else if ( dword_1C01C00E4 == 1 )
              {
                Template_pqqqqqbqbqqq(
                  *(_QWORD *)(*(_QWORD *)v46 + 16LL),
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  16,
                  (_DWORD)a5,
                  6,
                  v139,
                  0,
                  0,
                  16,
                  **(_QWORD **)(*(_QWORD *)v46 + 16LL),
                  16,
                  *(_QWORD *)(v46 + 16),
                  1,
                  1,
                  6);
              }
            }
            goto LABEL_49;
          }
        }
        else if ( (*(_BYTE *)(v47 + 395) & 4) == 0 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_49;
          if ( *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
          {
            if ( dword_1C01C00E4 != 1 )
              goto LABEL_49;
            v43 = *(_QWORD *)(v46 + 16);
            v159 = 4;
            v157 = 2;
            v156 = 0LL;
            v155 = 0;
            v154 = 0LL;
            v153 = 0;
            v152 = *(_DWORD *)v43;
            v151 = ***(_DWORD ***)(*(_QWORD *)v46 + 16LL);
            v150 = 2;
            v140 = v52;
LABEL_420:
            Template_pqqqqqbqbqqq(
              v140,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v43,
              (_DWORD)a5,
              v140,
              v150,
              v151,
              v152,
              v153,
              v154,
              v155,
              v156,
              v157,
              1,
              v159);
            goto LABEL_49;
          }
          if ( dword_1C01C00E4 != 1 )
            goto LABEL_49;
          v158 = 2;
          LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          v138 = v52;
LABEL_323:
          Template_pqqqqqbqbqqq(
            *(_QWORD *)(*(_QWORD *)v46 + 16LL),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v138,
            (_DWORD)a5,
            v138,
            v41,
            0,
            0,
            16,
            **(_QWORD **)(*(_QWORD *)v46 + 16LL),
            16,
            *(_QWORD *)(v46 + 16),
            v158,
            1,
            6);
          goto LABEL_49;
        }
        v51 = *v5;
      }
      if ( *(_DWORD *)(v47 + 416) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_49;
        if ( *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
        {
          if ( dword_1C01C00E4 != 1 )
            goto LABEL_49;
          v159 = 4;
          v157 = 14;
          goto LABEL_317;
        }
        if ( dword_1C01C00E4 != 1 )
          goto LABEL_49;
        v158 = 14;
        LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        goto LABEL_322;
      }
      if ( (*(_BYTE *)(v46 + 40) & 8) != 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_49;
        if ( *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
        {
          if ( dword_1C01C00E4 != 1 )
            goto LABEL_49;
          v159 = 4;
          v157 = 13;
          goto LABEL_317;
        }
        if ( dword_1C01C00E4 != 1 )
          goto LABEL_49;
        v158 = 13;
        LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
        goto LABEL_322;
      }
      v53 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      if ( !v53
        || *(_QWORD *)v53
        || *(_QWORD *)(v53 + 112)
        || (v54 = *(_QWORD **)(v53 + 8)) == 0LL
        || *v54
        || *(_DWORD *)(v53 + 140) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_49;
        if ( *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2) == 2 )
        {
          if ( dword_1C01C00E4 != 1 )
            goto LABEL_49;
          v159 = 4;
          v157 = 26;
          goto LABEL_317;
        }
        if ( dword_1C01C00E4 != 1 )
          goto LABEL_49;
        v158 = 26;
        LOBYTE(v41) = *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
LABEL_322:
        v138 = *((unsigned __int16 *)a5 + 28);
        goto LABEL_323;
      }
      if ( !*(_DWORD *)(v53 + 208) )
        *(_QWORD *)(v53 + 208) = *(unsigned int *)(v46 + 12);
      v55 = a3;
      v56 = *((unsigned __int8 *)&AddressFamilyInformation + 8 * v50 + 2);
      v43 = *(_QWORD *)(v53 + 8);
      v57 = *(_QWORD *)(v45 + 16);
      v41 = *(unsigned __int16 *)(a3 + 28);
      *(_WORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = v41;
      if ( v51 )
      {
        v59 = a5[1];
        if ( v59 && (*(_DWORD *)(v59 + 32) & 0x200000) == 0 )
        {
          if ( (*(_DWORD *)(v59 + 36) & 0x2000) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v59 + 416) + 344LL));
            v142 = 18LL;
            if ( (_WORD)v41 == 2 )
              v142 = 16LL;
            v143 = FwppNetBufferListAssociateContext(
                     1LL,
                     v53,
                     v142,
                     *(_QWORD *)(v59 + 416),
                     5LL,
                     0LL,
                     0LL,
                     0LL,
                     TlShimNblEventNotifyFn,
                     0);
            if ( v143 && (_DWORD)v143 )
              goto LABEL_49;
            v51 = *v5;
            v53 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            v55 = a3;
            v41 = *(unsigned __int16 *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          }
          if ( (*(_DWORD *)(v59 + 32) & 0x2000000) != 0 )
          {
            v60 = *(_DWORD *)(v59 + 36);
            if ( (v60 & 0x2000) == 0 || *(_DWORD *)(v59 + 24) == 17 )
            {
              if ( v60 < 0 )
                v61 = 0x40000000;
              else
                v61 = 0;
              *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = v61;
              *(_DWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_DWORD *)(*(_QWORD *)(v59 + 448)
                                                                                               + 152LL);
              if ( (_WORD)v41 == 2 )
                v62 = 16;
              else
                v62 = 18;
              v63 = FwppNetBufferListAssociateContext(
                      1LL,
                      v53,
                      v62,
                      *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                      4LL,
                      0LL,
                      0LL,
                      0LL,
                      TlShimNblEventNotifyFn,
                      0);
              if ( v63 && (_DWORD)v63 )
                goto LABEL_49;
              v51 = *v5;
              v55 = a3;
            }
          }
        }
      }
      else
      {
        if ( *(_DWORD *)(v46 + 156) < *(_DWORD *)(v57 + 84) )
        {
          if ( (int *)a3 != &Ipv4Global || (v141 = 240, (*(_BYTE *)(v46 + 40) & 0x10) != 0) )
            v141 = *(_DWORD *)(v47 + 444);
          v41 = *(unsigned __int16 *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
          if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v46 + 160) >= v141 )
            goto LABEL_377;
          v55 = a3;
          v51 = *v5;
        }
        if ( *((_WORD *)a5 + 28) == 17 && *(_DWORD *)(v43 + 24) > (unsigned int)(*(_DWORD *)(v46 + 156) - v56) )
        {
LABEL_377:
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_49;
          if ( (_WORD)v41 == 2 )
          {
            if ( dword_1C01C00E4 != 1 )
              goto LABEL_49;
            v159 = 4;
            v157 = 4;
            goto LABEL_317;
          }
          if ( dword_1C01C00E4 != 1 )
            goto LABEL_49;
          v158 = 4;
          goto LABEL_322;
        }
      }
      if ( !*(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 5) )
      {
        if ( v51 )
        {
          *(_DWORD *)(v11 + 96) = *((_DWORD *)a5 + 13);
          *(_WORD *)(v11 + 92) = *((_WORD *)a5 + 24);
          IppPreparePacketChecksum(v55, v11, v43);
          v55 = a3;
        }
        IpNlpFastContinueSendDatagram(
          *v5,
          v56,
          v47,
          (int)a5,
          v55,
          v45,
          a2,
          *(_DWORD *)(v11 + 36),
          (__int64)v9,
          0,
          (void *)v11);
        goto LABEL_50;
      }
      goto LABEL_49;
    }
    if ( (v41 & 0x40000) != 0 )
    {
      if ( v42 == 2 )
      {
        if ( (_DWORD)v43 == 1 )
        {
          if ( v46 )
          {
            v144 = **(_DWORD **)(v46 + 16);
            v145 = ***(_DWORD ***)(*(_QWORD *)v46 + 16LL);
          }
          else
          {
            LOBYTE(v144) = 0;
            v145 = 0;
          }
          Template_pqqqqqbqbqqq(
            v145,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            0,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
            2,
            v145,
            v144,
            0,
            0LL,
            0,
            0LL,
            12,
            1,
            4);
        }
        goto LABEL_49;
      }
      if ( (_DWORD)v43 == 1 )
      {
        if ( v46 )
        {
          v146 = 16;
          v147 = *(_QWORD *)(v46 + 16);
          v43 = **(_QWORD **)(*(_QWORD *)v46 + 16LL);
        }
        else
        {
          v147 = 0LL;
          *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0LL;
          v43 = 0LL;
          v146 = 0;
        }
        v159 = 6;
        v157 = 12;
        v156 = v147;
        v155 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
        v154 = v43;
        v153 = v146;
        LOBYTE(v152) = 0;
        LOBYTE(v151) = 0;
        goto LABEL_418;
      }
    }
  }
LABEL_49:
  *(_DWORD *)(v11 + 96) = *((_DWORD *)a5 + 13);
  *(_WORD *)(v11 + 92) = *((_WORD *)a5 + 24);
  *(_WORD *)(v11 + 100) = *((_WORD *)a5 + 28);
  IppPacketizeDatagrams(v11, v41, v43);
LABEL_50:
  if ( *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) )
  {
    FsbFree(v11);
    v148 = *(_QWORD *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    if ( v148 )
      FsbFree(v148);
  }
  else
  {
    --*v9;
  }
  v44 = *(_BYTE *)(((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE);
LABEL_53:
  KeLowerIrql(v44);
}
