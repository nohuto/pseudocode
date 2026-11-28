/*
 * XREFs of ?GetIids@CContactLocationField@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803CD0A0
 * Callers:
 *     ?GetIids@CContactLocationField@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801582E0 (-GetIids@CContactLocationField@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactLocationField@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180158310 (-GetIids@CContactLocationField@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactLocationField::GetIids(CContactLocationField *this, unsigned int *a2, struct _GUID **a3)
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
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_b176486a_d293_492c_a058_db575b3e3c0f;
    v6[3] = GUID_9ec00f82_ab6e_4b36_89e3_b23bc0a1dacc;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
