/*
 * XREFs of ?GetIids@CFileOpenPicker@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180406E30
 * Callers:
 *     ?GetIids@CFileOpenPicker@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A7B0 (-GetIids@CFileOpenPicker@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPicker@@WBCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A7C0 (-GetIids@CFileOpenPicker@@WBCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPicker@@WBCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A7D0 (-GetIids@CFileOpenPicker@@WBCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPicker@@WBBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A820 (-GetIids@CFileOpenPicker@@WBBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPicker::GetIids(CFileOpenPicker *this, unsigned int *a2, struct _GUID **a3)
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
    v6[2] = GUID_2ca8278a_12c5_4c5f_8977_94547793c241;
    v6[3] = GUID_8ceb6cd2_b446_46f7_b265_90f8e55ad650;
    v6[4] = GUID_3f57b569_2522_4ca5_aa73_a15509f1fcbf;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
