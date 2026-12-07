/*
 * XREFs of DpiDisableMsBddFallbackDriver
 * Callers:
 *     DpiDisableMsBddFallbackDriverWorkItem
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
 */

__int64 __fastcall DpiDisableMsBddFallbackDriver(struct _GUID *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r8
  NTSTATUS v6; // eax
  void (__fastcall *v7)(__int64, __int128 *); // rax
  __int64 v8; // rcx

  if ( qword_14016B148 )
  {
    v3 = *(_QWORD *)(qword_14016B148 + 64);
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v3);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 168), 1u);
    DxgkAcquireAdapterStopResetSync(*(_QWORD *)(v3 + 4032), 1);
    DxgkAcquireAdapterCoreSync(*(_QWORD *)(v3 + 4032), 2, v4);
    DXGADAPTER::EnableMsBddFallback(*(DXGADAPTER **)(v3 + 4032), 0, a1, 0LL);
    DxgkReleaseAdapterCoreSync(*(_QWORD *)(v3 + 4032), 2, v5);
    DxgkReleaseAdapterStopResetSync(*(_QWORD *)(v3 + 4032), 1);
    v6 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v3 + 2848), 0);
    if ( *(_QWORD *)(v3 + 2872) )
    {
      v6 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v3 + 2864), 0);
    }
    if ( v6 < 0 )
    {
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 4377;
    }
    v7 = *(void (__fastcall **)(__int64, __int128 *))(v3 + 992);
    v8 = *(_QWORD *)(v3 + 48);
    *(struct _GUID *)(v3 + 5784) = *a1;
    v7(v8, &xmmword_14016B200);
    *(_OWORD *)(v3 + 5784) = 0LL;
    dword_14016B2A0 = 2;
    DxgkInvalidateQdcCache();
    if ( *(_BYTE *)(v3 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741637LL);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 4319;
  }
  return result;
}
