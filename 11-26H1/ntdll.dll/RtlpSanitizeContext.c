/*
 * XREFs of RtlpSanitizeContext
 * Callers:
 *     RtlDispatchException
 *     RtlUnwindEx
 *     RtlVirtualUnwind
 *     RtlVirtualUnwind3
 * Callees:
 *     RtlpValidateContextFlags2
 */

__int64 __fastcall RtlpSanitizeContext(_DWORD *a1)
{
  __int64 result; // rax
  bool v3; // zf
  int v4; // r8d
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  int v7; // ecx

  result = RtlpValidateContextFlags2(a1[12], 0LL, &SharedUserData.XState.EnabledFeatures);
  if ( (int)result < 0 )
  {
    v3 = (_DWORD)result == -1073741811;
  }
  else
  {
    v3 = (a1[12] & 0x100000) == 0;
  }
  if ( v3 )
  {
    a1[12] = a1[12] & 0xF800001F | 0x100000;
  }
  else if ( (int)result < 0 )
  {
    a1[12] = 1048587;
    return result;
  }
  result = a1[12] & 0x100040;
  if ( (_DWORD)result == 1048640 )
  {
    result = (unsigned int)a1[312];
    v4 = a1[308];
    if ( v4 > (int)result
      || (v5 = a1[313], v6 = a1[309], v7 = result + v5, result = v4 + v6, (int)result < v7)
      || v6 < 0x530
      || a1[311] != 1232
      || v5 < 0x40
      || (_DWORD *)((char *)a1 + a1[310] + 1232) != a1 )
    {
      a1[12] &= ~0x40u;
    }
  }
  return result;
}
