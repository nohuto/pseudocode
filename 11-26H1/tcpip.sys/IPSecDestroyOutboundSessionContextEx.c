/*
 * XREFs of IPSecDestroyOutboundSessionContextEx
 * Callers:
 *     IPSecDestroyOutboundSessionContext
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneOutbound
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPsecCleanupAuthContext
 *     IPsecDerefFwdState
 *     IPSecDeRefSa
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     WfpAleDecrementWaitRef
 */

void __fastcall IPSecDestroyOutboundSessionContextEx(char *Entry, int a2)
{
  volatile signed __int32 *v2; // r14
  __int64 v4; // rsi
  char *v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rdi
  char *v10; // rdi
  __int64 v11; // rax
  volatile signed __int32 *v12; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)Entry + 11);
  v4 = *((_QWORD *)Entry + 12);
  v5 = Entry + 328;
  v12 = 0LL;
  v7 = *((_QWORD *)Entry + 44);
  v13 = v2;
  IPsecCleanupAuthContext(v7, (__int64)v5);
  if ( (*(_DWORD *)Entry & 8) != 0 )
  {
    v8 = *((_QWORD *)Entry + 75);
    if ( v8 )
    {
      IPsecDerefFwdState(v8);
    }
    v9 = (volatile signed __int32 *)*((_QWORD *)Entry + 77);
    v12 = v9;
    if ( a2 )
    {
      PplFreeToLookasideList((__int64)qword_140230CD0, Entry);
    }
  }
  else
  {
    v9 = 0LL;
    if ( a2 )
    {
      v10 = (char *)qword_140230CC0 + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v10[176] )
      {
        PplpLazyInitializeLookasideList((__int64)qword_140230CC0, (__int64)(v10 + 64));
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 64), Entry);
      v9 = 0LL;
    }
  }
  if ( v2 )
  {
    IPSecDeRefSa(v8, &v13);
  }
  if ( v9 )
  {
    IPSecDeRefSa(v8, &v12);
  }
  if ( v4 )
  {
    if ( gAleDebugEnabled )
    {
      v11 = *(_QWORD *)(v4 + 152);
      if ( v11 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 32));
      }
    }
    WfpAleDecrementWaitRef(v4 + 128);
  }
}
