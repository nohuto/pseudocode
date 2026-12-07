/*
 * XREFs of PfpRpControlRequest
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     PfpRpControlRequestCopy
 *     PfpRpControlRequestPerform
 *     PfpRpControlRequestVerify
 */

__int64 __fastcall PfpRpControlRequest(__int64 a1, char a2)
{
  SIZE_T v3; // rdx
  int v4; // ebx
  PVOID P; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v7[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h]

  memset(v7, 0, sizeof(v7));
  P = 0LL;
  v8 = 0LL;
  if ( (unk_140E67580 & 1) != 0 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    if ( (unsigned int)v3 < 0x18 )
    {
      return (unsigned int)-1073741306;
    }
    else
    {
      v4 = PfpRpControlRequestCopy(*(volatile void **)(a1 + 16), v3, &P, v7, a2);
      if ( v4 >= 0 )
      {
        if ( (unsigned int)PfpRpControlRequestVerify(P) )
        {
          v4 = -1073741701;
        }
        else
        {
          v4 = PfpRpControlRequestPerform((_EX_RUNDOWN_REF *)&unk_140E674E8, (__int64)P);
        }
      }
      if ( P && P != v7 )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741696;
  }
  return (unsigned int)v4;
}
