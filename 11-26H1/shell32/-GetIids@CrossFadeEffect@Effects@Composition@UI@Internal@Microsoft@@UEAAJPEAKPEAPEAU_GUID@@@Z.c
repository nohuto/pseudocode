/*
 * XREFs of ?GetIids@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180506920
 * Callers:
 *     ?GetIids@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1805069C0 (-GetIids@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1805069D0 (-GetIids@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetIids(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  struct _GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (struct _GUID *)CoTaskMemAlloc(0x50uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_cb51c0ce_8fe6_4636_b202_861faa07d8f3;
  v5[1] = GUID_00000038_0000_0000_c000_000000000046;
  v5[2] = GUID_2d8f9ddc_4339_4eb9_9216_f9deb75658a2;
  v5[3] = GUID_2fc57384_a068_44d7_a331_30982fcf7177;
  v5[4] = GUID_2a451393_ccc3_4c7e_b9bc_5ad9f9538c09;
  *a2 = 5;
  *a3 = v5;
  return 0LL;
}
