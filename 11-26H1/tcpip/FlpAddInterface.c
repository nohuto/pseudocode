/*
 * XREFs of FlpAddInterface @ 0x140107EC4
 * Callers:
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpLogInterfaceBindFailure @ 0x140106E9C (FlpLogInterfaceBindFailure.c)
 *     FlPktMonRegisterInterface @ 0x14012DA28 (FlPktMonRegisterInterface.c)
 *     FlpAddInterfaceComplete @ 0x14014D5BC (FlpAddInterfaceComplete.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpAddInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY **p_Signature; // r14
  _LIST_ENTRY *v4; // rdi
  _LIST_ENTRY *v5; // rdx
  int v6; // edi
  _QWORD v8[11]; // [rsp+40h] [rbp-58h] BYREF

  Flink = Entry[3].Linkage.Flink;
  p_Signature = (_LIST_ENTRY **)&Entry[5].Signature;
  v4 = Flink[2].Flink;
  v8[0] = FlAddSubInterfaceComplete;
  v5 = v4[13].Blink->Flink;
  v8[3] = (char *)Entry + 88;
  v8[4] = (char *)Flink + 1160;
  v8[1] = v5;
  v8[2] = Entry;
  v8[5] = (char *)Entry + 136;
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[68].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      4,
      0);
  v6 = ((__int64 (__fastcall *)(_QWORD *))v4[13].Blink->Blink->Blink)(v8);
  if ( v6 == 259 )
  {
    KeWaitForSingleObject(&Flink[10].Blink, UserRequest, 0, 0, 0LL);
    v6 = (int)Flink[12].Flink;
  }
  if ( v6 < 0 )
  {
    FlpLogInterfaceBindFailure((int)Flink[68].Blink, WORD2(Flink[2].Flink[5].Blink), 7LL, v6);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&Entry[2]);
    if ( LOBYTE(Entry[3].Linkage.Blink) )
      Flink[18].Blink = *p_Signature;
    v6 = FlpAddInterfaceComplete(Entry);
  }
  FlPktMonRegisterInterface(Entry);
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[68].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      5,
      v6);
  return (unsigned int)v6;
}
