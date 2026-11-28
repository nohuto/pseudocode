/*
 * XREFs of ??$?RV?$nvp@Ustring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Ustring_tag@tson@@@1@@Z @ 0x18012999C
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x18013C72C (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18031E1D4 (--$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@.c)
 * Callees:
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x18012915C (--$-RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<tson::string_tag>>(
        tson::output_archive *a1,
        __m128i *a2,
        __int64 a3)
{
  LOBYTE(a3) = a2->m128i_i8[8];
  *(_QWORD *)a1 = a2->m128i_i64[0];
  *((_BYTE *)a1 + 8) = a3;
  tson::output_archive::operator()<tson::string_tag &>(a1, a2 + 1, a3);
  return a1;
}
