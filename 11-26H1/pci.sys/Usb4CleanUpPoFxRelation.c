/*
 * XREFs of Usb4CleanUpPoFxRelation
 * Callers:
 *     PciBus_Remove
 *     Usb4AddPoFxRelation
 *     Usb4NhiTargetDeviceChangeCallback
 * Callees:
 *     TunneledUsb4PortHackShouldUseComponentRelation
 *     WPP_RECORDER_SF_qDDD
 */

__int64 __fastcall Usb4CleanUpPoFxRelation(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // edx
  void *v12; // rcx
  void *v13; // rcx

  if ( *(_QWORD *)(a1 + 1728) )
  {
    if ( *(_QWORD *)(a1 + 1232) )
    {
      if ( TunneledUsb4PortHackShouldUseComponentRelation(a1) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v7 = *(_QWORD *)(v5 + 176);
          if ( v7 )
          {
            v8 = (*(_DWORD *)(v7 + 8) >> 5) & 7;
            v9 = *(_DWORD *)(v7 + 8) & 0x1F;
          }
          else
          {
            v8 = 0;
            v9 = 0LL;
          }
          v10 = *(_QWORD *)(a1 + 136);
          if ( v10 )
          {
            v11 = *(_DWORD *)(v10 + 324);
          }
          else
          {
            v11 = 0;
          }
          WPP_RECORDER_SF_qDDD(
            *(PVOID *)(a1 + 1248),
            3u,
            v9,
            0x13u,
            (LPGUID)&WPP_af46792e0f393f3522a9b5103127d9ab_Traceguids,
            a1,
            v11,
            v9,
            v8);
        }
        PoFxRemoveComponentRelation(
          *(_QWORD *)(a1 + 1232),
          0LL,
          *(_QWORD *)(a1 + 1728),
          (__int64)&GUID_POWER_POLICY_PROFILE_DEFAULT);
      }
      else
      {
        PoFxRemoveDeviceRelation(v6, v4, (__int64)&GUID_POWER_POLICY_PROFILE_DEFAULT);
      }
    }
    ObfDereferenceObject(*(PVOID *)(a1 + 1728));
    v12 = *(void **)(a1 + 1720);
    *(_QWORD *)(a1 + 1728) = 0LL;
    ObfDereferenceObject(v12);
    *(_QWORD *)(a1 + 1720) = 0LL;
  }
  if ( a2 )
  {
    v13 = *(void **)(a1 + 1736);
    if ( v13 )
    {
      IoUnregisterPlugPlayNotificationEx(v13);
      *(_QWORD *)(a1 + 1736) = 0LL;
    }
  }
  return 0LL;
}
