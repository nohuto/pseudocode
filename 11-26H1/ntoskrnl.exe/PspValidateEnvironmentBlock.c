/*
 * XREFs of PspValidateEnvironmentBlock
 * Callers:
 *     PspCaptureUserProcessParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall PspValidateEnvironmentBlock(__int16 *a1, __int64 *a2)
{
  __int16 *v2; // r10
  char v3; // bl
  __int64 v5; // r9
  __int16 v6; // ax
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  char v9; // dl
  __int64 result; // rax

  v2 = a1 + 1;
  v3 = 0;
  v5 = *a2 - 2;
  if ( *a1 )
  {
    v2 = a1;
    v5 = *a2;
  }
  while ( v5 )
  {
    v6 = *v2;
    v7 = 0LL;
    ++v2;
    v8 = 0LL;
    v9 = 0;
    v5 -= 2LL;
    if ( v5 )
    {
      do
      {
        if ( !v6 )
        {
          break;
        }
        if ( v6 == 61 )
        {
          ++v7;
          if ( !v8 )
          {
            v9 = 1;
          }
        }
        v6 = *v2;
        ++v8;
        ++v2;
        v5 -= 2LL;
      }
      while ( v5 );
      if ( v8 )
      {
        goto LABEL_11;
      }
    }
    if ( v6 )
    {
LABEL_11:
      if ( !v7 || v9 && v7 < 2 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      if ( v5 )
      {
        *a2 -= v5;
        v5 = 0LL;
      }
      v3 = 1;
    }
  }
  result = 0LL;
  if ( !v3 )
  {
    return 3221225485LL;
  }
  return result;
}
