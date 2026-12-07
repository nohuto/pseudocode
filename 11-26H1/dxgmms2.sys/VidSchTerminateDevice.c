/*
 * XREFs of VidSchTerminateDevice
 * Callers:
 *     VidSchiCreateDeviceInternal
 *     VidSchTerminateAdapter
 * Callees:
 *     ?DdiDestroyDevice@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 *     VidSchControlVSyncDevice
 *     VidSchFlushDevice
 *     VidSchiCloseProcessAdapterInfo
 *     VidSchiDecrementDeviceReference
 */

__int64 __fastcall VidSchTerminateDevice(__int64 a1)
{
  __int64 v2; // rbp
  unsigned int i; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  void *v7; // rdx
  bool v8; // zf
  HANDLE CurrentProcessId; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v12; // [rsp+70h] [rbp-28h] BYREF

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 3128), 1u);
    _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1960), 1, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 3128));
    v12 = 0LL;
    LODWORD(v12) = 15;
    VidSchFlushDevice(a1, (int *)&v12, 0xFFFFFFFD, 0LL);
    if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
    {
      v7 = *(void **)(a1 + 24);
      if ( v7 )
      {
        ADAPTER_RENDER::DdiDestroyDevice(*(ADAPTER_RENDER **)(v2 + 8), v7);
        v8 = bTracingEnabled == 0;
        *(_QWORD *)(a1 + 24) = 0LL;
        if ( !v8 )
        {
          CurrentProcessId = PsGetCurrentProcessId();
          if ( (byte_14008C2C1 & 8) != 0 )
          {
            McTemplateK0ppqpttqpqp_EtwWriteTransfer(
              v10,
              &EventDestroyDevice,
              v11,
              CurrentProcessId,
              *(_QWORD *)(v2 + 16));
          }
        }
      }
    }
    if ( *(_BYTE *)(v2 + 2500) )
    {
      for ( i = 0; i < *(_DWORD *)(v2 + 48); ++i )
      {
        if ( *(_DWORD *)(a1 + 4LL * i + 1336) )
        {
          *(_DWORD *)(a1 + 4LL * i + 1336) = 1;
          VidSchControlVSyncDevice(a1, 4u, 0, i);
        }
      }
    }
    else if ( *(_DWORD *)(a1 + 1336) )
    {
      *(_DWORD *)(a1 + 1336) = 1;
      VidSchControlVSyncDevice(a1, 4u, 0, 0xFFFFFFFD);
    }
    if ( *(_BYTE *)(a1 + 248) )
    {
      VidSchiCloseProcessAdapterInfo(*(_QWORD *)(a1 + 48), (unsigned int *)v2);
    }
    ExDeleteResourceLite((PERESOURCE)(a1 + 1232));
    VidSchiDecrementDeviceReference((char *)a1, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3952;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"NULL pointer in pVidSchDevice, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
