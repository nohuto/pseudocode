/*
 * XREFs of WfpAleSetOrClearPeerTokenInformation
 * Callers:
 *     HandOffAuthFwIpsecStateToAleEntry
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     WfpAleAcquireTokenInformation
 *     WfpAleDecrementWaitRef
 *     WfpAlepFreePeerTokenInformation
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpSizeTMultiply
 */

__int64 __fastcall WfpAleSetOrClearPeerTokenInformation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int *v5; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 *v10; // r15
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int i; // ebp
  SIZE_T NumberOfBytes[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  NumberOfBytes[0] = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    v8 = 0LL;
    v9 = WfpPoolAllocNonPaged(0x10uLL, 'TPlA', &v16);
    v5 = v16;
    v3 = v9;
    if ( v9
      || (*v16 = a2, (v3 = WfpSizeTMultiply(a2, 0x20uLL, NumberOfBytes)) != 0)
      || (v10 = (__int64 *)(v5 + 2), (v3 = WfpPoolAllocNonPaged(NumberOfBytes[0], 'TPlA', (_QWORD *)v5 + 1)) != 0) )
    {
LABEL_8:
      for ( i = 0; i < (unsigned int)v8; ++i )
      {
        WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v5 + 1) + 32LL * i + 24) + 32LL);
      }
      if ( v5 )
      {
        if ( *((_QWORD *)v5 + 1) )
        {
          WfpPoolFree((void **)v5 + 1);
        }
        WfpPoolFree((void **)&v16);
      }
      if ( v3 )
      {
        WfpReportError(v3, "WfpAleSetOrClearPeerTokenInformation");
      }
      return v3;
    }
    while ( (unsigned int)v8 < a2 )
    {
      v11 = *v10;
      v12 = 32LL * (unsigned int)v8;
      *(_OWORD *)(v12 + v11) = *(_OWORD *)(a3 + 24 * v8);
      *(_QWORD *)(v12 + v11 + 16) = *(_QWORD *)(a3 + 24 * v8 + 16);
      v3 = WfpAleAcquireTokenInformation((_DWORD *)(*v10 + (v12 | 0x10)), (_QWORD *)(*v10 + (v12 | 0x18)));
      if ( v3 )
      {
        goto LABEL_8;
      }
      v8 = (unsigned int)(v8 + 1);
    }
  }
  if ( *(_QWORD *)(a1 + 248) )
  {
    WfpAlepFreePeerTokenInformation((void **)(a1 + 248));
  }
  *(_QWORD *)(a1 + 248) = v5;
  return v3;
}
