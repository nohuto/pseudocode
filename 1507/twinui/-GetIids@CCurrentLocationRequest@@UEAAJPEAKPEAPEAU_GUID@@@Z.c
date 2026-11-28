/*
 * XREFs of ?GetIids@CCurrentLocationRequest@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803E9710
 * Callers:
 *     ?GetIids@CCurrentLocationRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180159EE0 (-GetIids@CCurrentLocationRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCurrentLocationRequest::GetIids(CCurrentLocationRequest *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_ad0d8c06_cacf_4759_83a9_381bf8ad1570;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
