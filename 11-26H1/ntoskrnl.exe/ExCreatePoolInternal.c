/*
 * XREFs of ExCreatePoolInternal
 * Callers:
 *     SmGlobalsStart
 * Callees:
 *     ExpPoolCreate
 */

__int64 __fastcall ExCreatePoolInternal(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        unsigned __int64 *a5)
{
  __int64 result; // rax
  unsigned __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v6[0] = 0LL;
  result = ExpPoolCreate(a1, a2, a3, a4, v6);
  if ( (int)result >= 0 )
  {
    *a5 = (unsigned __int64)dword_140E6C320 ^ qword_140E6C368 ^ v6[0];
  }
  return result;
}
