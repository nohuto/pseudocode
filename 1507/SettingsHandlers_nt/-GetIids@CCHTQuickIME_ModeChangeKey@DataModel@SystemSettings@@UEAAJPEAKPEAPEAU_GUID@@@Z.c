/*
 * XREFs of ?GetIids@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180152B00
 * Callers:
 *     ?GetIids@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800145C0 (-GetIids@CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::GetIids(
        SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *this,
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
    *v6 = GUID_40c037cc_d8bf_489e_8697_d66baa3221bf;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
