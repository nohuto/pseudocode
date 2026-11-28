/*
 * XREFs of ?GetIids@CSelectedContactsArray@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803C0900
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180157640 (-GetIids@-$RuntimeClass@U-$InterfaceList@U-$IVectorView@PEAVContactInformation@Contacts@Applicat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSelectedContactsArray::GetIids(CSelectedContactsArray *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_b9e80b52_02cb_5824_95ab_5cca3de394d3;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_352762af_17e3_55e0_8be1_6a598a44b5b4;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
