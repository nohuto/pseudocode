/*
 * XREFs of TcpCreateListenerWorkQueueRoutine @ 0x1C0058860
 * Callers:
 *     TcpCreateListener @ 0x1C0058C44 (TcpCreateListener.c)
 * Callees:
 *     InetAcquirePort @ 0x1C0035338 (InetAcquirePort.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C003A88C (InetFindAndReferenceCompartmentAf.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00586B0 (TcpCreateListenerInspectComplete.c)
 *     InetReplacePortEndpoint @ 0x1C0058B04 (InetReplacePortEndpoint.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     WfpAleAuthorizeListen @ 0x1C006D4D0 (WfpAleAuthorizeListen.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00949F0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetInspectCreateEndpoint @ 0x1C009D0E0 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011C5C8 (InetTraceFailData.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 *     Template_pqbqqqq @ 0x1C0122B14 (Template_pqbqqqq.c)
 */

void __fastcall TcpCreateListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int Endpoint; // edi
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rax
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int ThreadObjectCompartmentId; // eax
  char v25; // si
  __int64 v26; // rax
  char ProcessId; // al
  char v28; // al
  __int64 v29; // rcx
  UCHAR v30; // al
  char v31; // dl
  int v32; // ecx
  char v33; // r9
  __int64 v34; // rdi
  __int64 v35; // rsi
  int v36; // eax
  int v37; // ecx
  int v38; // ecx
  char v39; // al
  int v40; // eax
  int v41; // ecx
  __int64 v42; // r8
  UCHAR v43; // al
  int v44; // ecx
  __int64 v45; // r8
  KIRQL v46; // r14
  _BOOL8 v47; // rdx
  ADDRESS_FAMILY v48; // si
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // rcx
  UCHAR v52; // al
  int v53; // ecx
  __int64 v54; // r8
  char v55; // [rsp+20h] [rbp-E0h]
  __int16 v56[4]; // [rsp+30h] [rbp-D0h]
  _BYTE v57[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v58; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v59; // [rsp+68h] [rbp-98h] BYREF
  __int64 v60; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v61[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v62[6]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v63[6]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v64[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v65[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v66[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v67[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v68[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v69[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v70[2]; // [rsp+150h] [rbp+50h] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD *)(v2 + 152);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v2 + 40);
      v6 = *(_QWORD *)(v4 + 80);
      *(_QWORD *)(v2 + 88) = v6;
      v61[1] = v6;
      v61[0] = *(_QWORD *)(v5 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 248LL))(v61);
      Endpoint = 0;
      v8 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 224LL);
    }
    else
    {
      v23 = *(_QWORD *)(v2 + 168);
      if ( v23 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v23);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 48));
      v25 = ThreadObjectCompartmentId;
      v26 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 40), ThreadObjectCompartmentId);
      *(_QWORD *)(v2 + 88) = v26;
      if ( v26 )
      {
        Endpoint = 0;
      }
      else
      {
        Endpoint = -1073741564;
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 4) != 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v68[0] = v2;
          v68[1] = 0LL;
          Template_pqbqqqq(
            *(_QWORD *)(v2 + 40),
            (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_COMPARTMENT,
            (unsigned int)v68,
            v2,
            0,
            0LL,
            4,
            ProcessId,
            v25,
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
        }
      }
      v8 = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_22;
    v9 = *(_QWORD *)(v2 + 152);
    v10 = (__int64 *)(v2 + 80);
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 72);
      Endpoint = 0;
      *v10 = v11;
      *(_QWORD *)(v2 + 296) = *(_QWORD *)(v11 + 560);
      *(_QWORD *)(v11 + 560) = v2 + 248;
      *(_QWORD *)(v11 + 320) = v2;
      *(_QWORD *)(*(_QWORD *)(v2 + 152) + 72LL) = 0LL;
      *(_BYTE *)(v2 + 288) = 1;
      goto LABEL_8;
    }
    Endpoint = InetInspectCreateEndpoint(
                 0,
                 *(unsigned __int16 *)(*(_QWORD *)(v2 + 40) + 24LL),
                 1,
                 6,
                 *(_QWORD *)(v2 + 48),
                 *(_QWORD *)(v2 + 168),
                 v2 + 248,
                 v2,
                 v2 + 80);
    if ( Endpoint < 0 )
    {
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 4) != 0 )
      {
        v28 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v66[0] = v2;
        v66[1] = 0LL;
        Template_pqbqqqq(
          *(_QWORD *)(v2 + 40),
          (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION1,
          (unsigned int)v66,
          v2,
          0,
          0LL,
          Endpoint,
          v28,
          0,
          *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
      }
LABEL_8:
      if ( Endpoint < 0 )
        goto LABEL_22;
    }
    v12 = *(_QWORD *)(v2 + 152);
    if ( v12 && (*(_DWORD *)(v12 + 12) & 1) != 0 )
    {
      *(_WORD *)(v2 + 112) = *(_WORD *)(v12 + 104);
      v13 = *(_QWORD *)(v12 + 96);
      *(_QWORD *)(v2 + 104) = v13;
      if ( v13 != *(_QWORD *)(v2 + 40) )
        CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 16), 1LL);
      v14 = *(_QWORD *)(*(_QWORD *)(v2 + 152) + 88LL);
      *(_QWORD *)(v2 + 96) = v14;
      if ( v14 )
      {
        v22 = *(_QWORD *)(v2 + 104);
        v63[3] = v14;
        v63[0] = *(_QWORD *)(v22 + 40);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v22 + 48) + 176LL))(v63);
      }
      v15 = *(_QWORD *)(v2 + 152);
      v16 = ((unsigned __int8)*(_DWORD *)(v2 + 28) ^ (unsigned __int8)*(_DWORD *)(v15 + 12)) & 8;
      *(_DWORD *)(v2 + 28) ^= v16;
      *(_WORD *)(v2 + 114) = *(_WORD *)(v15 + 106);
LABEL_16:
      v17 = *(_QWORD *)(v2 + 152);
      if ( v17 && (*(_DWORD *)(v17 + 12) & 1) != 0 )
      {
        v18 = *(unsigned __int16 *)(v2 + 114);
        *(_DWORD *)(v2 + 304) = *(_DWORD *)(v17 + 264);
        InetReplacePortEndpoint(v16, v18, v17 + 112, v2 + 120, 2);
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x8000) != 0 )
        {
          v37 = *(unsigned __int16 *)(v2 + 114);
          LOWORD(v37) = __ROR2__(v37, 8);
          v70[1] = 0LL;
          *(_QWORD *)v56 = *(_QWORD *)(v2 + 152);
          v70[0] = v2;
          Template_phqp(v37, (unsigned int)&TCP_REPLACE_PORT, (unsigned int)v70, v2, v37, 0, v56[0]);
        }
        v19 = *(_QWORD *)(v2 + 152);
        Endpoint = 0;
        *(_BYTE *)(v2 + 161) = 1;
        *(_DWORD *)(v19 + 12) &= ~1u;
        *(_DWORD *)(v2 + 28) |= 1u;
      }
      else
      {
        v38 = 0;
        v39 = *(_BYTE *)(v2 + 242);
        if ( *(char *)(v2 + 241) < 0 )
          v38 = 2;
        if ( (v39 & 0x40) != 0 )
          v38 |= 4u;
        if ( (v39 & 1) != 0 )
          v38 |= 0x20u;
        if ( v8 )
          v40 = InetAcquirePortFromReservation(
                  TcpPortPool,
                  *(_QWORD *)(v2 + 168),
                  v2 + 114,
                  *(_WORD *)(v2 + 112),
                  *(_QWORD *)(v2 + 88),
                  *(_QWORD *)(v2 + 96),
                  v2 + 120,
                  2);
        else
          v40 = InetAcquirePort(
                  TcpPortPool,
                  v38,
                  *v10,
                  *(_QWORD *)(v2 + 48),
                  *(_QWORD *)(v2 + 168),
                  (_WORD *)(v2 + 114),
                  *(_WORD *)(v2 + 112),
                  *(_QWORD *)(v2 + 88),
                  *(_QWORD *)(v2 + 96),
                  v2 + 120,
                  2u,
                  0);
        Endpoint = v40;
        if ( v40 < 0 )
        {
          InetTraceFailData(&TcpInetTransport, 1553LL, v42, (unsigned int)v40);
          if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 4) != 0 )
          {
            v67[0] = v2;
            v67[1] = 0LL;
            v43 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL));
            Template_pqbqqqq(
              v44,
              (unsigned int)&TCP_LISTENER_BIND_FAILED_PORT,
              (unsigned int)v67,
              v2,
              v43,
              v45,
              Endpoint,
              0,
              0,
              0);
          }
        }
        else
        {
          if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x8000) != 0 )
          {
            v69[1] = 0LL;
            v55 = __ROR2__(*(_WORD *)(v2 + 114), 8);
            v69[0] = v2;
            Template_phqp(v41, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v69, v2, v55, 0, 0);
          }
          *(_DWORD *)(v2 + 28) |= 1u;
        }
      }
      goto LABEL_22;
    }
    Endpoint = InetResolveSockAddrToLocalAddressAndAf(
                 (unsigned int)&TcpInetTransport,
                 *(_QWORD *)(v2 + 40),
                 *(_QWORD *)(v2 + 88),
                 (*(unsigned __int8 *)(v2 + 241) >> 2) & 1,
                 *(_QWORD *)(v2 + 184),
                 (__int64)&v58,
                 (__int64)v57,
                 (__int64)&v59,
                 (__int64)&v60);
    if ( Endpoint < 0 )
    {
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 4) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v2 + 48));
        v29 = *(_QWORD *)(v2 + 40);
        v64[0] = v2;
        v64[1] = 0LL;
        v30 = SOCKADDR_SIZE(*(_WORD *)(v29 + 24));
        Template_pqbqqqq(
          v32,
          (unsigned int)&TCP_LISTENER_BIND_FAILED_RESOLUTION,
          (unsigned int)v64,
          v2,
          v30,
          v2 + 184,
          Endpoint,
          v33,
          0,
          v31);
      }
LABEL_54:
      if ( Endpoint < 0 )
        goto LABEL_22;
      goto LABEL_16;
    }
    v34 = v60;
    if ( !v60 || (unsigned int)(*(_DWORD *)(v60 + 24) - 3) > 1 )
    {
      *(_WORD *)(v2 + 112) = v58;
      *(_QWORD *)(v2 + 104) = v59;
      v36 = (*(_DWORD *)(v2 + 28) ^ (8 * v57[0])) & 8;
      *(_QWORD *)(v2 + 96) = v34;
      *(_DWORD *)(v2 + 28) ^= v36;
      Endpoint = 0;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 184) + 2LL);
      *(_WORD *)(v2 + 114) = v16;
      goto LABEL_54;
    }
    memset(&v62[1], 0, 0x28uLL);
    v35 = v59;
    v62[3] = v60;
    v62[0] = *(_QWORD *)(v59 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v59 + 48) + 184LL))(v62);
    if ( v35 != *(_QWORD *)(v2 + 40) )
      InetDereferenceAf(v35);
    Endpoint = -1073741305;
LABEL_22:
    v20 = *(void **)(v2 + 168);
    if ( v20 )
      ObfDereferenceObject(v20);
    if ( Endpoint >= 0 )
    {
      v21 = *(_QWORD *)(v2 + 80);
      if ( v21 )
      {
        Endpoint = WfpAleAuthorizeListen(v21, *(_QWORD *)(v2 + 96), v2);
        if ( Endpoint < 0 && (dword_1C01C6D34 & 4) != 0 )
        {
          v46 = KfRaiseIrql(2u);
          if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 4) != 0 )
          {
            v47 = ((*(_DWORD *)(v2 + 28) >> 3) & 1) != 0;
            if ( ((*(_DWORD *)(v2 + 28) >> 3) & 1) != 0 )
              v48 = 23;
            else
              v48 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
            v49 = *(unsigned __int16 *)(v2 + 114);
            v50 = *(_QWORD *)(v2 + 96);
            v51 = *(_QWORD *)(v2 + 40);
            v65[1] = 0LL;
            v65[0] = v2;
            InetFormatLocalSockAddrAtDispatchLevel(v51, v47, v50, v49);
            v52 = SOCKADDR_SIZE(v48);
            Template_pqbqqqq(
              v53,
              (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_INSPECTION2,
              (unsigned int)v65,
              v2,
              v52,
              v54,
              Endpoint,
              0,
              0,
              0);
          }
          KeLowerIrql(v46);
        }
      }
    }
    if ( Endpoint != 259 )
      TcpCreateListenerInspectComplete(v2, Endpoint);
  }
  while ( a1 );
}
