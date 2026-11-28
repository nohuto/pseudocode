/*
 * XREFs of ?GetIids@CHostExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180251950
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180150CA0 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostExperienceManager::GetIids(CHostExperienceManager *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_2410129c_64a0_4b85_9e61_12caec38d6ef;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0;
    v6[3] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
