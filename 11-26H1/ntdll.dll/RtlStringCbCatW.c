/*
 * XREFs of RtlStringCbCatW
 * Callers:
 *     LdrpAppxGetRemediationRegistryKey
 *     RtlpGetDynamicTimeZoneInfoHandle
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCatW(_WORD *a1, unsigned __int64 a2, _WORD *a3)
{
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  _WORD *v6; // rax
  unsigned int v7; // edx
  _WORD *v8; // rax
  __int64 v9; // rcx
  _WORD *v10; // rcx

  if ( a2 < 2 )
  {
    return (unsigned int)-1073741811;
  }
  v4 = a2 >> 1;
  if ( a2 >> 1 > 0x7FFFFFFF )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = a2 >> 1;
    v6 = a1;
    do
    {
      if ( !*v6 )
      {
        break;
      }
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = v5 == 0 ? 0xC000000D : 0;
    if ( v5 )
    {
      v8 = &a1[(v4 - v5) & -(__int64)(v5 != 0)];
      v9 = 2147483646LL;
      do
      {
        if ( !v9 )
        {
          break;
        }
        if ( !*a3 )
        {
          break;
        }
        *v8++ = *a3++;
        --v9;
        --v5;
      }
      while ( v5 );
      v10 = v8 - 1;
      if ( v5 )
      {
        v10 = v8;
      }
      v7 = v5 == 0 ? 0x80000005 : 0;
      *v10 = 0;
    }
  }
  return v7;
}
