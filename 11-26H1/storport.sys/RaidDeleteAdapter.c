/*
 * XREFs of RaidDeleteAdapter
 * Callers:
 *     RaDriverAddDevice
 *     RaidAdapterRemoveDeviceIrp
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     PortFreeDriverParameters
 *     PortFreeRegistryBuffer
 *     RaDeleteBus
 *     RaDeleteMiniport
 *     RaDriverDeleteDevice
 *     RaFreeUniqueTagging
 *     RaidDeleteDeferredQueue
 *     RaidDeleteDma
 *     RaidDeleteResourceList
 *     StorDeleteDictionary
 *     StorDlrmCleanup
 *     StorFreeContiguousIoResources
 *     StorFreeContiguousMemory
 *     StorFreeEventNotificationResources
 *     StorIsMFNDSupported
 */

void __fastcall RaidDeleteAdapter(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rax
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  UNICODE_STRING *v7; // rdx
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  void *v14; // rcx
  KIRQL v15; // bl
  void *v16; // rcx
  _DWORD *v17; // rsi
  USHORT HighestNodeNumber; // ax
  unsigned int v19; // ebx
  unsigned int v20; // ebp
  PSLIST_ENTRY i; // rax
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  signed __int32 v32[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(void **)(a1 + 6064);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'ICaR');
    *(_QWORD *)(a1 + 6064) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 6224);
  if ( v3 )
  {
    v4 = *(void **)(v3 + 48);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'FMaR');
      *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 48LL) = 0LL;
    }
    v5 = *(void **)(*(_QWORD *)(a1 + 6224) + 40LL);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'FMaR');
      *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 40LL) = 0LL;
    }
    v6 = *(void **)(*(_QWORD *)(a1 + 6224) + 112LL);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'FMaR');
      *(_QWORD *)(*(_QWORD *)(a1 + 6224) + 112LL) = 0LL;
    }
    if ( StorIsMFNDSupported(a1) )
    {
      RtlFreeUnicodeString(v7 + 1);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 6224), 'FMaR');
    *(_QWORD *)(a1 + 6224) = 0LL;
  }
  v8 = *(void **)(a1 + 6216);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'FMaR');
    *(_QWORD *)(a1 + 6216) = 0LL;
  }
  StorDlrmCleanup(a1);
  StorFreeEventNotificationResources(*(char **)(a1 + 6272));
  v9 = *(void **)(a1 + 6208);
  *(_QWORD *)(a1 + 6272) = 0LL;
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'ERaR');
    *(_QWORD *)(a1 + 6208) = 0LL;
  }
  PortFreeRegistryBuffer(a1 + 2072);
  *(_DWORD *)(a1 + 2128) = 0;
  RaidDeleteResourceList(a1 + 360);
  RaDeleteMiniport(a1 + 376, *(_BYTE *)(a1 + 4434) == 0);
  if ( *(_DWORD *)(a1 + 944) )
  {
    StorFreeContiguousMemory((_QWORD *)(a1 + 896), a1 + 928);
  }
  v10 = *(_QWORD *)(a1 + 4616);
  if ( v10 )
  {
    StorFreeContiguousIoResources(a1, v10);
    *(_QWORD *)(a1 + 4616) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 4434) )
  {
    RaidDeleteDma((__int64 *)(a1 + 896));
  }
  RaDeleteBus(a1 + 792);
  RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 1072));
  RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 1456));
  v11 = *(void **)(a1 + 2064);
  if ( v11 )
  {
    PortFreeDriverParameters(v11);
    *(_QWORD *)(a1 + 2064) = 0LL;
  }
  v12 = *(void **)(a1 + 4440);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'RDaR');
    *(_QWORD *)(a1 + 4440) = 0LL;
  }
  if ( *(_DWORD *)a1 == 1094997074 && (*(_BYTE *)(a1 + 111) & 4) != 0 )
  {
    RaFreeUniqueTagging(a1);
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 2040));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 5608));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 5792));
  RaDriverDeleteDevice((_QWORD *)a1);
  v13 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 336);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v13 )
  {
    ExFreeCacheAwareRundownProtection(v13);
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  v14 = *(void **)(a1 + 4424);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'rDaR');
    *(_QWORD *)(a1 + 4424) = 0LL;
  }
  if ( (*(_BYTE *)(a1 + 4724) & 1) != 0 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc(&g_RaidDPCRedirectionInitLock);
    if ( _InterlockedExchangeAdd(&g_RaidPerfRedirectRefCount, 0xFFFFFFFF) == 1 )
    {
      g_RaidPerfRedirectGroupCount = 0;
      _InterlockedOr(v32, 0);
      ExFreePoolWithTag(g_RaidPerProcessorState, 'rDaR');
      ExFreePoolWithTag(g_RaidDPCRedirectionProcessors, 'rDaR');
      g_RaidPerProcessorState = 0LL;
      g_RaidDPCRedirectionProcessors = 0LL;
    }
    KeReleaseSpinLock(&g_RaidDPCRedirectionInitLock, v15);
    v16 = *(void **)(a1 + 4744);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 'rDaR');
      *(_QWORD *)(a1 + 4744) = 0LL;
    }
  }
  if ( *(int *)(a1 + 4728) > 1 && *(_QWORD *)(a1 + 4736) )
  {
    v17 = 0LL;
    HighestNodeNumber = KeQueryHighestNodeNumber();
    v19 = 0;
    v20 = HighestNodeNumber + 1;
    if ( HighestNodeNumber != -1 )
    {
      do
      {
        for ( i = ExpInterlockedFlushSList((PSLIST_HEADER)(*(_QWORD *)(a1 + 4736) + ((unsigned __int64)v19 << 6)));
              i;
              i = i->Next )
        {
          v17 = i;
          if ( !HIDWORD(i[1].Next) )
          {
            break;
          }
        }
        if ( !v17[5] )
        {
          break;
        }
        ++v19;
      }
      while ( v19 < v20 );
      ExFreePoolWithTag(v17, 'TCaR');
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 4736), 'TCaR');
    *(_QWORD *)(a1 + 4736) = 0LL;
  }
  v22 = *(void **)(a1 + 4792);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'TEaR');
    *(_QWORD *)(a1 + 4792) = 0LL;
  }
  v23 = *(void **)(a1 + 4944);
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 'MVaR');
    *(_QWORD *)(a1 + 4944) = 0LL;
  }
  StorDeleteDictionary(a1 + 168);
  v24 = *(void **)(a1 + 48);
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 'SDaR');
  }
  v25 = *(void **)(a1 + 5448);
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 'ECaR');
    *(_QWORD *)(a1 + 5448) = 0LL;
  }
  v26 = *(void **)(a1 + 5144);
  if ( v26 )
  {
    ExFreePoolWithTag(v26, 'TEaR');
    *(_QWORD *)(a1 + 5144) = 0LL;
  }
  v27 = *(void **)(a1 + 6120);
  *(_DWORD *)(a1 + 4992) = -1;
  *(_DWORD *)(a1 + 4996) = 0;
  *(_QWORD *)(a1 + 5000) = 0LL;
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 'CTaR');
    *(_QWORD *)(a1 + 6120) = 0LL;
  }
  v28 = *(void **)(a1 + 6128);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 'CTaR');
    *(_QWORD *)(a1 + 6128) = 0LL;
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v29 = *(void **)(a1 + 5680);
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 'rCaR');
      *(_QWORD *)(a1 + 5680) = 0LL;
    }
    v30 = *(void **)(a1 + 5688);
    if ( v30 )
    {
      ExFreePoolWithTag(v30, 'rCaR');
      *(_QWORD *)(a1 + 5688) = 0LL;
    }
  }
  v31 = *(void **)(a1 + 6264);
  if ( v31 )
  {
    IoUnregisterPlugPlayNotificationEx(v31);
    *(_QWORD *)(a1 + 6264) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
