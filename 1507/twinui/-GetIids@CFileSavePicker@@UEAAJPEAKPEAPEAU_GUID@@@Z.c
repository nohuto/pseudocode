/*
 * XREFs of ?GetIids@CFileSavePicker@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180406EC0
 * Callers:
 *     ?GetIids@CFileSavePicker@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A7E0 (-GetIids@CFileSavePicker@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePicker@@WBCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A7F0 (-GetIids@CFileSavePicker@@WBCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileSavePicker@@WBBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A830 (-GetIids@CFileSavePicker@@WBBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A840 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSavePicker@Pickers.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePicker::GetIids(CFileSavePicker *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_3286ffcb_617f_4cc5_af6a_b3fdf29ad145;
    v6[3] = GUID_0ec313a2_d24b_449a_8197_e89104fd42cc;
    v6[4] = GUID_698aec69_ba3c_4e51_bd90_4abcbbf4cfaf;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
