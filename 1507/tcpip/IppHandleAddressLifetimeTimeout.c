/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C0083C88
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0054930 (IppAddressSetTimeout.c)
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0088B54 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008A644 (Ipv6pResetAutoConfiguredAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C0085730 (IppRefreshAddressLifetimes.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppStartUnicastAddressTimer @ 0x1C0087DE8 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A5E48 (IppCreateLocalTemporaryAddress.c)
 *     IppIsInterfaceAoacDormant @ 0x1C01560F0 (IppIsInterfaceAoacDormant.c)
 */

void __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbp
  char v6; // al
  __int64 v7; // r9
  __int16 v8; // ax
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  _QWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
  if ( *(_WORD *)(a1 + 136) )
    return;
  if ( *(_QWORD *)(a1 + 112) != a1 + 112 )
    TtStopTimer(*(_QWORD *)(v2 + 696));
  IppRefreshAddressLifetimes(a2, a1);
  v6 = *(_BYTE *)(a1 + 60);
  if ( (v6 == 68 && !*(_DWORD *)(a1 + 144) || v6 == 69 && *(_DWORD *)(a1 + 144) <= *(_DWORD *)(v5 + 17392))
    && (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
  {
    *(_BYTE *)(v2 + 396) |= 0x10u;
    v7 = 7200LL;
    *(_DWORD *)(a1 + 144) += 7200;
    *(_DWORD *)(a1 + 140) += 7200;
    goto LABEL_17;
  }
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v8 = *(_WORD *)(a1 + 56);
    if ( (v8 & 4) == 0 )
    {
      v9 = *(_DWORD *)(a1 + 144);
      v10 = *(_DWORD *)(v5 + 17392);
      if ( v9 > v10 )
      {
        if ( v9 != -1 )
        {
          v7 = v9 - v10;
          goto LABEL_17;
        }
        return;
      }
      v11 = *(_QWORD **)(a1 + 16);
      v12 = *(_QWORD *)(a1 + 160);
      *(_WORD *)(a1 + 56) = v8 | 4;
      if ( (int)IppCreateLocalTemporaryAddress(*v11, v2, v12, v9, (__int64)&v13) >= 0 )
        IppDereferenceLocalAddress(v13);
    }
  }
  if ( *(_DWORD *)(a1 + 144) )
  {
    if ( *(_DWORD *)(a1 + 104) == 3 )
    {
      *(_DWORD *)(a1 + 104) = 4;
      IppNotifyAddressChange(a1, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 4LL));
    }
    v7 = *(unsigned int *)(a1 + 144);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 104) == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppNotifyAddressChange(a1, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 4LL));
    }
    v7 = *(unsigned int *)(a1 + 140);
    if ( !(_DWORD)v7 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0LL);
      return;
    }
  }
  if ( (_DWORD)v7 != -1 )
LABEL_17:
    IppStartUnicastAddressTimer(v2, a1, a2, v7);
}
