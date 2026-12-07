/*
 * XREFs of AdtpGetCategoryAndSubCategoryId
 * Callers:
 *     AdtpWriteToEtw
 *     AdtpWriteToEtwEx
 * Callees:
 *     <none>
 */

__int64 __fastcall AdtpGetCategoryAndSubCategoryId(int a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ecx
  int v5; // r10d
  __int64 i; // rdx

  v3 = a1 - 100;
  if ( v3 > 0x3B || !a2 && !a3 )
  {
    return 3221225485LL;
  }
  v5 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 9 )
    {
      return 3221225473LL;
    }
    if ( v5 + (unsigned int)*((unsigned __int16 *)&AdtpPerCategoryCount + i) > v3 )
    {
      break;
    }
    v5 += *((unsigned __int16 *)&AdtpPerCategoryCount + i);
  }
  if ( a2 )
  {
    *a2 = i;
  }
  if ( a3 )
  {
    *a3 = v3 - v5;
  }
  return 0LL;
}
