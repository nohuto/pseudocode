/*
 * XREFs of IppInspectInjectForward @ 0x1400D7D10
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1400D7BE0 (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x14004B174 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppForwardPacketsPostInspection @ 0x14008F680 (IppForwardPacketsPostInspection.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppGetForwardInjectionParameters @ 0x1400D9788 (IppGetForwardInjectionParameters.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppInspectInjectForward(int a1, int a2, int a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  int *v6; // r15
  unsigned int LockArray_high; // eax
  __int64 v11; // r9
  bool v12; // zf
  char v13; // r13
  char v14; // cl
  PVOID v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rcx
  int ForwardInjectionParameters; // eax
  PVOID v21; // r12
  int PacketCount; // eax
  __int64 v23; // rcx
  PVOID v24; // rsi
  volatile signed __int64 *v25; // r14
  __int64 v26; // r13
  __int64 i; // rax
  __int64 (__fastcall *v28)(); // rax
  int v29; // eax
  __int64 (__fastcall *v30)(); // rax
  int v31; // eax
  char v32; // cl
  bool v33; // cf
  _DWORD *v34; // r8
  PVOID v35; // rdx
  int v36; // edx
  __int64 v37; // rdx
  char *v38; // rcx
  char *v39; // rcx
  int v40; // [rsp+30h] [rbp-41h]
  int v41; // [rsp+60h] [rbp-11h] BYREF
  int v42; // [rsp+64h] [rbp-Dh]
  PVOID P; // [rsp+68h] [rbp-9h] BYREF
  PVOID v44; // [rsp+70h] [rbp-1h] BYREF
  PVOID Context; // [rsp+78h] [rbp+7h] BYREF
  __int64 v46; // [rsp+80h] [rbp+Fh] BYREF
  PVOID v47[7]; // [rsp+88h] [rbp+17h] BYREF
  int v48; // [rsp+D0h] [rbp+5Fh] BYREF
  char v49; // [rsp+E8h] [rbp+77h]

  v49 = a4;
  v5 = a5;
  v6 = &Ipv4Global;
  v46 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v47[0] = 0LL;
  v44 = 0LL;
  Context = 0LL;
  v11 = *((_QWORD *)qword_1402309F0 + LockArray_high);
  P = 0LL;
  v48 = 0;
  v41 = 0;
  v12 = *(_DWORD *)(v11 + 21508) == 0;
  v42 = *(_DWORD *)(v11 + 21508);
  v13 = !v12;
  if ( a1 )
    v6 = (int *)&Ipv6Global;
  if ( (byte_14023682F & 0x10) != 0 )
  {
    v14 = word_14021D9BC;
    if ( a1 )
      v14 = word_1402243BC;
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_FORWARD,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      v14,
      a2,
      a3,
      0);
  }
  v15 = PplAllocateFromLookasideList((__int64)IppControlPool);
  v17 = (__int64)v15;
  if ( v15 )
  {
    memset(v15, 0, 0x150uLL);
    *(_BYTE *)(v17 + 185) |= 1u;
    ForwardInjectionParameters = IppGetForwardInjectionParameters(
                                   (_DWORD)v6,
                                   *(_QWORD *)(v5 + 8),
                                   a2,
                                   a3,
                                   v13,
                                   (__int64)v47,
                                   (__int64)&v44,
                                   (__int64)&Context,
                                   (__int64)&P,
                                   (__int64)&v48);
    v21 = v47[0];
    *(_DWORD *)(v5 + 140) = ForwardInjectionParameters;
    if ( ForwardInjectionParameters >= 0 )
    {
      *(_DWORD *)(v5 + 136) |= 0x1000000u;
      *(_BYTE *)(v17 + 184) |= 0x40u;
      v24 = Context;
      *(_QWORD *)(v17 + 224) = Context;
      *(_QWORD *)(v17 + 8) = v5;
      *(_QWORD *)(v17 + 200) = v21;
      v26 = *(_QWORD *)(v5 + 8);
      LODWORD(v46) = v46 | 0x20;
      for ( i = v26; i; *(_QWORD *)(v5 + 8) = i )
      {
        v28 = off_14021D9F8;
        if ( a1 )
          v28 = off_1402243F8;
        v29 = ((__int64 (__fastcall *)(__int64, __int64 *))v28)(v17, &v46);
        *(_DWORD *)(v5 + 140) = v29;
        if ( v29 < 0 )
        {
          *(_QWORD *)(v5 + 8) = v26;
          goto LABEL_17;
        }
        i = **(_QWORD **)(v5 + 8);
      }
      *(_QWORD *)(v5 + 8) = v26;
      v30 = off_14021DA50;
      if ( a1 )
        v30 = off_140224450;
      v31 = ((__int64 (__fastcall *)(_QWORD))v30)(*(_QWORD *)(v17 + 248));
      v32 = *(_BYTE *)(v17 + 185);
      *(_BYTE *)(v17 + 184) |= 0x80u;
      v25 = (volatile signed __int64 *)P;
      v33 = v49 != 0;
      v49 = -v49;
      v34 = P;
      v35 = v44;
      *(_DWORD *)(v17 + 256) = v31;
      *(_QWORD *)(v17 + 216) = v34;
      *(_BYTE *)(v17 + 185) = (v33 ? 0 : 0x20) | v32 & 0xDF;
      if ( IppForwardPacketsPostInspection(v6, (__int64)v35, v34, v17, &v48, &v41) )
      {
        if ( v42 )
        {
          v37 = 112LL * HIDWORD(KeGetPcr()[1].LockArray);
          if ( v6 == &Ipv4Global )
            v38 = (char *)ForwardInjectionPerProcessorState + 88;
          else
            v38 = (char *)ForwardInjectionPerProcessorState + 104;
          v39 = &v38[v37];
          **(_QWORD **)v39 = v17;
          *(_QWORD *)v39 = v17;
        }
        else
        {
          IppFragmentPackets((__int64)v6, (_QWORD *)v17);
        }
        v25 = 0LL;
        v24 = 0LL;
        v5 = 0LL;
        v17 = 0LL;
      }
      else
      {
        v36 = v48;
        v40 = v41;
        *(_DWORD *)(v5 + 140) = -1073741670;
        IppDiscardReceivedPackets((__int64)v6, v36, 0LL, (__int64)v24, v5, 3, v40);
      }
    }
    else
    {
      PacketCount = IppGetPacketCount(v5);
      v23 = (unsigned __int16)word_14021D9BC;
      if ( a1 )
        LOWORD(v23) = word_1402243BC;
      IppLogPacketDiscard(v23, 256LL, 0LL, 0LL, v48, PacketCount, 1, v5, 0LL, 3, -536854225);
      v24 = Context;
LABEL_17:
      v25 = (volatile signed __int64 *)P;
    }
    if ( v25 )
      IppDereferenceNeighbor(v25);
    if ( v24 )
      IppDereferenceSubInterface(v24);
    if ( v44 )
      IppDereferenceInterface(v44);
    if ( v21 )
      IppDereferenceCompartment(v21);
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"inspect inject control (IPNG)");
    *(_DWORD *)(v5 + 140) = -1073741670;
    v18 = IppGetPacketCount(v5);
    v19 = (unsigned __int16)word_14021D9BC;
    if ( a1 )
      LOWORD(v19) = word_1402243BC;
    IppLogPacketDiscard(v19, 256LL, 0LL, 0LL, 264, v18, 1, v5, 0LL, 3, -536854226);
  }
  if ( v5 )
    NetioDereferenceNetBufferList(v5, 0LL);
  if ( v17 )
    PplFreeToLookasideList((__int64)IppControlPool, (void *)v17);
}
