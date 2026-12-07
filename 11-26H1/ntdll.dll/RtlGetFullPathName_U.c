/*
 * XREFs of RtlGetFullPathName_U
 * Callers:
 *     RtlDosSearchPath_U
 *     RtlGetFileMUIPath
 * Callees:
 *     RtlGetFullPathName_Ustr
 *     wcslen
 */

ULONG RtlGetFullPathName_U(PCWSTR FileName, ULONG BufferLength, PWSTR Buffer, PWSTR *FilePart)
{
  size_t v7; // rax
  ULONG result; // eax
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  v9.m128i_i64[0] = 0LL;
  v9.m128i_i64[1] = (__int64)FileName;
  if ( !FileName )
  {
LABEL_4:
    result = RtlGetFullPathName_Ustr(&v9, BufferLength, Buffer, FilePart, 0LL, (ULONG_PTR)&v10);
    if ( result )
    {
      return result;
    }
    return 0;
  }
  v7 = wcslen(FileName);
  if ( v7 <= 0x7FFE )
  {
    v9.m128i_i16[0] = 2 * v7;
    v9.m128i_i16[1] = 2 * v7 + 2;
    goto LABEL_4;
  }
  return 0;
}
