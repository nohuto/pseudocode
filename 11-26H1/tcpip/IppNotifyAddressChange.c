/*
 * XREFs of IppNotifyAddressChange @ 0x140097AC4
 * Callers:
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateZoneIndices @ 0x1401145CC (IppUpdateZoneIndices.c)
 *     IppDisconnectInterface @ 0x14012F670 (IppDisconnectInterface.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x14008693C (IppTraceAddressChangeNotificationEvent.c)
 *     IppGetEffectiveDadState @ 0x1400869C0 (IppGetEffectiveDadState.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppNotifyAddressChange(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v7; // rbp
  __int64 result; // rax
  __int64 Pool2; // rsi
  __int64 v10; // r8
  char EffectiveDadState; // al
  char v12; // al
  _BYTE v13[32]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  memset(v13, 0, 28);
  v7 = *v3;
  result = 0LL;
  if ( *(_DWORD *)(a1 + 104) != 4 )
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
               (__int64)v13,
               **(__int128 ***)(a1 + 16),
               *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
               0);
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 16) = a1;
      *(_QWORD *)(Pool2 + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(Pool2 + 24) = a2;
      *(_DWORD *)(Pool2 + 56) = a3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      EffectiveDadState = IppGetEffectiveDadState(a1);
      IppTraceAddressChangeNotificationEvent(a1, a3, 0, a2, EffectiveDadState);
      result = NetioInsertWorkQueue(v7 + 80, Pool2);
      if ( IppWolDebugEnabled && a2 == 2 )
        *(_BYTE *)(a1 + 232) |= 1u;
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
        *(_BYTE *)(a1 + 232) |= 2u;
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"address change notify workitem (IPNG)");
      v12 = IppGetEffectiveDadState(a1);
      return IppTraceAddressChangeNotificationEvent(a1, a3, 3, a2, v12);
    }
  }
  else if ( IppWolDebugEnabled )
  {
    if ( a2 == 2 )
      *(_BYTE *)(a1 + 232) |= 4u;
  }
  return result;
}
