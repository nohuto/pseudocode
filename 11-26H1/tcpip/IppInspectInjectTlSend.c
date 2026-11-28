/*
 * XREFs of IppInspectInjectTlSend @ 0x1400B5E20
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x140154C74 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x14004B174 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppInspectInjectTlSend(
        int a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        __int64 a11,
        int a12,
        char a13,
        void *Src,
        ULONG BytesNeeded)
{
  int ThreadObjectCompartmentId; // esi
  __int64 *v20; // r12
  KSPIN_LOCK *v21; // rcx
  int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  _QWORD **v25; // rax
  _QWORD *i; // rcx
  _QWORD *v27; // rdi
  volatile signed __int32 *v28; // rax
  __int16 v29; // ax
  volatile signed __int32 *v31; // rax
  char v32; // cl
  PVOID DataBuffer; // rax
  _QWORD v34[26]; // [rsp+40h] [rbp-F8h] BYREF
  KIRQL v35; // [rsp+198h] [rbp+60h]

  memset(v34, 0, sizeof(v34));
  ThreadObjectCompartmentId = a12;
  v20 = (__int64 *)&Ipv4Global;
  if ( a1 )
    v20 = &Ipv6Global;
  if ( byte_140236822 < 0 )
  {
    v32 = word_14021D9BC;
    if ( a1 )
      v32 = word_1402243BC;
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_SEND,
      &MICROSOFT_TCPIP_PROVIDER,
      a3,
      v32,
      a12,
      0,
      a10);
  }
  if ( !a12 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v35 = KfRaiseIrql(2u);
  v21 = &SpinLock;
  if ( a1 )
    v21 = &qword_140229148;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v21);
  v22 = dword_14022273C;
  v23 = qword_140222740;
  if ( a1 )
    v22 = dword_14022913C;
  v24 = 2LL * (ThreadObjectCompartmentId & (unsigned int)(v22 - 1));
  if ( a1 )
    v23 = qword_140229140;
  v25 = (_QWORD **)(v23 + 8 * v24);
  for ( i = *v25; ; i = (_QWORD *)*i )
  {
    if ( i == v25 )
    {
      v31 = &dword_140222750;
      if ( a1 )
        v31 = &dword_140229150;
      _InterlockedDecrement(v31);
      KeLowerIrql(v35);
      goto LABEL_31;
    }
    v27 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  v28 = &dword_140222750;
  if ( a1 )
    v28 = &dword_140229150;
  _InterlockedDecrement(v28);
  KeLowerIrql(v35);
  if ( v27 )
  {
    if ( a6 && (*(_BYTE *)(a6 + 44) & 1) != 0 )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), BytesNeeded, 0);
      DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a3 + 8), BytesNeeded, 0LL, 1u, 0);
      memmove(DataBuffer, Src, BytesNeeded);
    }
    *(_DWORD *)(a3 + 136) |= 0x1000000u;
    LODWORD(v34[9]) = a5;
    v34[14] = a7;
    v34[18] = a8;
    LODWORD(v34[17]) = a9;
    v34[0] = a3;
    v34[10] = a4;
    v34[3] = a6;
    LOWORD(v34[7]) = a10;
    v34[1] = a11;
    v34[19] = v27;
    if ( !a13 )
    {
      switch ( a10 )
      {
        case 6:
          v29 = 16;
          goto LABEL_26;
        case 17:
          v29 = 6;
LABEL_26:
          LOWORD(v34[6]) = v29;
          LOBYTE(v34[24]) = 1;
          IppSendDatagramsCommon(0, a2, (_DWORD)v20, a11, (__int64)v34);
          return IppDereferenceCompartment(v27);
        case 1:
        case 58:
          v29 = 2;
          goto LABEL_26;
      }
    }
    v29 = -1;
    goto LABEL_26;
  }
LABEL_31:
  *(_DWORD *)(a3 + 140) = -1073741275;
  return NetioDereferenceNetBufferList(a3, 0LL);
}
