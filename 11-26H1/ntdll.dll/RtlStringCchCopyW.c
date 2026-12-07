/*
 * XREFs of RtlStringCchCopyW
 * Callers:
 *     RtlConvertLCIDToString
 *     RtlpMuiRegGetInstalledLanguageInfoByIndex
 *     RtlpMuiRegGetString
 *     RtlpSetInstallLanguage
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyW(_WORD *a1, unsigned __int64 a2, _WORD *a3)
{
  _WORD *v3; // r9
  __int64 v4; // rax
  __int64 result; // rax

  v3 = a1;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
  }
  else
  {
    v4 = 2147483646LL;
    do
    {
      if ( !v4 )
      {
        break;
      }
      if ( !*a3 )
      {
        break;
      }
      *v3++ = *a3++;
      --v4;
      --a2;
    }
    while ( a2 );
    a1 = v3 - 1;
    if ( a2 )
    {
      a1 = v3;
    }
    result = a2 == 0 ? 0x80000005 : 0;
  }
  *a1 = 0;
  return result;
}
