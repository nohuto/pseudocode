/*
 * XREFs of RtlpGetDefaultLanguageBaseOrParent
 * Callers:
 *     RtlpGetCompleteLanguageFallback
 *     RtlpSetInstallLanguage
 * Callees:
 *     RtlLCIDToCultureName
 *     RtlpMuiRegGetInstalledLanguageInfoByIndex
 *     RtlpMuiRegGetString
 *     RtlULongToUShort
 */

__int64 __fastcall RtlpGetDefaultLanguageBaseOrParent(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        wchar_t *a4,
        unsigned int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned int v11; // ebx
  int i; // ebp
  __int64 v13; // r15
  __int64 v14; // rdx
  LCID v16; // [rsp+30h] [rbp-68h] BYREF
  _UNICODE_STRING String; // [rsp+38h] [rbp-60h] BYREF
  int v18; // [rsp+A0h] [rbp+8h] BYREF

  v18 = 0;
  v16 = 0;
  String = 0LL;
  if ( !a1 || !a2 || !a4 || (*(_BYTE *)a2 & 6) == 0 )
  {
    return 3221225485LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v11 = a5;
  for ( i = 0; ; ++i )
  {
    if ( i >= 4 )
    {
      return 3221226021LL;
    }
    v13 = *(__int16 *)(a2 + 2LL * i + 12);
    if ( ((*(_WORD *)(a2 + 8) >> (2 * i)) & 3) != 1 )
    {
      break;
    }
    if ( (*(_BYTE *)a2 & 4) == 0 )
    {
      String.Buffer = a4;
      if ( RtlULongToUShort(2 * (unsigned __int16)v11, &String.MaximumLength) >= 0 )
      {
        if ( RtlLCIDToCultureName(v13, &String) )
        {
          goto LABEL_20;
        }
      }
    }
LABEL_27:
    ;
  }
  if ( ((*(_WORD *)(a2 + 8) >> (2 * i)) & 3) != 2 )
  {
    if ( ((*(_WORD *)(a2 + 8) >> (2 * i)) & 3) != 3
      || (*(_BYTE *)a2 & 4) == 0 && (int)RtlpMuiRegGetString(a1, v13, a4, v11) >= 0 && (*(_WORD *)a2 & 0x1000) == 0 )
    {
      goto LABEL_20;
    }
    goto LABEL_27;
  }
  if ( (int)RtlpMuiRegGetInstalledLanguageInfoByIndex(a1, v13, &v16, a4, v11, &v18) < 0 || (v18 & 0x1000) != 0 )
  {
    goto LABEL_27;
  }
  if ( a3 )
  {
    *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28 * v13;
  }
LABEL_20:
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( a4[v14] );
  if ( (unsigned int)v14 >= v11 )
  {
    return 3221225507LL;
  }
  if ( a6 )
  {
    *a6 = &a4[(unsigned int)v14];
  }
  if ( a7 )
  {
    *a7 = v11 - (unsigned int)v14;
  }
  return 0LL;
}
