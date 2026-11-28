/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x140097130
 * Callers:
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x140096FF8 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1400CC1A4 (Ipv6pResetAutoConfiguredAddresses.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x140097380 (IppRefreshAddressLifetimes.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DB89C (IppCreateLocalTemporaryAddress.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppTraceDadStateChangeEvent @ 0x14010D220 (IppTraceDadStateChangeEvent.c)
 *     IppIsInterfaceAoacDormant @ 0x14011DC04 (IppIsInterfaceAoacDormant.c)
 *     IppStartUnicastAddressTimer @ 0x14011E114 (IppStartUnicastAddressTimer.c)
 *     TcpipPowerQueryPowerPolicy @ 0x140139564 (TcpipPowerQueryPowerPolicy.c)
 */

void __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v5; // r13
  __int64 *v6; // rdx
  int PowerPolicy; // eax
  char v8; // cl
  char v9; // r15
  unsigned int *v10; // rsi
  __int16 v11; // ax
  unsigned int v12; // ecx
  unsigned int v13; // r9d
  _QWORD *v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  int v18; // r8d
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // r8d

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  if ( *(_WORD *)(a1 + 136) )
    return;
  v6 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v6 != v6 )
    TtStopTimer(v2[87], v6);
  IppRefreshAddressLifetimes(a2, a1, 15LL);
  PowerPolicy = TcpipPowerQueryPowerPolicy();
  v8 = *(_BYTE *)(a1 + 60);
  v9 = PowerPolicy;
  if ( v8 == 68 )
  {
    if ( *(_DWORD *)(a1 + 176) )
    {
LABEL_6:
      v10 = (unsigned int *)(a1 + 176);
      goto LABEL_7;
    }
LABEL_19:
    if ( PowerPolicy != 1 || TcpipPowerEnteredLowPowerState || (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
    {
      *((_BYTE *)v2 + 396) |= 8u;
      *(_QWORD *)(a1 + 172) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 172)), (__m128i)_xmm).m128i_u64[0];
      if ( (byte_140236822 & 4) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v2 + 2),
          2,
          v9);
      v19 = 7200LL;
      goto LABEL_31;
    }
    goto LABEL_6;
  }
  v10 = (unsigned int *)(a1 + 176);
  if ( v8 == 69 && *v10 <= *(_DWORD *)(v5 + 19832) )
    goto LABEL_19;
LABEL_7:
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v11 = *(_WORD *)(a1 + 56);
    if ( (v11 & 4) == 0 )
    {
      v12 = *(_DWORD *)(v5 + 19832);
      v13 = *v10;
      if ( *v10 > v12 )
      {
        if ( v13 == -1 )
          return;
        v19 = v13 - v12;
        goto LABEL_31;
      }
      v14 = *(_QWORD **)(a1 + 16);
      v15 = *(_QWORD *)(a1 + 192);
      *(_WORD *)(a1 + 56) = v11 | 4;
      if ( (int)IppCreateLocalTemporaryAddress(*v14, v2, v15) >= 0 )
        IppDereferenceLocalAddress(0LL);
    }
  }
  v16 = *(_DWORD *)(a1 + 104);
  if ( *v10 )
  {
    if ( v16 == 3 )
    {
      *(_DWORD *)(a1 + 104) = 4;
      IppTraceDadStateChangeEvent(a1, 3LL, 4LL, 0LL);
      IppNotifyAddressChange(a1, 0LL, 2LL);
      IppInvalidateDestinationCache(*v2, v20, v21);
    }
    v19 = *v10;
  }
  else
  {
    if ( v16 == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4LL, 3LL, 0LL);
      IppNotifyAddressChange(a1, 0LL, 4LL);
      IppInvalidateDestinationCache(*v2, v17, v18);
    }
    v19 = *(unsigned int *)(a1 + 172);
    if ( !(_DWORD)v19 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0LL);
      return;
    }
  }
  if ( (_DWORD)v19 != -1 )
LABEL_31:
    IppStartUnicastAddressTimer(v2, a1, a2, v19);
}
