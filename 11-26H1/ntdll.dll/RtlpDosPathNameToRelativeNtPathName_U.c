/*
 * XREFs of RtlpDosPathNameToRelativeNtPathName_U
 * Callers:
 *     LdrpCnvrtShortToLongFileName
 *     RtlDosLongPathNameToNtPathName_U_WithStatus
 *     RtlDosLongPathNameToRelativeNtPathName_U_WithStatus
 * Callees:
 *     RtlpDosPathNameToRelativeNtPathName
 *     wcslen
 */

__int64 __fastcall RtlpDosPathNameToRelativeNtPathName_U(
        int a1,
        const wchar_t *a2,
        unsigned __int16 *a3,
        _QWORD *a4,
        __int64 a5)
{
  size_t v8; // rax
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF

  v10.m128i_i64[1] = (__int64)a2;
  v10.m128i_i64[0] = 0LL;
  if ( !a2 )
  {
    return RtlpDosPathNameToRelativeNtPathName(a1, &v10, 0LL, a3, 0LL, a4, a5);
  }
  v8 = wcslen(a2);
  if ( v8 <= 0x7FFE )
  {
    v10.m128i_i16[0] = 2 * v8;
    v10.m128i_i16[1] = 2 * v8 + 2;
    return RtlpDosPathNameToRelativeNtPathName(a1, &v10, 0LL, a3, 0LL, a4, a5);
  }
  return 3221225734LL;
}
