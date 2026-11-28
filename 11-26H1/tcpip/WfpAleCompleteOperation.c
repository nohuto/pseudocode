/*
 * XREFs of WfpAleCompleteOperation @ 0x1401164E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x140008228 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     FwppGetPacketInfo @ 0x14007B0C0 (FwppGetPacketInfo.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400AEF74 (WfpAleDuplicateAleIpsecContext.c)
 *     AlepReferenceLocalAddress @ 0x1400AF0E8 (AlepReferenceLocalAddress.c)
 *     WfpAleReferenceEndpoint_2 @ 0x1400AF674 (WfpAleReferenceEndpoint_2.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleCompleteOperation(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, _QWORD); // rax
  _QWORD *PacketInfo; // rax
  _QWORD *v6; // rsi
  int v7; // eax
  __int16 v8; // bp
  unsigned __int16 v9; // r15
  __int64 v10; // r12
  _QWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rcx
  KIRQL v14; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rbp
  __int64 Signature; // rcx
  _BYTE Source2[80]; // [rsp+30h] [rbp-88h] BYREF

  if ( a2 )
  {
    PacketInfo = FwppGetPacketInfo(a2);
    v6 = PacketInfo;
    if ( PacketInfo )
    {
      if ( PacketInfo != MmBadPointer )
      {
        memset(Source2, 0, sizeof(Source2));
        if ( RtlCompareMemory((const void *)(a1 + 88), Source2, 0x50uLL) != 80 )
        {
          WfpAleDuplicateAleIpsecContext(a1 + 88, (__int64)(v6 + 23));
          _InterlockedIncrement(&gAleASyncCount);
        }
        v7 = *(_DWORD *)(a1 + 12);
        if ( v7 == 5 )
        {
          v12 = *(_QWORD *)(a1 + 224);
          v6[38] = v12;
          AlepReferenceLocalAddress(v12);
          *((_WORD *)v6 + 156) = *(_WORD *)(a1 + 232);
          v13 = *(_QWORD *)(a1 + 208);
          v6[40] = v13;
          WfpAleReferenceEndpoint_2(v13);
          _InterlockedIncrement(&gAleASyncCount);
        }
        else if ( v7 == 3 )
        {
          v8 = *(_WORD *)(a1 + 232);
          v9 = *(_WORD *)(a1 + 250);
          v10 = *(_QWORD *)(a1 + 224);
          v11 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, *(_WORD *)(a1 + 216));
          if ( v11 )
          {
            v14 = KfRaiseIrql(2u);
            v15 = TcpFindAndReferenceTcbHelper((__int64)v11, v10, v8, (_LIST_ENTRY **)(a1 + 234), v9);
            KeLowerIrql(v14);
            InetDereferenceAf(v11);
            if ( v15 )
            {
              Signature = v15[37].Signature;
              if ( Signature )
              {
                WfpAleReferenceEndpoint_2(Signature);
                v6[40] = v15[37].Signature;
                _InterlockedIncrement(&gAleASyncCount);
              }
              TcpDereferenceTcb((__int64)v15);
            }
          }
        }
      }
    }
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 84), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 24);
    *(_BYTE *)(a1 + 81) = 0;
    return v4(a1, 0LL);
  }
  return result;
}
