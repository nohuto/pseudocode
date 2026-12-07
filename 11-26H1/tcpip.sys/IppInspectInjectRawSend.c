/*
 * XREFs of IppInspectInjectRawSend
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceCompartment
 *     IppInitializeSessionState
 *     IppSendDatagramsCommon
 *     IppUninitializeSessionState
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall IppInspectInjectRawSend(
        int a1,
        int ThreadObjectCompartmentId,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 *v9; // r13
  bool v10; // bp
  KIRQL v11; // al
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // r12
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD **v17; // rax
  _QWORD *i; // rcx
  _QWORD *v19; // rbx
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rax
  unsigned __int16 v22; // cx
  _QWORD v24[26]; // [rsp+50h] [rbp-198h] BYREF
  _BYTE v25[128]; // [rsp+120h] [rbp-C8h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  v9 = (__int64 *)&Ipv4Global;
  v10 = 1;
  if ( a1 )
  {
    v9 = &Ipv6Global;
  }
  if ( unk_140236822 < 0 )
  {
    v22 = word_14021D9BC;
    if ( a1 )
    {
      v22 = word_1402243BC;
    }
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_RAW_SEND,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      v22,
      ThreadObjectCompartmentId,
      0,
      0);
  }
  if ( a4 )
  {
    v10 = (*(_BYTE *)(a4 + 44) & 1) == 0;
  }
  if ( !ThreadObjectCompartmentId )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v11 = KfRaiseIrql(2u);
  v12 = &SpinLock;
  v13 = v11;
  if ( a1 )
  {
    v12 = &qword_140229148;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v12);
  v14 = dword_14022273C;
  v15 = qword_140222740;
  if ( a1 )
  {
    v14 = dword_14022913C;
  }
  v16 = 2LL * (ThreadObjectCompartmentId & (unsigned int)(v14 - 1));
  if ( a1 )
  {
    v15 = qword_140229140;
  }
  v17 = (_QWORD **)(v15 + 8 * v16);
  for ( i = *v17; ; i = (_QWORD *)*i )
  {
    if ( i == v17 )
    {
      v21 = &dword_140222750;
      if ( a1 )
      {
        v21 = &dword_140229150;
      }
      _InterlockedDecrement(v21);
      KeLowerIrql(v13);
      goto LABEL_30;
    }
    v19 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  v20 = &dword_140222750;
  if ( a1 )
  {
    v20 = &dword_140229150;
  }
  _InterlockedDecrement(v20);
  KeLowerIrql(v13);
  if ( !v19 )
  {
LABEL_30:
    *(_DWORD *)(a5 + 140) = -1073741275;
    NetioDereferenceNetBufferList(a5, 0LL);
    return;
  }
  if ( v10 )
  {
    IppInitializeSessionState((__int64)v25);
    v25[44] |= 1u;
    v24[3] = v25;
  }
  else
  {
    v24[3] = a4;
  }
  *(_DWORD *)(a5 + 136) |= 0x1000000u;
  LOWORD(v24[6]) = -1;
  v24[19] = v19;
  v24[0] = a5;
  LOBYTE(v24[24]) = 1;
  IppSendDatagramsCommon(0, 32 * (a6 & 1), (__int64)v9, a3, v24);
  if ( v10 )
  {
    IppUninitializeSessionState((__int64)v25);
  }
  IppDereferenceCompartment(v19);
}
