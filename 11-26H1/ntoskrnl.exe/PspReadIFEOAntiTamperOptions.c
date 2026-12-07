/*
 * XREFs of PspReadIFEOAntiTamperOptions
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     PspReadOptionsMapFromIFEO
 */

__int64 __fastcall PspReadIFEOAntiTamperOptions(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  unsigned int i; // r8d
  char v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  result = PspReadOptionsMapFromIFEO(a1, L"AntiTamperOptions", &v7, 8u);
  if ( (int)result >= 0 )
  {
    v4 = v7;
    for ( i = 0; i < 0x20; ++i )
    {
      v7 = v4;
      v6 = ((unsigned __int64)*(&v7 + ((unsigned __int64)(2 * i) >> 6)) >> (2 * (unsigned __int8)i)) & 3;
      if ( i >= 0xC )
      {
        if ( v6 )
        {
          return 3221225485LL;
        }
      }
      else if ( v6 == 3 )
      {
        return 3221225485LL;
      }
    }
    if ( (v4 & 3) == 1 )
    {
      *a2 = v4;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
