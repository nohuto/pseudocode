/*
 * XREFs of RtlUnicodeStringToInt64
 * Callers:
 *     GetFlags
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memmove
 *     wcstoxq
 */

NTSTATUS __stdcall RtlUnicodeStringToInt64(PCUNICODE_STRING String, ULONG Base, PLONG64 Number, PWSTR *EndPointer)
{
  wchar_t *Buffer; // rbx
  __int64 Length; // rdx
  unsigned __int64 MaximumLength; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  int v14; // [rsp+30h] [rbp-E8h] BYREF
  char *v15; // [rsp+38h] [rbp-E0h] BYREF
  _WORD v16[72]; // [rsp+40h] [rbp-D8h] BYREF

  Buffer = String->Buffer;
  v15 = 0LL;
  Length = String->Length;
  MaximumLength = String->MaximumLength;
  v14 = 0;
  if ( MaximumLength < Length + 2 || Buffer[((unsigned int)MaximumLength >> 1) - 1] )
  {
    v11 = (unsigned int)Length >> 1;
    if ( (unsigned int)v11 >= 0x40 )
    {
      v11 = 64LL;
    }
    v12 = v11;
    memmove(v16, Buffer, 2 * v11);
    if ( v12 >= 65 )
    {
      _report_rangecheckfailure();
    }
    Buffer = v16;
    v16[v12] = 0;
  }
  *Number = wcstoxq(0LL, Buffer, (unsigned __int16 **)&v15, Base, 0, &v14);
  if ( EndPointer )
  {
    *EndPointer = (wchar_t *)((char *)String->Buffer + ((v15 - (char *)Buffer) & 0xFFFFFFFFFFFFFFFEuLL));
  }
  return v14 != 0 ? 0xC0000095 : 0;
}
