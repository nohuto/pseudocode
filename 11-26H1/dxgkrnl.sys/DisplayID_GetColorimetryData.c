/*
 * XREFs of ?DisplayID_GetColorimetryData@@YAJPEBUDisplayIDObj@@PEAUDISPLAYID_COLORIMETRY_DATA@@PEAUDISPLAY_COLOR_DEPTHS@@@Z
 * Callers:
 *     ?GetBasicDisplayParams@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorBasicDisplayParams@@@Z
 *     ?GetColorimetryData@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLORIMETRY_DATA@@AEAUDISPLAY_COLOR_DEPTHS@@@Z
 *     ?IsEotf2084Supported@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callees:
 *     ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 */

__int64 __fastcall DisplayID_GetColorimetryData(
        const struct DisplayIDObj *a1,
        struct DISPLAYID_COLORIMETRY_DATA *a2,
        struct DISPLAY_COLOR_DEPTHS *a3)
{
  __int64 result; // rax
  unsigned __int8 *v6; // rax
  __int64 v7; // r8
  unsigned int v8; // ecx
  __m128i v9; // xmm1
  unsigned int v10; // ecx
  unsigned __int8 *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 && a3 )
  {
    if ( !*((_BYTE *)a1 + 16) )
    {
      return 3223126019LL;
    }
    v11 = 0LL;
    if ( (int)DisplayID_GetBlock((__int64 *)a1, 38, &v11) < 0 )
    {
      return 3221226021LL;
    }
    v6 = v11;
    if ( *v11 == 38 )
    {
      v7 = v11[2];
      if ( (unsigned __int8)v7 >= 9u && v7 == (v11[11] & 7) + 9LL && (unsigned __int8)v7 <= 0xF8u )
      {
        *(_BYTE *)a2 = v11[9];
        v8 = *(unsigned __int16 *)(v6 + 3);
        *((_DWORD *)a3 + 4) = 0;
        v9 = _mm_cvtsi32_si128(v8);
        v10 = *(unsigned __int16 *)(v6 + 5);
        result = 0LL;
        *(_QWORD *)a3 = _mm_unpacklo_epi16(_mm_unpacklo_epi8(v9, (__m128i)0LL), (__m128i)0LL).m128i_u64[0];
        *((_QWORD *)a3 + 1) = _mm_slli_epi32(
                                _mm_unpacklo_epi16(
                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(v10), (__m128i)0LL),
                                  (__m128i)0LL),
                                1u).m128i_u64[0];
        return result;
      }
    }
  }
  return 3221225485LL;
}
