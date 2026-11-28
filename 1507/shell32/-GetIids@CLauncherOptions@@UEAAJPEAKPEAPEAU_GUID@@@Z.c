/*
 * XREFs of ?GetIids@CLauncherOptions@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18026B930
 * Callers:
 *     ?GetIids@CLauncherOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180167E50 (-GetIids@CLauncherOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180167E60 (-GetIids@-$RuntimeClass@U-$InterfaceList@UILauncherOptions@System@Windows@@U-$InterfaceList@UILa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetIids(CLauncherOptions *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_bafa21d8_b071_4cd8_853e_341203e557d3;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49;
    v6[3] = GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616;
    v6[4] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
