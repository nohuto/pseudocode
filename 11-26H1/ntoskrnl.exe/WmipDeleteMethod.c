/*
 * XREFs of WmipDeleteMethod
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipCompleteGuidIrpWithError
 *     WmipDisableCollectOrEvent
 *     WmipUnreferenceEntry
 */

LONG __fastcall WmipDeleteMethod(__int64 a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  LONG result; // eax
  void *v6; // rcx
  void *v7; // rcx

  v2 = *(_DWORD **)(a1 + 56);
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 160) )
    {
      WmipDisableCollectOrEvent(v2, *(_DWORD *)(a1 + 64));
    }
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    v3 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)(v3 + 8) != a1 + 40 || (v4 = *(_QWORD **)(a1 + 48), *v4 != a1 + 40) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    KeReleaseMutex(&WmipSMMutex, 0);
    WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, *(volatile signed __int64 **)(a1 + 56));
  }
  result = *(_DWORD *)(a1 + 164);
  if ( (result & 2) == 0 )
  {
    v6 = *(void **)(a1 + 96);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    v7 = *(void **)(a1 + 128);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    WmipCompleteGuidIrpWithError(a1);
    return KeReleaseMutex(&WmipSMMutex, 0);
  }
  return result;
}
