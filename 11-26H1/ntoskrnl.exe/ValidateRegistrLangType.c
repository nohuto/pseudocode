/*
 * XREFs of ValidateRegistrLangType
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateRegistrLangType(int a1)
{
  char v1; // dl
  __int64 result; // rax
  int i; // r8d
  unsigned int v4; // ecx

  v1 = a1;
  if ( (a1 & 0x18) == 0 || (a1 & 1) == 0 && (a1 & 6) == 0 )
  {
    return 3221225485LL;
  }
  for ( i = 0; i < 8; ++i )
  {
    if ( *((_DWORD *)ulInvalidTypes + i) == (a1 & *((_DWORD *)ulInvalidTypes + i)) )
    {
      return 3221225485LL;
    }
  }
  result = 0LL;
  if ( (a1 & 1) != 0 || (a1 & 2) != 0 )
  {
    v4 = 0;
    if ( (v1 & 0x10) == 0 )
    {
      return (unsigned int)-1073741811;
    }
    return v4;
  }
  return result;
}
