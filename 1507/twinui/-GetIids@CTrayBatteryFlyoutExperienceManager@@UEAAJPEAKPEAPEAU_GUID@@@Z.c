/*
 * XREFs of ?GetIids@CTrayBatteryFlyoutExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180254490
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180151170 (-GetIids@-$RuntimeClass@U-$InterfaceList@UITrayBatteryFlyoutExperienceManager@Experience@Shell@I.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::GetIids(
        CTrayBatteryFlyoutExperienceManager *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_0a73aedc_1c68_410d_8d53_63af80951e8f;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
