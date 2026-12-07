/*
 * XREFs of IppNotifyAddressChange
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     IppDadFailed
 *     IppDisconnectInterface
 *     IppFindOrCreateLocalAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppRemoveLocalAddressUnderLock
 *     IppUpdateZoneIndices
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     INETADDR_SETSOCKADDR
 *     IppGetEffectiveDadState
 *     IppTraceAddressChangeNotificationEvent
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppNotifyAddressChange(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v7; // rbp
  _QWORD *Pool2; // rsi
  __int64 v9; // r8
  char EffectiveDadState; // al
  char v11; // al
  sockaddr a[2]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  memset(a, 0, 28);
  v7 = *v3;
  if ( *(_DWORD *)(a1 + 104) != 4 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
      a,
      **(const void ***)(a1 + 16),
      *(SCOPE_ID *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
  }
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'gnpI');
    if ( Pool2 )
    {
      Pool2[2] = a1;
      Pool2[1] = IppNotifyAddressChangeAtPassive;
      *((_DWORD *)Pool2 + 6) = a2;
      *((_DWORD *)Pool2 + 14) = a3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      EffectiveDadState = IppGetEffectiveDadState(a1);
      IppTraceAddressChangeNotificationEvent(a1, a3, 0, a2, EffectiveDadState);
      NetioInsertWorkQueue(v7 + 80, (__int64)Pool2);
      if ( IppWolDebugEnabled && a2 == 2 )
      {
        *(_BYTE *)(a1 + 232) |= 1u;
      }
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
      {
        *(_BYTE *)(a1 + 232) |= 2u;
      }
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"address change notify workitem (IPNG)");
      }
      v11 = IppGetEffectiveDadState(a1);
      IppTraceAddressChangeNotificationEvent(a1, a3, 3, a2, v11);
    }
  }
  else if ( IppWolDebugEnabled )
  {
    if ( a2 == 2 )
    {
      *(_BYTE *)(a1 + 232) |= 4u;
    }
  }
}
