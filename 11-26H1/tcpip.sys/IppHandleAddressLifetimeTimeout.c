/*
 * XREFs of IppHandleAddressLifetimeTimeout
 * Callers:
 *     IppAddressSetTimeout
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     Ipv6pResetAutoConfiguredAddresses
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress
 * Callees:
 *     IppCreateLocalTemporaryAddress
 *     IppDereferenceLocalAddress
 *     IppInvalidateDestinationCache
 *     IppIsInterfaceAoacDormant
 *     IppNotifyAddressChange
 *     IppRefreshAddressLifetimes
 *     IppRemoveLocalAddressUnderLock
 *     IppStartUnicastAddressTimer
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qqq_EtwWriteTransfer
 *     TcpipPowerQueryPowerPolicy
 *     TtStopTimer
 */

void __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v5; // r13
  _QWORD *v6; // rdx
  int PowerPolicy; // eax
  char v8; // cl
  char v9; // r15
  int *v10; // rsi
  __int16 v11; // ax
  unsigned int v12; // ecx
  __int64 v13; // r9
  _QWORD **v14; // rcx
  _DWORD *v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 *v22; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  v22 = 0LL;
  if ( *(_WORD *)(a1 + 136) )
  {
    return;
  }
  v6 = (_QWORD *)(a1 + 112);
  if ( (_QWORD *)*v6 != v6 )
  {
    TtStopTimer(v2[87], (__int64)v6);
  }
  IppRefreshAddressLifetimes(a2, (_DWORD *)a1, 15);
  PowerPolicy = TcpipPowerQueryPowerPolicy();
  v8 = *(_BYTE *)(a1 + 60);
  v9 = PowerPolicy;
  if ( v8 != 68 )
  {
    v10 = (int *)(a1 + 176);
    if ( v8 != 69 || (unsigned int)*v10 > *(_DWORD *)(v5 + 19832) )
    {
      goto LABEL_7;
    }
    goto LABEL_19;
  }
  if ( !*(_DWORD *)(a1 + 176) )
  {
LABEL_19:
    if ( PowerPolicy != 1 || TcpipPowerEnteredLowPowerState || IppIsInterfaceAoacDormant((__int64)v2) )
    {
      *((_BYTE *)v2 + 396) |= 8u;
      *(_QWORD *)(a1 + 172) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 172)), (__m128i)_xmm).m128i_u64[0];
      if ( (unk_140236822 & 4) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
          &MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v2 + 2),
          2,
          v9);
      }
      IppStartUnicastAddressTimer((__int64)v2, a1, a2, 7200);
      return;
    }
  }
  v10 = (int *)(a1 + 176);
LABEL_7:
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v11 = *(_WORD *)(a1 + 56);
    if ( (v11 & 4) == 0 )
    {
      v12 = *(_DWORD *)(v5 + 19832);
      v13 = (unsigned int)*v10;
      if ( (unsigned int)v13 > v12 )
      {
        if ( (_DWORD)v13 != -1 )
        {
          IppStartUnicastAddressTimer((__int64)v2, a1, a2, v13 - v12);
        }
        return;
      }
      v14 = *(_QWORD ***)(a1 + 16);
      v15 = *(_DWORD **)(a1 + 192);
      *(_WORD *)(a1 + 56) = v11 | 4;
      if ( (int)IppCreateLocalTemporaryAddress(*v14, (__int64)v2, v15, v13, &v22) >= 0 )
      {
        IppDereferenceLocalAddress((__int64)v22);
      }
    }
  }
  v16 = *(_DWORD *)(a1 + 104);
  if ( *v10 )
  {
    if ( v16 == 3 )
    {
      *(_DWORD *)(a1 + 104) = 4;
      IppTraceDadStateChangeEvent(a1, 3, 4, 0);
      IppNotifyAddressChange(a1, 0, 2);
      IppInvalidateDestinationCache(*v2, v20, v21);
    }
    v19 = *v10;
  }
  else
  {
    if ( v16 == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4, 3, 0);
      IppNotifyAddressChange(a1, 0, 4);
      IppInvalidateDestinationCache(*v2, v17, v18);
    }
    v19 = *(_DWORD *)(a1 + 172);
    if ( !v19 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0);
      return;
    }
  }
  if ( v19 != -1 )
  {
    IppStartUnicastAddressTimer((__int64)v2, a1, a2, v19);
  }
}
