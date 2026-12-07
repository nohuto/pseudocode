/*
 * XREFs of DpiEnableMsBddFallbackDriver
 * Callers:
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapterThreadImpl
 * Callees:
 *     ?EnableMsBddFallback@DXGADAPTER@@QEAAXEAEAU_GUID@@PEAX@Z
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DxgkAcquireAdapterCoreSync
 *     DxgkAcquireAdapterStopResetSync
 *     DxgkInvalidateQdcCache
 *     DxgkReleaseAdapterCoreSync
 *     DxgkReleaseAdapterStopResetSync
 *     memset
 */

__int64 __fastcall DpiEnableMsBddFallbackDriver(_QWORD *a1, struct _GUID *a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  void (__fastcall *v8)(__int64, __int128 *, __int64, __int64); // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax

  if ( qword_14016B148 )
  {
    v5 = *(_QWORD *)(qword_14016B148 + 64);
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v5 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v5);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 168), 1u);
    if ( *(_QWORD *)(v5 + 4032) )
    {
      v8 = *(void (__fastcall **)(__int64, __int128 *, __int64, __int64))(v5 + 984);
      v9 = *(_QWORD *)(v5 + 48);
      *(struct _GUID *)(v5 + 5784) = *a2;
      LOBYTE(v7) = byte_14016AE9C;
      LOBYTE(v6) = dword_14016B2A0 == 1;
      v8(v9, &xmmword_14016B200, v6, v7);
      *(_OWORD *)(v5 + 5784) = 0LL;
      byte_14016AE9C = 0;
      DxgkAcquireAdapterStopResetSync(*(_QWORD *)(v5 + 4032), 1);
      DxgkAcquireAdapterCoreSync(*(_QWORD *)(v5 + 4032), 2, v10);
      DXGADAPTER::EnableMsBddFallback(*(DXGADAPTER **)(v5 + 4032), 1, a2, a1);
      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v5 + 4032), 2, v11);
      DxgkReleaseAdapterStopResetSync(*(_QWORD *)(v5 + 4032), 1);
      v12 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v5 + 2848), 1u);
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 4245;
      }
      if ( *(_QWORD *)(v5 + 2872) )
      {
        v13 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v5 + 2864), 1u);
        if ( v13 < 0 )
        {
          WdLogSingleEntry1(2LL, v13);
          WdLogGlobalForLineNumber = 4257;
        }
      }
      xmmword_14016B210 = 0LL;
      DWORD2(xmmword_14016B210) = -1;
      xmmword_14016B200 = 0LL;
      memset(&xmmword_14016B220, 0, 0x80uLL);
      dword_14016B2A0 = 4;
      DxgkInvalidateQdcCache();
    }
    if ( *(_BYTE *)(v5 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v5 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 168));
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741637LL);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 4164;
  }
  return result;
}
