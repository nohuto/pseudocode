/*
 * XREFs of TcpTcbHeaderSend @ 0x140054600
 * Callers:
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpAcceptFin @ 0x1400C2C90 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x140033878 (OlmQueryBindingHandleByTcb.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     TcpOptionsForTcbAckSend @ 0x140056230 (TcpOptionsForTcbAckSend.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     EQoSReferenceQoSFlow @ 0x1400B5270 (EQoSReferenceQoSFlow.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     TcpTcbReassemblyDsackPending @ 0x14010CAC0 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer @ 0x14010E118 (McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1401545EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpTcbHeaderSend(PKSPIN_LOCK SpinLock, char a2, KIRQL a3)
{
  PKSPIN_LOCK v3; // rbx
  KIRQL v4; // r15
  char v5; // di
  __int16 v6; // ax
  unsigned int v7; // eax
  unsigned int v8; // ecx
  char v9; // dl
  int v10; // eax
  _DWORD *v11; // rdx
  _BYTE *v12; // r14
  unsigned __int8 v13; // r13
  unsigned int v14; // r12d
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rsi
  KSPIN_LOCK v18; // rdi
  __int64 v19; // r14
  __int64 v20; // r15
  __int64 v21; // rcx
  char *v22; // rax
  char *v23; // rdi
  __int64 v24; // rax
  char v25; // r14
  unsigned int v26; // r8d
  __int64 v27; // rcx
  _DWORD *v28; // r9
  char v29; // r14
  __int64 v30; // rdx
  unsigned __int8 v31; // cl
  char v32; // r8
  char v33; // r9
  KSPIN_LOCK v34; // rdx
  __int64 i; // rdx
  char v36; // r13
  char v37; // al
  char v38; // al
  unsigned int v39; // edx
  int v40; // r10d
  int v41; // edx
  KSPIN_LOCK v42; // rax
  __int64 v43; // r8
  unsigned int v44; // r11d
  unsigned int v45; // ecx
  _DWORD *v46; // r9
  int v47; // r10d
  int v48; // eax
  unsigned int v49; // r8d
  unsigned int v50; // r12d
  unsigned int v51; // r10d
  unsigned int v52; // eax
  unsigned int v53; // ecx
  char v54; // r14
  __int16 v55; // cx
  unsigned int v56; // r12d
  __int16 v57; // r15
  __int64 v58; // rdx
  __int16 v59; // ax
  KSPIN_LOCK v60; // rdi
  __int64 (__fastcall *v61)(unsigned int *); // rax
  signed __int64 v62; // rdx
  void (__fastcall *v63)(volatile signed __int64 *); // rax
  _DWORD *v64; // r12
  __int64 v65; // r8
  signed __int64 v66; // r8
  void *v67; // rbx
  int v68; // eax
  KSPIN_LOCK v69; // r10
  int v70; // r11d
  ADDRESS_FAMILY v71; // di
  ADDRESS_FAMILY v72; // si
  KSPIN_LOCK v73; // rcx
  unsigned __int16 v74; // r10
  __int64 v75; // r9
  __int64 v76; // rdx
  int v77; // r8d
  int v78; // r9d
  char v79; // r10
  unsigned int v80; // eax
  unsigned int v81; // edx
  unsigned int v82; // edx
  unsigned int v83; // eax
  unsigned int v84; // ecx
  UCHAR v85; // al
  unsigned int v86; // r14d
  __int64 v87; // r9
  __int64 v88; // r8
  KSPIN_LOCK v89; // rcx
  int v90; // r15d
  int v91; // r12d
  int v92; // r13d
  int v93; // edi
  int v94; // esi
  int v95; // ebp
  __int64 v96; // rax
  int v97; // edx
  int v98; // r10d
  __int64 BindingHandleByTcb; // rax
  __int64 v100; // rdx
  __int64 v101; // r8
  int v102; // ecx
  __int64 v103; // r14
  PMDL *v104; // rdi
  PMDL v105; // rax
  ULONG v106; // eax
  int v107; // edx
  int v108; // edx
  int v109; // ecx
  unsigned __int8 v110; // r13
  unsigned int v111; // ecx
  __int64 v112; // rdx
  unsigned int v113; // ecx
  unsigned int *v114; // rdx
  KSPIN_LOCK v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rax
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-138h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-138h]
  ULONG Priority[2]; // [rsp+28h] [rbp-130h]
  __int16 Prioritya; // [rsp+28h] [rbp-130h]
  int v122; // [rsp+58h] [rbp-100h]
  int v123; // [rsp+60h] [rbp-F8h]
  int v124; // [rsp+70h] [rbp-E8h]
  unsigned __int8 v125; // [rsp+C0h] [rbp-98h]
  ULONG BufferSize; // [rsp+C4h] [rbp-94h] BYREF
  _DWORD *v129; // [rsp+C8h] [rbp-90h]
  int v130; // [rsp+D0h] [rbp-88h]
  unsigned int v131; // [rsp+D4h] [rbp-84h]
  int v132; // [rsp+D8h] [rbp-80h]
  int v133; // [rsp+DCh] [rbp-7Ch]
  int v134; // [rsp+E0h] [rbp-78h]
  int v135; // [rsp+E4h] [rbp-74h]
  int v136; // [rsp+E8h] [rbp-70h]
  int v137; // [rsp+ECh] [rbp-6Ch]
  int v138; // [rsp+F0h] [rbp-68h]
  __int64 v139; // [rsp+F8h] [rbp-60h]
  __int128 v140; // [rsp+100h] [rbp-58h] BYREF

  v3 = SpinLock;
  LODWORD(SpinLock) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a3;
  v5 = a2;
  v131 = (unsigned int)SpinLock;
  v6 = *((_WORD *)v3 + 402);
  if ( (v6 & 8) == 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v6 & 0x80u) != 0) )
    {
      v140 = 0LL;
      if ( byte_140236822 < 0 )
      {
        v69 = v3[3];
        v70 = v3[15] & 8;
        if ( v70 )
        {
          v71 = 23;
          v125 = 1;
          v72 = 23;
        }
        else
        {
          v71 = *(_WORD *)(v69 + 24);
          v125 = 0;
          v72 = v71;
        }
        v73 = v3[4];
        v74 = *(_WORD *)(v69 + 24);
        Prioritya = *((_WORD *)v3 + 59);
        v75 = *(_QWORD *)(v73 + 16);
        BugCheckOnFailurea = *(_DWORD *)(v73 + 8);
        v76 = (__int64)((2 * HIDWORD(KeGetPcr()[1].LockArray)) | 1) << 7;
        v139 = (__int64)InetSockAddrStorage + v76;
        v77 = v76 + (_DWORD)InetSockAddrStorage;
        if ( v70 )
          v74 = 23;
        LOBYTE(v76) = v70 != 0;
        InetSetSockAddr(v74, v76, v77, v75, BugCheckOnFailurea, Prioritya);
        v78 = *((_DWORD *)v3 + 28);
        v79 = *((_BYTE *)v3 + 752);
        if ( v78 < 4 )
        {
          v82 = *((unsigned __int16 *)v3 + 390) << v79;
        }
        else
        {
          v80 = *((unsigned __int16 *)v3 + 389);
          v81 = (*((_DWORD *)v3 + 179) + (*((_DWORD *)v3 + 178) >> 3)) / 0x3E8u;
          if ( v80 <= v81 )
            v80 = (*((_DWORD *)v3 + 179) + (*((_DWORD *)v3 + 178) >> 3)) / 0x3E8u;
          v82 = v81 + 56;
          v83 = v80 << v79;
          if ( v82 <= v83 )
            v82 = v83;
        }
        v84 = *((_DWORD *)v3 + 193);
        if ( v84 - 1 > 0xFFFFFFFD || (v98 = *((_DWORD *)v3 + 187), v84 >= v98 + v82) )
        {
          if ( v78 < 4 && *((_WORD *)v3 + 390) == 1000 && *((_BYTE *)v3 + 789) == 4 )
          {
            v102 = *((_DWORD *)v3 + 187);
            if ( v102 + v82 > 0x5208 )
              v82 = 21000 - v102;
          }
        }
        else
        {
          v82 = v84 - v98;
        }
        v140 = (unsigned __int64)v3;
        if ( v82 > 0xEA60 )
          v82 = 60000;
        LODWORD(v129) = v82;
        BufferSize = SOCKADDR_SIZE(v72);
        v85 = SOCKADDR_SIZE(v71);
        v86 = *((_DWORD *)v3 + 178);
        v87 = *((unsigned __int16 *)v3 + 58);
        v88 = *(_QWORD *)v3[4];
        v89 = v3[3];
        v90 = *((_DWORD *)v3 + 28);
        v91 = *((_DWORD *)v3 + 126);
        v92 = *((_DWORD *)v3 + 136);
        v93 = *((_DWORD *)v3 + 35);
        v94 = *((_DWORD *)v3 + 40);
        v95 = *((_DWORD *)v3 + 49);
        v132 = v85;
        v133 = *((_DWORD *)v3 + 190);
        v134 = *((unsigned __int8 *)v3 + 792) >> 7;
        v135 = *((_DWORD *)v3 + 236);
        v136 = *((_DWORD *)v3 + 36);
        v137 = *((_DWORD *)v3 + 34);
        v138 = (*((_DWORD *)v3 + 31) >> 18) & 3;
        v130 = *((_DWORD *)v3 + 179) >> 2;
        v96 = InetFormatLocalSockAddrAtDispatchLevel(v89, v125, v88, v87);
        McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v97,
          (unsigned int)&v140,
          (_DWORD)v3,
          v95,
          v94,
          0,
          v93,
          v86 >> 3,
          v130,
          (char)v129,
          v92,
          v91,
          v90,
          v138,
          v137,
          v136,
          v135,
          v134,
          v133,
          v132,
          v96,
          BufferSize,
          v139);
        v5 = a2;
        v4 = a3;
      }
    }
    v7 = *((unsigned __int8 *)v3 + 180);
    v8 = *((unsigned __int8 *)v3 + 787);
    *((_DWORD *)v3 + 30) &= ~0x1000u;
    v9 = v7 % v8;
    v10 = *((_DWORD *)v3 + 46);
    *((_BYTE *)v3 + 180) = v9;
    v11 = (_DWORD *)v3[4];
    if ( v11[7] != v10 || v11[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v11 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb(v3, 0LL, 0LL);
    v12 = (char *)v3 + 124;
    v129 = (_DWORD *)v3 + 31;
    if ( (v5 & 4) != 0 )
    {
      v13 = 20;
      LOWORD(v14) = 0;
    }
    else
    {
      v31 = *((_BYTE *)v3 + 793);
      v32 = v31 & 4;
      v33 = 32;
      if ( (v31 & 4) == 0 )
        v33 = 20;
      if ( (((*v12 & 0x10) != 0) & v31) == 0 )
        goto LABEL_49;
      v34 = v3[117];
      v110 = *(_DWORD *)(v34 + 48) != 0;
      for ( i = *(_QWORD *)(v34 + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          v68 = 44;
          if ( !v32 )
            v68 = 32;
          if ( v68 + 8 * (unsigned int)v110 > 0x3C )
            break;
          ++v110;
        }
      }
      if ( v110 )
      {
        v36 = 8 * v110;
        v37 = 36;
        if ( !v32 )
          v37 = 24;
        v13 = v37 + v36;
      }
      else
      {
LABEL_49:
        v13 = v33;
      }
      v41 = *((_DWORD *)v3 + 30);
      if ( (v41 & 0x400) != 0 )
      {
        v42 = v3[82];
        if ( v42 )
          v43 = *(_QWORD *)(v42 + 24);
        else
          LODWORD(v43) = 0;
        v44 = *((_DWORD *)v3 + 190) - *((_DWORD *)v3 + 144) - v43;
        v45 = *((_DWORD *)v3 + 190) >> 1;
        if ( v45 >= *((_DWORD *)v3 + 44) )
          v45 = *((_DWORD *)v3 + 44);
        if ( (int)(v44 - *((_DWORD *)v3 + 136)) < (int)v45 )
          v44 = *((_DWORD *)v3 + 136);
        else
          *((_DWORD *)v3 + 136) = v44;
        *((_DWORD *)v3 + 30) = v41 & 0xFFFFFBFF;
      }
      else
      {
        v44 = *((_DWORD *)v3 + 136);
      }
      if ( (*((_BYTE *)v3 + 798) & 0x20) != 0 )
      {
        v46 = (_DWORD *)v3[47];
        v47 = *((unsigned __int16 *)v3 + 87);
        v48 = v46[23];
        v49 = v46[28];
        v50 = v46[27];
        v46[23] = 0;
        if ( v48 + v50 <= v49 )
          v50 = v49 - v48;
        v51 = 2 * v47;
        v46[28] = v50;
        v52 = v50;
        if ( v51 > v50 )
          v52 = v51;
        if ( v52 < v44 )
        {
          if ( v51 > v50 )
            v50 = v51;
        }
        else
        {
          v50 = v44;
        }
        *((_DWORD *)v3 + 136) = v50;
      }
      else
      {
        v50 = v44;
      }
      v14 = v50 >> *((_BYTE *)v3 + 801);
      if ( v14 > 0xFFFF )
        LOWORD(v14) = -1;
      v129 = (_DWORD *)v3 + 31;
    }
    *(_QWORD *)Priority = 0LL;
    BugCheckOnFailure = TcpSendDatagramsComplete;
    v17 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v13);
    if ( !v17 )
    {
      if ( (v3[15] & 0x4000) != 0 && (*v12 & 2) == 0 )
      {
        TcpTcbKeepAliveSend(v3);
        KeLowerIrql(v4);
      }
      else
      {
        KeReleaseSpinLock(v3, v4);
      }
      return;
    }
    if ( *(char *)(v3[4] + 40) < 0 )
    {
      v103 = v17[1];
      BufferSize = 64;
      v104 = *(PMDL **)(v103 + 32);
      v105 = NetioAllocateMdl(&BufferSize);
      *v104 = v105;
      if ( v105 )
      {
        v105->Next = 0LL;
        NetioExtendNetBuffer(v103, BufferSize);
        v106 = BufferSize;
        *(_DWORD *)(v103 + 24) -= BufferSize;
        *(_DWORD *)(v103 + 88) += v106;
        *(_DWORD *)(v103 + 92) |= 0x80u;
      }
    }
    v17[26] = *((unsigned int *)v3 + 16);
    v18 = v3[113];
    if ( v18 )
    {
      if ( *(_QWORD *)(v18 + 656) )
      {
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v18 + 632));
        v16 = *(_QWORD **)(v18 + 656);
        v19 = 0LL;
        if ( v16 && (*(_DWORD *)(v18 + 648) & 0x20) == 0 )
        {
          if ( v16[1] )
            v16 += 2;
          v19 = *v16;
          if ( (int)EQoSReferenceQoSFlow(*v16, v15) < 0 )
            v19 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 640));
      }
      else
      {
        v19 = 0LL;
      }
    }
    else
    {
      v19 = 0LL;
    }
    v17[21] = v19;
    if ( v3[139] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v16, v15) )
      v17[35] = *(_QWORD *)(v3[139] + 88);
    if ( Microsoft_Windows_Networking_CorrelationEnabled
      && (v17[31] & 0x7FFFFFFFFFFFFFFFLL) != 0
      && Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity(v17[31] & 0x7FFFFFFFFFFFFFFFLL, v3, 23LL);
    }
    v20 = v17[1];
    v21 = *(_QWORD *)(v20 + 8);
    if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
      v22 = *(char **)(v21 + 24);
    else
      v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
    v23 = &v22[*(unsigned int *)(v20 + 16)];
    *(_WORD *)v23 = *((_WORD *)v3 + 58);
    *((_WORD *)v23 + 1) = *((_WORD *)v3 + 59);
    v24 = 140LL;
    if ( !*((_DWORD *)v3 + 40) )
      v24 = 136LL;
    v25 = 0;
    v26 = *(_DWORD *)((char *)v3 + v24);
    *((_DWORD *)v23 + 1) = _byteswap_ulong(v26);
    *((_DWORD *)v23 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 132));
    v27 = *((unsigned int *)v3 + 202);
    v130 = v26;
    if ( (v27 & 0x400) == 0 )
    {
      v28 = v129;
      goto LABEL_26;
    }
    if ( (v27 & 0x1000) != 0 )
    {
      if ( *((int *)v3 + 28) >= 4 )
      {
        v28 = v129;
        if ( (int)(v26 - *((_DWORD *)v3 + 36)) <= 0 || (*v129 & 0x20) != 0 )
        {
          v38 = 64;
        }
        else
        {
          LODWORD(v27) = v27 & 0xFFFFEFFF;
          v25 = 0x80;
          *((_DWORD *)v3 + 202) = v27;
          v38 = -64;
        }
        goto LABEL_42;
      }
      v25 = 0x80;
      v38 = -64;
    }
    else
    {
      v38 = 64;
    }
    v28 = v129;
LABEL_42:
    if ( (v27 & 0x800) == 0 )
      goto LABEL_26;
    v25 = v38;
    if ( (v3[99] & 7) != 3 || *((int *)v3 + 28) < 4 )
      goto LABEL_26;
    v39 = *((_DWORD *)v3 + 57);
    if ( v39 )
    {
      v40 = *((_DWORD *)v3 + 186);
      if ( *((_DWORD *)v3 + 132) - v40 < v39 )
      {
        v107 = v40 + v39 - *((_DWORD *)v3 + 132);
        *((_DWORD *)v3 + 57) = v107;
        if ( v107 )
          goto LABEL_26;
      }
      else
      {
        *((_DWORD *)v3 + 57) = 0;
      }
    }
    LODWORD(v27) = v27 & 0xFFFFF7FF;
    *((_DWORD *)v3 + 202) = v27;
LABEL_26:
    v29 = a2 | v25;
    v23[12] = 4 * v13;
    v23[13] = v29;
    *((_WORD *)v23 + 7) = __ROR2__(v14, 8);
    *((_WORD *)v23 + 8) = 0;
    v30 = *((unsigned int *)v3 + 202);
    LOBYTE(v27) = (v3[101] & 0x400) != 0 && (*v28 & 0x20) == 0;
    if ( (((v3[101] & 0x4000) == 0) & (unsigned __int8)v27) != 0 )
    {
      if ( (*v28 & 1) != 0 || (int)(v26 - *((_DWORD *)v3 + 36)) > 0 )
        *(_DWORD *)(v20 + 92) = *(_DWORD *)(v20 + 92) & 0xFFFFFFF8 | 2;
      else
        *(_DWORD *)(v20 + 92) &= 0xFFFFFFF8;
    }
    else
    {
      v53 = *(_DWORD *)(v20 + 92) & 0xFFFFFFF8;
      *(_DWORD *)(v20 + 92) &= 0xFFFFFFFC;
      v27 = ((v3[101] & 0x400) != 0 ? 4 : 0) | v53;
      *(_DWORD *)(v20 + 92) = v27;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v27, v30) )
    {
      v64 = (_DWORD *)(v20 + 92);
      if ( v3[5] )
      {
        if ( (*((_BYTE *)v3 + 804) & 0x40) == 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v3);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
          {
            v100 = v17[2];
            v101 = *(unsigned __int16 *)(v100 + 10);
            if ( _InterlockedIncrement64((volatile signed __int64 *)v3 + 1) <= 1 )
              __fastfail(0xEu);
            *(_QWORD *)(v101 + v100 + 16) = v3;
            v64 = (_DWORD *)(v20 + 92);
            *((_WORD *)v3 + 402) |= 0x40u;
            *(_DWORD *)(v20 + 92) |= 8u;
          }
        }
      }
      if ( (*v64 & 8) == 0 )
        *(_QWORD *)(*(unsigned __int16 *)(v17[2] + 10LL) + v17[2] + 16LL) = 0LL;
    }
    v54 = v29 & 4;
    if ( v54 || (v3[15] & 0x800) == 0 || (v108 = v130, *((_DWORD *)v3 + 37) - v130 <= 0) )
    {
      v55 = 0;
    }
    else
    {
      v23[13] |= 0x20u;
      v109 = *((_DWORD *)v3 + 37);
      if ( (unsigned int)(v109 - v108) > 0xFFFF )
        v55 = -1;
      else
        v55 = __ROR2__(v109 - v108, 8);
    }
    v56 = v131;
    *((_WORD *)v23 + 9) = v55;
    if ( v13 == 20 )
    {
      v57 = 0;
    }
    else
    {
      TcpOptionsForTcbAckSend(v3, v23, v13, v56, BugCheckOnFailure, *(_QWORD *)Priority);
      v57 = 1;
    }
    v58 = 192LL * v56;
    ++*(_QWORD *)(*(_QWORD *)(v3[3] + 128) + v58 + 56);
    if ( v54 )
      ++*(_DWORD *)(*(_QWORD *)(v3[3] + 128) + v58 + 68);
    if ( (v3[97] & 0x20) != 0 )
    {
      v111 = *((_DWORD *)v3 + 136);
      v112 = *(_QWORD *)(v3[116] + 40);
      if ( *(_DWORD *)(v112 + 4) > v111 )
        *(_DWORD *)(v112 + 4) = v111;
      v113 = *((_DWORD *)v3 + 136);
      v114 = *(unsigned int **)(v3[116] + 40);
      if ( *v114 < v113 )
        *v114 = v113;
      v115 = v3[116];
      if ( *((_DWORD *)v3 + 186) == *((_DWORD *)v3 + 132)
        && (v116 = *(_QWORD *)(v115 + 40), *(_DWORD *)(v116 + 44) == *((_DWORD *)v3 + 136)) )
      {
        ++*(_DWORD *)(v116 + 12);
        ++*(_DWORD *)(*(_QWORD *)(v3[116] + 40) + 40LL);
      }
      else
      {
        v117 = *(_QWORD *)(v115 + 40);
        if ( *(_DWORD *)(v117 + 40) )
        {
          *(_DWORD *)(v117 + 40) = 0;
          ++*(_DWORD *)(*(_QWORD *)(v3[116] + 40) + 8LL);
        }
      }
      if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v3) )
        ++*(_DWORD *)(*(_QWORD *)(v3[116] + 40) + 16LL);
      *(_DWORD *)(*(_QWORD *)(v3[116] + 40) + 44LL) = *((_DWORD *)v3 + 136);
    }
    v59 = *((_WORD *)v3 + 388);
    if ( v59 && (v59 & 1) != 0 )
      ++*(_QWORD *)(*(_QWORD *)v3[116] + 16LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18LL,
        &WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids,
        v3,
        *((_DWORD *)v3 + 132) - *((_DWORD *)v3 + 186));
    }
    v60 = v3[115];
    *((_DWORD *)v3 + 186) = *((_DWORD *)v3 + 132);
    if ( v60 )
    {
      v61 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v3[3] + 48) + 120LL);
      if ( v61 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v60 == 1634496585 )
        {
          v65 = *(_QWORD *)(v60 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v65
                                            + (unsigned int)(*(_DWORD *)(v65 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v65 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v65 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v60 == 1701736521 )
        {
          v62 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v60 + 96), 2uLL) + 2;
          if ( v62 - 2 < 1 )
            __fastfail(0xEu);
          if ( v62 >> 1 == 1 && (v62 & 1) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v60 + 8) + 316LL));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 344LL) + 88LL));
          }
        }
      }
      else
      {
        v61((unsigned int *)v60);
      }
    }
    if ( (v3[15] & 0x4000) != 0 && (*((_BYTE *)v3 + 124) & 2) == 0 )
      TcpTcbKeepAliveSend(v3);
    KeReleaseSpinLock(v3, a3);
    LOWORD(v124) = *((_WORD *)v3 + 91);
    LOWORD(v123) = v57;
    LOWORD(v122) = 16;
    InetFastSendDatagramsOnPathAf(
      v3[3],
      v17,
      0LL,
      0LL,
      v3[114],
      v3[4],
      v60,
      6,
      v3[113],
      (char *)v3 + 116,
      v13,
      v122,
      v123,
      *((unsigned __int16 *)v3 + 406),
      v124,
      *((_DWORD *)v3 + 111),
      a3 == 2,
      0,
      0LL,
      0LL);
    if ( v60 )
    {
      v63 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(v3[3] + 48) + 128LL);
      if ( v63 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v60 == 1634496585 )
        {
          IppDereferenceLocalAddress(v60);
        }
        else if ( *(_DWORD *)v60 == 1701736521 )
        {
          v66 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v60 + 96), 0xFFFFFFFFFFFFFFFEuLL) - 2;
          if ( v66 < 0 )
            __fastfail(0xEu);
          if ( !(v66 >> 1) && (v66 & 1) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v60 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 344LL) + 88LL));
          }
          if ( !v66 )
          {
            v67 = *(void **)(v60 + 16);
            ExFreePoolWithTag((PVOID)v60, 0);
            if ( v67 )
              IppDereferenceSubInterface(v67);
          }
        }
      }
      else
      {
        v63((volatile signed __int64 *)v60);
      }
    }
    return;
  }
  ++*(_DWORD *)(*(_QWORD *)(v3[3] + 128) + 192LL * (_QWORD)SpinLock + 100);
  KeReleaseSpinLock(v3, a3);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v3 + 804) < 0) && (byte_140236823 & 0x10) != 0 )
  {
    v140 = (unsigned __int64)v3;
    McTemplateK0pqp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)&v140,
      (_DWORD)v3,
      4,
      0);
  }
}
