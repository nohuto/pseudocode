/*
 * XREFs of RtlGetFullPathName_UEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetFullPathName_Ustr
 *     wcslen
 */

NTSTATUS RtlGetFullPathName_UEx(
        PCWSTR FileName,
        ULONG BufferLength,
        PWSTR Buffer,
        PWSTR *FilePart,
        ULONG *BytesRequired)
{
  ULONG *v5; // rbx
  size_t v9; // rax
  ULONG FullPathName_Ustr; // eax
  __m128i v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v5 = BytesRequired;
  v13 = 0LL;
  if ( BytesRequired )
  {
    *BytesRequired = 0;
  }
  v12.m128i_i64[0] = 0LL;
  v12.m128i_i64[1] = (__int64)FileName;
  if ( FileName )
  {
    v9 = wcslen(FileName);
    if ( v9 > 0x7FFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
    v12.m128i_i16[0] = 2 * v9;
    v12.m128i_i16[1] = 2 * v9 + 2;
  }
  FullPathName_Ustr = RtlGetFullPathName_Ustr(&v12, BufferLength, Buffer, FilePart, 0LL, (ULONG_PTR)&v13);
  if ( !FullPathName_Ustr )
  {
    return STATUS_OBJECT_NAME_INVALID;
  }
  if ( v5 )
  {
    *v5 = FullPathName_Ustr;
  }
  return 0;
}
