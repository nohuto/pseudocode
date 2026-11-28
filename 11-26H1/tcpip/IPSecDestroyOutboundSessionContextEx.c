/*
 * XREFs of IPSecDestroyOutboundSessionContextEx @ 0x140276820
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x14019AEC0 (IPsecTransformClearTextPacket.c)
 *     IPSecDestroyOutboundSessionContext @ 0x140276700 (IPSecDestroyOutboundSessionContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x1402787B0 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     IPsecDerefFwdState @ 0x140268C18 (IPsecDerefFwdState.c)
 *     IPsecCleanupAuthContext @ 0x14027693C (IPsecCleanupAuthContext.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

void __fastcall IPSecDestroyOutboundSessionContextEx(char *Entry, int a2)
{
  __int64 v2; // r14
  __int64 v4; // rsi
  char *v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdi
  char *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)Entry + 11);
  v4 = *((_QWORD *)Entry + 12);
  v5 = Entry + 328;
  v12 = 0LL;
  v7 = *((_QWORD *)Entry + 44);
  v13 = v2;
  IPsecCleanupAuthContext(v7, v5);
  if ( (*(_DWORD *)Entry & 8) != 0 )
  {
    v8 = *((_QWORD *)Entry + 75);
    if ( v8 )
      IPsecDerefFwdState(v8);
    v9 = *((_QWORD *)Entry + 77);
    v12 = v9;
    if ( a2 )
      PplFreeToLookasideList((__int64)qword_140230CD0, Entry);
  }
  else
  {
    v9 = 0LL;
    if ( a2 )
    {
      v10 = (char *)qword_140230CC0 + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v10[176] )
        PplpLazyInitializeLookasideList((__int64)qword_140230CC0, (__int64)(v10 + 64));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 64), Entry);
      v9 = 0LL;
    }
  }
  if ( v2 )
    IPSecDeRefSa(v8, &v13);
  if ( v9 )
    IPSecDeRefSa(v8, &v12);
  if ( v4 )
  {
    if ( gAleDebugEnabled )
    {
      v11 = *(_QWORD *)(v4 + 152);
      if ( v11 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 32));
    }
    WfpAleDecrementWaitRef(v4 + 128);
  }
}
