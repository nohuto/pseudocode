/*
 * XREFs of TcpTcbHeaderSend
 * Callers:
 *     TcpAcceptFin
 *     TcpFlushDelay
 *     TcpInjectFin
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EQoSReferenceQoSFlow
 *     InetFastSendDatagramsOnPathAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetSetSockAddr
 *     IppDereferenceLocalAddress
 *     IppDereferenceSubInterface
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer
 *     OlmQueryBindingHandleByTcb
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     TcpipEtwTransferActivity
 *     TcpOptionsForTcbAckSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbReassemblyDsackPending
 *     TcpUpdatePathInfoTcb
 *     WPP_SF_qD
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
  __int64 *v15; // rsi
  KSPIN_LOCK v16; // rdi
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // rcx
  PVOID v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rax
  char v23; // r14
  unsigned int v24; // r8d
  int v25; // ecx
  _DWORD *v26; // r9
  char v27; // r14
  unsigned __int8 v28; // cl
  char v29; // r8
  char v30; // r9
  KSPIN_LOCK v31; // rdx
  __int64 i; // rdx
  char v33; // r13
  char v34; // al
  char v35; // al
  unsigned int v36; // edx
  int v37; // r10d
  int v38; // edx
  KSPIN_LOCK v39; // rax
  __int64 v40; // r8
  unsigned int v41; // r11d
  unsigned int v42; // ecx
  _DWORD *v43; // r9
  int v44; // r10d
  int v45; // eax
  unsigned int v46; // r8d
  unsigned int v47; // r12d
  unsigned int v48; // r10d
  unsigned int v49; // eax
  unsigned int v50; // ecx
  char v51; // r14
  __int16 v52; // cx
  unsigned int v53; // r12d
  __int16 v54; // r15
  __int64 v55; // rdx
  __int16 v56; // ax
  __int64 v57; // rdi
  __int64 (__fastcall *v58)(unsigned int *); // rax
  signed __int64 v59; // rdx
  void (__fastcall *v60)(volatile signed __int64 *); // rax
  _DWORD *v61; // r12
  __int64 v62; // r8
  signed __int64 v63; // r8
  void *v64; // rbx
  int v65; // eax
  KSPIN_LOCK v66; // r10
  int v67; // r11d
  ADDRESS_FAMILY v68; // di
  ADDRESS_FAMILY v69; // si
  KSPIN_LOCK v70; // rcx
  __int16 v71; // r10
  IN6_ADDR *v72; // r9
  int v73; // r9d
  char v74; // r10
  unsigned int v75; // eax
  unsigned int v76; // edx
  unsigned int v77; // edx
  unsigned int v78; // eax
  unsigned int v79; // ecx
  UCHAR v80; // al
  unsigned int v81; // r14d
  USHORT v82; // r9
  __int64 v83; // r8
  __int64 v84; // rcx
  int v85; // r15d
  int v86; // r12d
  int v87; // r13d
  int v88; // edi
  int v89; // esi
  int v90; // ebp
  IN_ADDR *v91; // rax
  __int64 v92; // rdx
  int v93; // r10d
  __int64 *v94; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v96; // rdx
  __int64 v97; // r8
  int v98; // ecx
  __int64 v99; // r14
  MDL **v100; // rdi
  MDL *v101; // rax
  ULONG v102; // eax
  int v103; // edx
  int v104; // edx
  int v105; // ecx
  unsigned __int8 v106; // r13
  unsigned int v107; // ecx
  __int64 v108; // rdx
  unsigned int v109; // ecx
  unsigned int *v110; // rdx
  KSPIN_LOCK v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rax
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-138h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-138h]
  __int16 Priority; // [rsp+28h] [rbp-130h]
  char v117; // [rsp+C0h] [rbp-98h]
  ULONG BufferSize; // [rsp+C4h] [rbp-94h] BYREF
  _DWORD *v121; // [rsp+C8h] [rbp-90h]
  int v122; // [rsp+D0h] [rbp-88h]
  unsigned int v123; // [rsp+D4h] [rbp-84h]
  int v124; // [rsp+D8h] [rbp-80h]
  int v125; // [rsp+DCh] [rbp-7Ch]
  int v126; // [rsp+E0h] [rbp-78h]
  int v127; // [rsp+E4h] [rbp-74h]
  int v128; // [rsp+E8h] [rbp-70h]
  int v129; // [rsp+ECh] [rbp-6Ch]
  int v130; // [rsp+F0h] [rbp-68h]
  __int64 v131; // [rsp+F8h] [rbp-60h]
  unsigned __int128 v132; // [rsp+100h] [rbp-58h] BYREF

  v3 = SpinLock;
  LODWORD(SpinLock) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a3;
  v5 = a2;
  v123 = (unsigned int)SpinLock;
  v6 = *((_WORD *)v3 + 402);
  if ( (v6 & 8) == 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v6 & 0x80u) != 0) )
    {
      v132 = 0LL;
      if ( unk_140236822 < 0 )
      {
        v66 = v3[3];
        v67 = v3[15] & 8;
        if ( v67 )
        {
          v68 = 23;
          v117 = 1;
          v69 = 23;
        }
        else
        {
          v68 = *(_WORD *)(v66 + 24);
          v117 = 0;
          v69 = v68;
        }
        v70 = v3[4];
        v71 = *(_WORD *)(v66 + 24);
        Priority = *((_WORD *)v3 + 59);
        v72 = *(IN6_ADDR **)(v70 + 16);
        BugCheckOnFailurea = *(_DWORD *)(v70 + 8);
        v131 = (__int64)InetSockAddrStorage + 128 * (__int64)((2 * HIDWORD(KeGetPcr()[1].LockArray)) | 1);
        if ( v67 )
        {
          v71 = 23;
        }
        InetSetSockAddr(v71, v67 != 0, v131, v72, BugCheckOnFailurea, Priority);
        v73 = *((_DWORD *)v3 + 28);
        v74 = *((_BYTE *)v3 + 752);
        if ( v73 < 4 )
        {
          v77 = *((unsigned __int16 *)v3 + 390) << v74;
        }
        else
        {
          v75 = *((unsigned __int16 *)v3 + 389);
          v76 = (*((_DWORD *)v3 + 179) + (*((_DWORD *)v3 + 178) >> 3)) / 0x3E8u;
          if ( v75 <= v76 )
          {
            v75 = (*((_DWORD *)v3 + 179) + (*((_DWORD *)v3 + 178) >> 3)) / 0x3E8u;
          }
          v77 = v76 + 56;
          v78 = v75 << v74;
          if ( v77 <= v78 )
          {
            v77 = v78;
          }
        }
        v79 = *((_DWORD *)v3 + 193);
        if ( v79 - 1 > 0xFFFFFFFD || (v93 = *((_DWORD *)v3 + 187), v79 >= v93 + v77) )
        {
          if ( v73 < 4 && *((_WORD *)v3 + 390) == 1000 && *((_BYTE *)v3 + 789) == 4 )
          {
            v98 = *((_DWORD *)v3 + 187);
            if ( v98 + v77 > 0x5208 )
            {
              v77 = 21000 - v98;
            }
          }
        }
        else
        {
          v77 = v79 - v93;
        }
        v132 = (unsigned __int64)v3;
        if ( v77 > 0xEA60 )
        {
          v77 = 60000;
        }
        LODWORD(v121) = v77;
        BufferSize = SOCKADDR_SIZE(v69);
        v80 = SOCKADDR_SIZE(v68);
        v81 = *((_DWORD *)v3 + 178);
        v82 = *((_WORD *)v3 + 58);
        v83 = *(_QWORD *)v3[4];
        v84 = v3[3];
        v85 = *((_DWORD *)v3 + 28);
        v86 = *((_DWORD *)v3 + 126);
        v87 = *((_DWORD *)v3 + 136);
        v88 = *((_DWORD *)v3 + 35);
        v89 = *((_DWORD *)v3 + 40);
        v90 = *((_DWORD *)v3 + 49);
        v124 = v80;
        v125 = *((_DWORD *)v3 + 190);
        v126 = *((unsigned __int8 *)v3 + 792) >> 7;
        v127 = *((_DWORD *)v3 + 236);
        v128 = *((_DWORD *)v3 + 36);
        v129 = *((_DWORD *)v3 + 34);
        v130 = (*((_DWORD *)v3 + 31) >> 18) & 3;
        v122 = *((_DWORD *)v3 + 179) >> 2;
        v91 = InetFormatLocalSockAddrAtDispatchLevel(v84, v117, v83, v82);
        McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v92,
          (const GUID *)&v132,
          (__int64)v3,
          v90,
          v89,
          0,
          v88,
          v81 >> 3,
          v122,
          (char)v121,
          v87,
          v86,
          v85,
          v130,
          v129,
          v128,
          v127,
          v126,
          v125,
          v124,
          (__int64)v91,
          BufferSize,
          v131);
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
    {
      TcpUpdatePathInfoTcb((unsigned __int64)v3, 0LL, 0LL);
    }
    v12 = (char *)v3 + 124;
    v121 = (_DWORD *)v3 + 31;
    if ( (v5 & 4) != 0 )
    {
      v13 = 20;
      LOWORD(v14) = 0;
    }
    else
    {
      v28 = *((_BYTE *)v3 + 793);
      v29 = v28 & 4;
      v30 = 32;
      if ( (v28 & 4) == 0 )
      {
        v30 = 20;
      }
      if ( (((*v12 & 0x10) != 0) & v28) == 0 )
      {
        goto LABEL_49;
      }
      v31 = v3[117];
      v106 = *(_DWORD *)(v31 + 48) != 0;
      for ( i = *(_QWORD *)(v31 + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          v65 = 44;
          if ( !v29 )
          {
            v65 = 32;
          }
          if ( v65 + 8 * (unsigned int)v106 > 0x3C )
          {
            break;
          }
          ++v106;
        }
      }
      if ( v106 )
      {
        v33 = 8 * v106;
        v34 = 36;
        if ( !v29 )
        {
          v34 = 24;
        }
        v13 = v34 + v33;
      }
      else
      {
LABEL_49:
        v13 = v30;
      }
      v38 = *((_DWORD *)v3 + 30);
      if ( (v38 & 0x400) != 0 )
      {
        v39 = v3[82];
        if ( v39 )
        {
          v40 = *(_QWORD *)(v39 + 24);
        }
        else
        {
          LODWORD(v40) = 0;
        }
        v41 = *((_DWORD *)v3 + 190) - *((_DWORD *)v3 + 144) - v40;
        v42 = *((_DWORD *)v3 + 190) >> 1;
        if ( v42 >= *((_DWORD *)v3 + 44) )
        {
          v42 = *((_DWORD *)v3 + 44);
        }
        if ( (int)(v41 - *((_DWORD *)v3 + 136)) < (int)v42 )
        {
          v41 = *((_DWORD *)v3 + 136);
        }
        else
        {
          *((_DWORD *)v3 + 136) = v41;
        }
        *((_DWORD *)v3 + 30) = v38 & 0xFFFFFBFF;
      }
      else
      {
        v41 = *((_DWORD *)v3 + 136);
      }
      if ( (*((_BYTE *)v3 + 798) & 0x20) != 0 )
      {
        v43 = (_DWORD *)v3[47];
        v44 = *((unsigned __int16 *)v3 + 87);
        v45 = v43[23];
        v46 = v43[28];
        v47 = v43[27];
        v43[23] = 0;
        if ( v45 + v47 <= v46 )
        {
          v47 = v46 - v45;
        }
        v48 = 2 * v44;
        v43[28] = v47;
        v49 = v47;
        if ( v48 > v47 )
        {
          v49 = v48;
        }
        if ( v49 < v41 )
        {
          if ( v48 > v47 )
          {
            v47 = v48;
          }
        }
        else
        {
          v47 = v41;
        }
        *((_DWORD *)v3 + 136) = v47;
      }
      else
      {
        v47 = v41;
      }
      v14 = v47 >> *((_BYTE *)v3 + 801);
      if ( v14 > 0xFFFF )
      {
        LOWORD(v14) = -1;
      }
      v121 = (_DWORD *)v3 + 31;
    }
    v15 = (__int64 *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                       TcpSendNetBufferListPool,
                       260LL,
                       v13,
                       8LL,
                       (__int64)TcpSendDatagramsComplete,
                       0LL);
    if ( !v15 )
    {
      if ( (v3[15] & 0x4000) != 0 && (*v12 & 2) == 0 )
      {
        TcpTcbKeepAliveSend(v3, 0LL);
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
      v99 = v15[1];
      BufferSize = 64;
      v100 = *(MDL ***)(v99 + 32);
      v101 = NetioAllocateMdl(&BufferSize);
      *v100 = v101;
      if ( v101 )
      {
        v101->Next = 0LL;
        NetioExtendNetBuffer(v99, BufferSize);
        v102 = BufferSize;
        *(_DWORD *)(v99 + 24) -= BufferSize;
        *(_DWORD *)(v99 + 88) += v102;
        *(_DWORD *)(v99 + 92) |= 0x80u;
      }
    }
    v15[26] = *((unsigned int *)v3 + 16);
    v16 = v3[113];
    if ( v16 )
    {
      if ( *(_QWORD *)(v16 + 656) )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v16 + 632));
        v94 = *(__int64 **)(v16 + 656);
        v17 = 0LL;
        if ( v94 && (*(_DWORD *)(v16 + 648) & 0x20) == 0 )
        {
          if ( v94[1] )
          {
            v94 += 2;
          }
          v17 = *v94;
          if ( (int)EQoSReferenceQoSFlow(*v94) < 0 )
          {
            v17 = 0LL;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 640));
      }
      else
      {
        v17 = 0LL;
      }
    }
    else
    {
      v17 = 0LL;
    }
    v15[21] = v17;
    if ( v3[139] && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
    {
      v15[35] = *(_QWORD *)(v3[139] + 88);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled
      && (v15[31] & 0x7FFFFFFFFFFFFFFFLL) != 0
      && Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipEtwTransferActivity(v15[31] & 0x7FFFFFFFFFFFFFFFLL, (__int64)v3, 23);
    }
    v18 = v15[1];
    v19 = *(_QWORD *)(v18 + 8);
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
    {
      v20 = *(PVOID *)(v19 + 24);
    }
    else
    {
      v20 = MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v21 = (__int64)v20 + *(unsigned int *)(v18 + 16);
    *(_WORD *)v21 = *((_WORD *)v3 + 58);
    *(_WORD *)(v21 + 2) = *((_WORD *)v3 + 59);
    v22 = 140LL;
    if ( !*((_DWORD *)v3 + 40) )
    {
      v22 = 136LL;
    }
    v23 = 0;
    v24 = *(_DWORD *)((char *)v3 + v22);
    *(_DWORD *)(v21 + 4) = _byteswap_ulong(v24);
    *(_DWORD *)(v21 + 8) = _byteswap_ulong(*((_DWORD *)v3 + 132));
    v25 = *((_DWORD *)v3 + 202);
    v122 = v24;
    if ( (v25 & 0x400) == 0 )
    {
      v26 = v121;
      goto LABEL_26;
    }
    if ( (v25 & 0x1000) != 0 )
    {
      if ( *((int *)v3 + 28) >= 4 )
      {
        v26 = v121;
        if ( (int)(v24 - *((_DWORD *)v3 + 36)) <= 0 || (*v121 & 0x20) != 0 )
        {
          v35 = 64;
        }
        else
        {
          v25 &= ~0x1000u;
          v23 = 0x80;
          *((_DWORD *)v3 + 202) = v25;
          v35 = -64;
        }
        goto LABEL_42;
      }
      v23 = 0x80;
      v35 = -64;
    }
    else
    {
      v35 = 64;
    }
    v26 = v121;
LABEL_42:
    if ( (v25 & 0x800) == 0 )
    {
      goto LABEL_26;
    }
    v23 = v35;
    if ( (v3[99] & 7) != 3 || *((int *)v3 + 28) < 4 )
    {
      goto LABEL_26;
    }
    v36 = *((_DWORD *)v3 + 57);
    if ( v36 )
    {
      v37 = *((_DWORD *)v3 + 186);
      if ( *((_DWORD *)v3 + 132) - v37 < v36 )
      {
        v103 = v37 + v36 - *((_DWORD *)v3 + 132);
        *((_DWORD *)v3 + 57) = v103;
        if ( v103 )
        {
          goto LABEL_26;
        }
      }
      else
      {
        *((_DWORD *)v3 + 57) = 0;
      }
    }
    *((_DWORD *)v3 + 202) = v25 & 0xFFFFF7FF;
LABEL_26:
    v27 = a2 | v23;
    *(_BYTE *)(v21 + 12) = 4 * v13;
    *(_BYTE *)(v21 + 13) = v27;
    *(_WORD *)(v21 + 14) = __ROR2__(v14, 8);
    *(_WORD *)(v21 + 16) = 0;
    if ( (v3[101] & 0x4000) == 0 && (v3[101] & 0x400) != 0 && (*v26 & 0x20) == 0 )
    {
      if ( (*v26 & 1) != 0 || (int)(v24 - *((_DWORD *)v3 + 36)) > 0 )
      {
        *(_DWORD *)(v18 + 92) = *(_DWORD *)(v18 + 92) & 0xFFFFFFF8 | 2;
      }
      else
      {
        *(_DWORD *)(v18 + 92) &= 0xFFFFFFF8;
      }
    }
    else
    {
      v50 = *(_DWORD *)(v18 + 92) & 0xFFFFFFF8;
      *(_DWORD *)(v18 + 92) &= 0xFFFFFFFC;
      *(_DWORD *)(v18 + 92) = ((v3[101] & 0x400) != 0 ? 4 : 0) | v50;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      v61 = (_DWORD *)(v18 + 92);
      if ( v3[5] )
      {
        if ( (*((_BYTE *)v3 + 804) & 0x40) == 0 )
        {
          BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v3);
          if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
          {
            v96 = v15[2];
            v97 = *(unsigned __int16 *)(v96 + 10);
            if ( _InterlockedIncrement64((volatile signed __int64 *)v3 + 1) <= 1 )
            {
              __fastfail(0xEu);
            }
            *(_QWORD *)(v97 + v96 + 16) = v3;
            v61 = (_DWORD *)(v18 + 92);
            *((_WORD *)v3 + 402) |= 0x40u;
            *(_DWORD *)(v18 + 92) |= 8u;
          }
        }
      }
      if ( (*v61 & 8) == 0 )
      {
        *(_QWORD *)(*(unsigned __int16 *)(v15[2] + 10) + v15[2] + 16) = 0LL;
      }
    }
    v51 = v27 & 4;
    if ( v51 || (v3[15] & 0x800) == 0 || (v104 = v122, *((_DWORD *)v3 + 37) - v122 <= 0) )
    {
      v52 = 0;
    }
    else
    {
      *(_BYTE *)(v21 + 13) |= 0x20u;
      v105 = *((_DWORD *)v3 + 37);
      if ( (unsigned int)(v105 - v104) > 0xFFFF )
      {
        v52 = -1;
      }
      else
      {
        v52 = __ROR2__(v105 - v104, 8);
      }
    }
    v53 = v123;
    *(_WORD *)(v21 + 18) = v52;
    if ( v13 == 20 )
    {
      v54 = 0;
    }
    else
    {
      TcpOptionsForTcbAckSend((__int64)v3, v21, v13, v53);
      v54 = 1;
    }
    v55 = 192LL * v53;
    ++*(_QWORD *)(*(_QWORD *)(v3[3] + 128) + v55 + 56);
    if ( v51 )
    {
      ++*(_DWORD *)(*(_QWORD *)(v3[3] + 128) + v55 + 68);
    }
    if ( (v3[97] & 0x20) != 0 )
    {
      v107 = *((_DWORD *)v3 + 136);
      v108 = *(_QWORD *)(v3[116] + 40);
      if ( *(_DWORD *)(v108 + 4) > v107 )
      {
        *(_DWORD *)(v108 + 4) = v107;
      }
      v109 = *((_DWORD *)v3 + 136);
      v110 = *(unsigned int **)(v3[116] + 40);
      if ( *v110 < v109 )
      {
        *v110 = v109;
      }
      v111 = v3[116];
      if ( *((_DWORD *)v3 + 186) == *((_DWORD *)v3 + 132)
        && (v112 = *(_QWORD *)(v111 + 40), *(_DWORD *)(v112 + 44) == *((_DWORD *)v3 + 136)) )
      {
        ++*(_DWORD *)(v112 + 12);
        ++*(_DWORD *)(*(_QWORD *)(v3[116] + 40) + 40LL);
      }
      else
      {
        v113 = *(_QWORD *)(v111 + 40);
        if ( *(_DWORD *)(v113 + 40) )
        {
          *(_DWORD *)(v113 + 40) = 0;
          ++*(_DWORD *)(*(_QWORD *)(v3[116] + 40) + 8LL);
        }
      }
      if ( TcpTcbReassemblyDsackPending((__int64)v3) )
      {
        ++*(_DWORD *)(*(_QWORD *)(v3[116] + 40) + 16LL);
      }
      *(_DWORD *)(*(_QWORD *)(v3[116] + 40) + 44LL) = *((_DWORD *)v3 + 136);
    }
    v56 = *((_WORD *)v3 + 388);
    if ( v56 && (v56 & 1) != 0 )
    {
      ++*(_QWORD *)(*(_QWORD *)v3[116] + 16LL);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      BugCheckOnFailure[0] = *((_DWORD *)v3 + 132) - *((_DWORD *)v3 + 186);
      WPP_SF_qD(
        WPP_GLOBAL_Control->Logger,
        0x12u,
        (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids,
        v3,
        *(_QWORD *)BugCheckOnFailure);
    }
    v57 = v3[115];
    *((_DWORD *)v3 + 186) = *((_DWORD *)v3 + 132);
    if ( v57 )
    {
      v58 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v3[3] + 48) + 120LL);
      if ( v58 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v57 == 1634496585 )
        {
          v62 = *(_QWORD *)(v57 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v62
                                            + (unsigned int)(*(_DWORD *)(v62 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v62 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v62 + 24), 2uLL);
          }
        }
        else if ( *(_DWORD *)v57 == 1701736521 )
        {
          v59 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 96), 2uLL) + 2;
          if ( v59 - 2 < 1 )
          {
            __fastfail(0xEu);
          }
          if ( v59 >> 1 == 1 && (v59 & 1) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v57 + 8) + 316LL));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 344LL) + 88LL));
          }
        }
      }
      else
      {
        v58((unsigned int *)v57);
      }
    }
    if ( (v3[15] & 0x4000) != 0 && (*((_BYTE *)v3 + 124) & 2) == 0 )
    {
      TcpTcbKeepAliveSend(v3, v15);
    }
    KeReleaseSpinLock(v3, a3);
    InetFastSendDatagramsOnPathAf(
      v3[3],
      (__int64)v15,
      0LL,
      0,
      v3[114],
      v3[4],
      v57,
      6,
      (PKSPIN_LOCK)v3[113],
      (unsigned __int16 *)v3 + 58,
      v13,
      16,
      v54,
      *((unsigned __int16 *)v3 + 406),
      *((_WORD *)v3 + 91),
      *((_DWORD *)v3 + 111),
      a3 == 2,
      0,
      0LL,
      0LL);
    if ( v57 )
    {
      v60 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(v3[3] + 48) + 128LL);
      if ( v60 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v57 == 1634496585 )
        {
          IppDereferenceLocalAddress(v57);
        }
        else if ( *(_DWORD *)v57 == 1701736521 )
        {
          v63 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 96), 0xFFFFFFFFFFFFFFFEuLL) - 2;
          if ( v63 < 0 )
          {
            __fastfail(0xEu);
          }
          if ( !(v63 >> 1) && (v63 & 1) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v57 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 344LL) + 88LL));
          }
          if ( !v63 )
          {
            v64 = *(void **)(v57 + 16);
            ExFreePoolWithTag((PVOID)v57, 0);
            if ( v64 )
            {
              IppDereferenceSubInterface(v64);
            }
          }
        }
      }
      else
      {
        v60((volatile signed __int64 *)v57);
      }
    }
    return;
  }
  ++*(_DWORD *)(*(_QWORD *)(v3[3] + 128) + 192LL * (_QWORD)SpinLock + 100);
  KeReleaseSpinLock(v3, a3);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v3 + 804) < 0) && (unk_140236823 & 0x10) != 0 )
  {
    v132 = (unsigned __int64)v3;
    McTemplateK0pqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_SILENTMODE,
      (const GUID *)&v132,
      v3,
      4,
      0LL);
  }
}
