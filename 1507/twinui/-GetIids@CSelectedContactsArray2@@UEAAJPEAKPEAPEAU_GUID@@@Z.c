/*
 * XREFs of ?GetIids@CSelectedContactsArray2@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803C10B0
 * Callers:
 *     ?GetIids@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180157740 (-GetIids@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSelectedContactsArray2::GetIids(CSelectedContactsArray2 *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_945779db_01d2_5839_8a92_7905ec92b28f;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_63319996_7e0f_552e_872b_7b9adb1f4997;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
