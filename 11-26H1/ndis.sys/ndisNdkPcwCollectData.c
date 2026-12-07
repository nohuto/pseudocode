/*
 * XREFs of ndisNdkPcwCollectData
 * Callers:
 *     ?ndisNdkPcwProviderCallback@@YAJW4_PCW_CALLBACK_TYPE@@PEAT_PCW_CALLBACK_INFORMATION@@PEAX@Z
 * Callees:
 *     ndisNdkPcwCollectMiniportStats
 */

__int64 __fastcall ndisNdkPcwCollectData(__int64 a1)
{
  NTSTATUS v2; // edi
  struct _NDIS_NDK_BLOCK *i; // rbx
  int v4; // eax

  v2 = STATUS_UNSUCCESSFUL;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&ndisPcwMutex, 0);
  for ( i = NdkPcwNdkBlockList; i; i = *(struct _NDIS_NDK_BLOCK **)i )
  {
    v4 = *(_DWORD *)(a1 + 16);
    if ( v4 == -1 )
    {
      v2 = ndisNdkPcwCollectMiniportStats((__int64)i, *(_PCW_BUFFER **)(a1 + 24));
      if ( v2 < 0 )
      {
        break;
      }
    }
    else if ( v4 == *((_DWORD *)i + 5) )
    {
      v2 = ndisNdkPcwCollectMiniportStats((__int64)i, *(_PCW_BUFFER **)(a1 + 24));
      break;
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)&ndisPcwMutex, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
