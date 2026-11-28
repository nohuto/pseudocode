/*
 * XREFs of ?GetIids@NavigationControllerStatics@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18026CB00
 * Callers:
 *     ?GetIids@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180151C70 (-GetIids@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180151C80 (-GetIids@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameCont_ea_180151C80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NavigationControllerStatics::GetIids(
        NavigationControllerStatics *this,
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
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_69a0ae5e_758e_4cbe_ace6_62155fe9126f;
    v6[2] = GUID_ca911fe4_3cbd_4a0c_8d27_31e6c54ea2d2;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
