/*
 * XREFs of GetCollectionDesc @ 0x18000A1E0
 * Callers:
 *     HidpRestrictAccess @ 0x1800097D0 (HidpRestrictAccess.c)
 *     HidpPolledReadComplete @ 0x180009BD0 (HidpPolledReadComplete.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x18001C34C (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     ReadPolledDevice @ 0x18001E638 (ReadPolledDevice.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F7B8 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x18003FE34 (HidpPdoSetProperties.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x180041184 (HidpPdoUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10
  __int64 v3; // rbx
  unsigned int i; // eax

  v2 = *(_QWORD *)(a1 + 160);
  v3 = 0LL;
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 168); ++i )
    {
      if ( *(unsigned __int8 *)(v2 + 40LL * i + 4) == a2 )
      {
        v3 = v2 + 40LL * i;
        if ( !v3 )
          break;
        return v3;
      }
    }
  }
  TraceLoggingGetCollectionDescFailed(a1, a2);
  return v3;
}
