/*
 * XREFs of ?GetIids@CContactPickerUI@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803DB260
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCContactPickerUI@@V?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@$00@WRL@Microsoft@@U?$InterfaceList@UIContactPickerUI2@Provider@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180158F70 (-GetIids@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCContactPickerUI@@V-$CPickerBasketBase@UICont.c)
 *     ?GetIids@CContactPickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801590C0 (-GetIids@CContactPickerUI@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPickerUI@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801590D0 (-GetIids@CContactPickerUI@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPickerUI::GetIids(CContactPickerUI *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_e2cc1366_cf66_43c4_a96a_a5a112db4746;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    v6[3] = GUID_6e449e28_7b25_4999_9b0b_875400a1e8c8;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
