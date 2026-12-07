/*
 * XREFs of RtlStringCchCopyNW
 * Callers:
 *     LdrpGetFileDriverStoreRoot
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyNW(_WORD *a1, __int64 a2, _WORD *a3, unsigned __int64 a4)
{
  __int64 v5; // r8
  _WORD *v6; // rax
  __int64 result; // rax

  if ( a4 > 0x7FFFFFFE )
  {
    result = 3221225485LL;
    *a1 = 0;
  }
  else
  {
    v5 = 351LL;
    do
    {
      if ( !a4 )
      {
        break;
      }
      if ( !*a3 )
      {
        break;
      }
      *a1++ = *a3++;
      --a4;
      --v5;
    }
    while ( v5 );
    v6 = a1 - 1;
    if ( v5 )
    {
      v6 = a1;
    }
    *v6 = 0;
    return v5 == 0 ? 0x80000005 : 0;
  }
  return result;
}
