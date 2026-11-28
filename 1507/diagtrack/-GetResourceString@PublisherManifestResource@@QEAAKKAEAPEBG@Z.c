/*
 * XREFs of ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x1800D25F4
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D267C (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PublisherManifestResource::GetResourceString(
        PublisherManifestResource *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  __int64 v3; // r10
  unsigned int v5; // edx
  unsigned int *v6; // rdx

  v3 = a2;
  if ( !a2 )
  {
    *a3 = 0LL;
    return 0LL;
  }
  v5 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
  if ( (unsigned int)v3 >= v5 && (int)v3 + 4 < *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v5 + 1 )
  {
    v6 = (unsigned int *)(*((_QWORD *)this + 12) + v3);
    if ( *v6 > 6
      && (__int64)v6 + *v6 - *((_QWORD *)this + 12) < *((unsigned int *)this + 30)
      && !*((_WORD *)v6 + (((unsigned __int64)*v6 - 4) >> 1) + 1) )
    {
      *a3 = (const unsigned __int16 *)(v6 + 1);
      return 0LL;
    }
  }
  return 13LL;
}
