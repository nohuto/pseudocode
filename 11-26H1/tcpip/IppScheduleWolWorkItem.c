/*
 * XREFs of IppScheduleWolWorkItem @ 0x14012393C
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x140086030 (IppNotifyAddressChangeAtPassive.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IpFlcUpdateInterface @ 0x1400CFA20 (IpFlcUpdateInterface.c)
 *     IppHandleWolContextEviction @ 0x14018EA60 (IppHandleWolContextEviction.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // r10
  _QWORD *v10; // r11
  bool v11; // al

  Pool2 = ExAllocatePool2(64LL, 48LL, 1735290953LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    v10 = (_QWORD *)(Pool2 + 24);
    if ( a1 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        __fastfail(0xEu);
      *v10 = a1;
    }
    if ( a2 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
      *(_QWORD *)(v8 + 32) = a2;
      a1 = *(_QWORD *)(a2 + 8);
    }
    *(_BYTE *)(v8 + 41) = (*(_BYTE *)(a1 + 412) & 4) != 0;
    *(_BYTE *)(v8 + 42) = *(_BYTE *)(a1 + 412) & 1;
    v11 = (*(_BYTE *)(a1 + 412) & 2) != 0;
    *(_BYTE *)(v8 + 40) = a3;
    *(_BYTE *)(v8 + 43) = v11;
    *(_QWORD *)(v8 + 8) = IppSetWolParametersWorker;
    *(_QWORD *)(v8 + 16) = v10;
    NetioInsertWorkQueue(a1 + 248, v8);
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 232) |= 0x10u;
    return 0LL;
  }
  else
  {
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 232) |= 0x20u;
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"set wol workitem (IPNG)");
    return 3221225626LL;
  }
}
