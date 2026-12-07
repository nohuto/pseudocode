/*
 * XREFs of NvmeAdapterStorMQControllerRemoveWorker
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterDeleteNvmeController
 *     NvmeControllerRemove
 *     NvmeControllerSetStorMQProperty
 *     NvmeControllerTerminateCommandTimeoutDetectThread
 *     RaidCaptureLivedumpInternal
 */

void __fastcall NvmeAdapterStorMQControllerRemoveWorker(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  bool v4; // zf
  __int64 v5; // rdi
  char **v6; // r8
  PVOID *v7; // rdx
  signed __int32 v8[8]; // [rsp+0h] [rbp-48h] BYREF
  char *v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF
  LARGE_INTEGER v11; // [rsp+68h] [rbp+20h] BYREF

  v11.QuadPart = 0LL;
  v4 = *((_DWORD *)Context + 164) == 0;
  v5 = *((_QWORD *)Context + 16);
  v9 = Context;
  if ( v4
    || (v11.QuadPart = -100000000LL, KeWaitForSingleObject(Context + 256, Executive, 0, 0, &v11) != STATUS_TIMEOUT) )
  {
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 69));
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 1192), 1u);
    v6 = (char **)*((_QWORD *)Context + 14);
    if ( v6[1] != Context + 112 || (v7 = (PVOID *)*((_QWORD *)Context + 15), *v7 != Context + 112) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    v6[1] = (char *)v7;
    --*(_DWORD *)(v5 + 1320);
    ExReleaseResourceLite((PERESOURCE)(v5 + 1192));
    KeLeaveCriticalRegion();
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 69));
    NvmeControllerTerminateCommandTimeoutDetectThread((__int64)Context);
    NvmeControllerRemove((__int64)Context);
    v10 = 2;
    NvmeControllerSetStorMQProperty((__int64)Context, 0x80000009, 4LL, 1, (__int64)&v10);
    _InterlockedOr(v8, 0);
    *((_DWORD *)Context + 244) = 4;
    NvmeAdapterDeleteNvmeController((__int64 *)&v9);
  }
  else
  {
    v10 = 3;
    NvmeControllerSetStorMQProperty((__int64)Context, 0x80000009, 4LL, 1, (__int64)&v10);
    if ( (StorLivedumpCodesEnabled & 2) != 0 )
    {
      RaidCaptureLivedumpInternal(2, (__int64)Context, 0LL);
    }
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 69));
  }
}
