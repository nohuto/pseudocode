/*
 * XREFs of ?Validate@EDID_PARSER@MonDescParser@@QEBAJ_N@Z
 * Callers:
 *     ?EDID_V1_GetPreferredMode@@YAJPEBEPEAUDISPLAY_PREFERRED_MODE_INFO@@@Z
 *     ?EDIDV1_FillProductIdManufacturerName@@YAJPEBEPEAG1@Z
 *     ?EDIDV1_IsEDIDBaseBlock@@YAJPEBE@Z
 *     ?EDIDV1_ObtainDisplayConfigFriendlyName@@YAJPEBEPEAG@Z
 *     ?EDIDV1_ObtainMonitorManufactureDate@@YAJPEBEPEAEPEAG@Z
 *     ?EDIDV1_ObtainMonitorProductCodeID@@YAJPEBEPEAG@Z
 *     ?EDIDV1_ObtainMonitorSerialNumber@@YAJPEBEPEAG@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MonDescParser::EDID_PARSER::Validate(MonDescParser::EDID_PARSER *this)
{
  __m128i v1; // xmm1
  __int64 i; // rax
  __m128i v3; // xmm0
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  __m128i v6; // xmm1
  __m128i v7; // xmm1

  if ( **(_QWORD **)this != 0xFFFFFFFFFFFF00LL )
  {
    return 3223126018LL;
  }
  if ( this == (MonDescParser::EDID_PARSER *)((char *)this + 8 * *((_QWORD *)this + 10)) )
  {
    this = 0LL;
  }
  v1 = 0LL;
  for ( i = 0LL; i != 128; i += 16LL )
  {
    v3 = _mm_loadu_si128((const __m128i *)(*(_QWORD *)this + i));
    v4 = _mm_add_epi8(v3, v1);
    v1 = v4;
  }
  v5 = _mm_add_epi8(v4, _mm_srli_si128(v4, 8));
  v6 = _mm_add_epi8(v5, _mm_srli_si128(v5, 4));
  v7 = _mm_add_epi8(v6, _mm_srli_si128(v6, 2));
  return (unsigned __int8)_mm_cvtsi128_si32(_mm_add_epi8(v7, _mm_srli_si128(v7, 1))) != 0 ? 0xC01D0003 : 0;
}
