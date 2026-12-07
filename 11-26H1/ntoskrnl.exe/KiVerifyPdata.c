/*
 * XREFs of KiVerifyPdata
 * Callers:
 *     KiVerifyScopesExecute
 * Callees:
 *     RtlpxLookupFunctionTable
 */

__int64 __fastcall KiVerifyPdata(ULONG_PTR BugCheckParameter2)
{
  __int64 result; // rax
  unsigned int *v3; // r9
  unsigned __int64 v4; // rdx
  unsigned int *v5; // rdx
  unsigned int *BugCheckParameter4; // rcx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v8 = 0LL;
  v7 = 0LL;
  if ( BugCheckParameter2 < *((_QWORD *)&xmmword_141200030 + 1)
    || BugCheckParameter2 >= *((_QWORD *)&xmmword_141200030 + 1) + (unsigned __int64)(unsigned int)qword_141200040 )
  {
    v3 = (unsigned int *)RtlpxLookupFunctionTable(BugCheckParameter2, (__int64)&v7);
    result = HIDWORD(v8);
  }
  else
  {
    result = HIDWORD(qword_141200040);
    v3 = (unsigned int *)xmmword_141200030;
  }
  if ( v3 )
  {
    v4 = (unsigned int)result / 0xCuLL;
    if ( (unsigned int)result != 12 * v4 )
    {
      KeBugCheckEx(0x14Du, 0xFFFFFFFDuLL, BugCheckParameter2, (unsigned int)result, 0LL);
    }
    result = (unsigned int)v4;
    v5 = &v3[3 * (unsigned int)v4];
    BugCheckParameter4 = 0LL;
    while ( v3 != v5 )
    {
      if ( BugCheckParameter4 )
      {
        result = *v3;
        if ( *BugCheckParameter4 >= (unsigned int)result )
        {
          KeBugCheckEx(0x14Du, 0xFFFFFFFEuLL, BugCheckParameter2, (ULONG_PTR)v3, (ULONG_PTR)BugCheckParameter4);
        }
      }
      BugCheckParameter4 = v3;
      v3 += 3;
    }
  }
  return result;
}
