/*
 * XREFs of RtlpCheckMuiMultiStringSafe
 * Callers:
 *     RtlGetUILanguageInfo
 *     RtlpSetPreferredUILanguages
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCheckMuiMultiStringSafe(_WORD *a1, __int64 a2)
{
  _WORD *v2; // r8
  int v3; // r9d
  __int64 v4; // rax
  _WORD *v5; // rcx
  bool v6; // zf
  __int64 v8; // [rsp+30h] [rbp+8h]

  v2 = a1;
  v3 = 0;
  if ( a1 && !*a1 )
  {
    v2 = a1 + 1;
  }
  while ( v2 && *v2 )
  {
    v4 = a2 + 1;
    if ( (unsigned __int64)(a2 + 1) > 0x7FFFFFFF )
    {
      v3 = -1073741811;
LABEL_22:
      v8 = 0LL;
      goto LABEL_17;
    }
    v5 = v2;
    v3 = 0;
    while ( 1 )
    {
      v6 = v4 == 0;
      if ( !v4 )
      {
        break;
      }
      if ( !*v5 )
      {
        v6 = v4 == 0;
        break;
      }
      ++v5;
      --v4;
    }
    if ( v6 )
    {
      v3 = -1073741811;
    }
    if ( v3 < 0 )
    {
      v8 = 0LL;
    }
    else
    {
      v8 = a2 + 1 - v4;
    }
    if ( v3 < 0 )
    {
      goto LABEL_22;
    }
LABEL_17:
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
    v2 += v8 + 1;
  }
  return (unsigned int)v3;
}
