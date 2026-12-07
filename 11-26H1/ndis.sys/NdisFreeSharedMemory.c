/*
 * XREFs of NdisFreeSharedMemory
 * Callers:
 *     <none>
 * Callees:
 *     ??0NdisFreeSharedMemoryTelemetry@@QEAA@PEBU_NDIS_SHARED_MEMORY_BLOCK@@@Z
 *     ??1NdisFreeSharedMemoryTelemetry@@QEAA@XZ
 *     ??1NdisStatisticalStopwatch@@QEAA@XZ
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisFreeSharedMemory(NDIS_HANDLE NdisHandle, NDIS_HANDLE AllocationHandle)
{
  NDIS_HANDLE v4; // rsi
  char v5; // al
  int v6; // ecx
  KIRQL v7; // r9
  _QWORD *v8; // rdx
  NDIS_HANDLE *v9; // rcx
  _QWORD *v10; // r8
  NDIS_HANDLE *v11; // rdx
  struct _NDIS_SG_DMA_BLOCK *v12; // rbp
  _DMA_ADAPTER *DmaAdapterObject; // rcx
  NDIS_HANDLE *v14; // rdx
  NDIS_HANDLE *v15; // rcx
  int MessageGuid; // [rsp+20h] [rbp-128h]
  int v17; // [rsp+30h] [rbp-118h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-110h]
  LARGE_INTEGER v19[26]; // [rsp+40h] [rbp-108h] BYREF

  v4 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0x47u,
      (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
      AllocationHandle);
  }
  _InterlockedIncrement64(&qword_140124F48);
  v17 = 6;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  NdisFreeSharedMemoryTelemetry::NdisFreeSharedMemoryTelemetry(
    (NdisFreeSharedMemoryTelemetry *)v19,
    (const struct _NDIS_SHARED_MEMORY_BLOCK *)AllocationHandle);
  if ( NdisHandle )
  {
    v5 = *(_BYTE *)NdisHandle;
    if ( *(_BYTE *)NdisHandle == 18 )
    {
      v4 = NdisHandle;
      NdisHandle = (NDIS_HANDLE)*((_QWORD *)NdisHandle + 2);
    }
    else if ( v5 != 17 )
    {
      if ( v5 != 1 )
      {
        goto LABEL_4;
      }
      NdisHandle = 0LL;
    }
    if ( AllocationHandle && NdisHandle )
    {
      v6 = *((_DWORD *)AllocationHandle + 12);
      if ( (v6 & 0x3F) == 1 )
      {
        v12 = (struct _NDIS_SG_DMA_BLOCK *)*((_QWORD *)NdisHandle + 63);
        if ( v12 )
        {
          DmaAdapterObject = v12->DmaAdapterObject;
          if ( DmaAdapterObject )
          {
            LOBYTE(MessageGuid) = 1;
            ((void (__fastcall *)(_DMA_ADAPTER *, _QWORD, _QWORD, _QWORD, int))DmaAdapterObject->DmaOperations->FreeCommonBuffer)(
              DmaAdapterObject,
              *((unsigned int *)AllocationHandle + 36),
              *((_QWORD *)AllocationHandle + 13),
              *((_QWORD *)AllocationHandle + 19),
              MessageGuid);
            ndisDereferenceDmaAdapter(v12);
            goto LABEL_14;
          }
        }
      }
      else
      {
        if ( (v6 & 0x3F) == 2 )
        {
          MmFreeContiguousMemorySpecifyCache(
            *((PVOID *)AllocationHandle + 19),
            *((unsigned int *)AllocationHandle + 36),
            MmCached);
LABEL_14:
          _InterlockedAdd64(&qword_140124F58, *((unsigned int *)AllocationHandle + 36));
          v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisHandle + 12);
          *((_QWORD *)NdisHandle + 65) = KeGetCurrentThread();
          v8 = *(_QWORD **)AllocationHandle;
          if ( *(NDIS_HANDLE *)(*(_QWORD *)AllocationHandle + 8LL) == AllocationHandle )
          {
            v9 = (NDIS_HANDLE *)*((_QWORD *)AllocationHandle + 1);
            if ( *v9 == AllocationHandle )
            {
              *v9 = v8;
              v8[1] = v9;
              if ( v4 )
              {
                v14 = (NDIS_HANDLE *)*((_QWORD *)AllocationHandle + 2);
                if ( v14[1] != (char *)AllocationHandle + 16 )
                {
                  goto LABEL_20;
                }
                v15 = (NDIS_HANDLE *)*((_QWORD *)AllocationHandle + 3);
                if ( *v15 != (char *)AllocationHandle + 16 )
                {
                  goto LABEL_20;
                }
                *v15 = v14;
                v14[1] = v15;
              }
              v10 = (_QWORD *)*((_QWORD *)AllocationHandle + 4);
              if ( (NDIS_HANDLE)v10[1] == (char *)AllocationHandle + 32 )
              {
                v11 = (NDIS_HANDLE *)*((_QWORD *)AllocationHandle + 5);
                if ( *v11 == (char *)AllocationHandle + 32 )
                {
                  *v11 = v10;
                  v10[1] = v11;
                  *((_QWORD *)NdisHandle + 65) = 0LL;
                  KeReleaseSpinLock((PKSPIN_LOCK)NdisHandle + 12, v7);
                  ExFreePoolWithTag(AllocationHandle, 0);
                  goto LABEL_4;
                }
              }
            }
          }
LABEL_20:
          __fastfail(3u);
        }
        if ( (v6 & 4) != 0 )
        {
          if ( v4 )
          {
            goto LABEL_14;
          }
LABEL_34:
          (*((void (__fastcall **)(_QWORD, _QWORD))AllocationHandle + 10))(
            *((_QWORD *)AllocationHandle + 11),
            *((_QWORD *)AllocationHandle + 12));
          goto LABEL_14;
        }
        if ( (v6 & 8) != 0 )
        {
          goto LABEL_34;
        }
      }
    }
  }
LABEL_4:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0x48u,
      (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids);
  }
  NdisFreeSharedMemoryTelemetry::~NdisFreeSharedMemoryTelemetry(v19);
  NdisStatisticalStopwatch::~NdisStatisticalStopwatch((NdisStatisticalStopwatch *)&v17);
}
