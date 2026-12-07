/*
 * XREFs of PiPnpRtlFreeInstallerClassChangeInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherInstallerClassChangeInfo
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmObjectRelease
 *     PiDmRemoveCacheReferenceForObject
 */

void __fastcall PiPnpRtlFreeInstallerClassChangeInfo(PVOID P)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx

  if ( P )
  {
    v2 = *(void **)P;
    if ( v2 )
    {
      PiDmObjectRelease(v2);
    }
    v3 = (void *)*((_QWORD *)P + 1);
    if ( v3 )
    {
      PiDmObjectRelease(v3);
    }
    v4 = *((_QWORD *)P + 2);
    if ( v4 )
    {
      PiDmRemoveCacheReferenceForObject(*(_DWORD *)(v4 + 28), *(_WORD **)(v4 + 16));
      PiDmObjectRelease(*((PVOID *)P + 2));
    }
    ExFreePoolWithTag(P, 'GpnP');
  }
}
