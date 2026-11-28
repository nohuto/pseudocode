/*
 * XREFs of ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x140021B30
 * Callers:
 *     DriverEntry @ 0x14002B2A4 (DriverEntry.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x14000CBB4 (McGenEventUnregister_EtwUnregister.c)
 *     ?PmVolumeManagerRemoval@@YAJPEAU_CONTROL_EXTENSION@@PEAU_VOLUME_MANAGER@@@Z @ 0x1400245B0 (-PmVolumeManagerRemoval@@YAJPEAU_CONTROL_EXTENSION@@PEAU_VOLUME_MANAGER@@@Z.c)
 */

void __fastcall PmUnload(struct _DRIVER_OBJECT *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  struct _CONTROL_EXTENSION *v3; // rcx
  struct _VOLUME_MANAGER **i; // rdi
  void *v5; // rcx
  void *v6; // rcx
  REGHANDLE v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( PmControlObject )
  {
    v1 = *((_QWORD *)PmControlObject + 8);
    v2 = *(void **)(v1 + 408);
    if ( v2 )
      IoUnregisterPlugPlayNotification(v2);
    KeWaitForSingleObject((PVOID)(v1 + 16), Executive, 0, 0, 0LL);
    for ( i = (struct _VOLUME_MANAGER **)(v1 + 72); *i != (struct _VOLUME_MANAGER *)i; PmVolumeManagerRemoval(v3, *i) )
      ;
    KeReleaseMutex((PRKMUTEX)(v1 + 16), 0);
    v5 = *(void **)(v1 + 424);
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\PartmgrControl");
    IoDeleteSymbolicLink(&DestinationString);
    v6 = *(void **)(v1 + 192);
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    IoDeleteDevice(PmControlObject);
    PmControlObject = 0LL;
  }
  McGenEventUnregister_EtwUnregister();
  v7 = RegHandle;
  RegHandle = 0LL;
  dword_140018088 = 0;
  EtwUnregister(v7);
  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
}
