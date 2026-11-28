/*
 * XREFs of IsShortName_U @ 0x180014ED0
 * Callers:
 *     FindLFNorSFN_U @ 0x18000A9E4 (FindLFNorSFN_U.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180016640 (IsDBCSLeadByte.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180075EA0 (RtlUnicodeStringToAnsiString_0.c)
 */

_BOOL8 __fastcall IsShortName_U(WCHAR *a1, int a2)
{
  int v3; // r14d
  int v4; // esi
  __int64 v5; // rbx
  int i; // edi
  BYTE v7; // r15
  int v8; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+40h] [rbp-C0h] BYREF

  if ( a2 > 12 )
    return 0LL;
  if ( !a2 )
    return 1LL;
  if ( *a1 == 46 )
    return a2 == 1 || a2 == 2 && a1[1] == 46;
  SourceString.Buffer = a1;
  SourceString.MaximumLength = 2 * a2;
  SourceString.Length = 2 * a2;
  DestinationString.Buffer = &v12;
  *(_DWORD *)&DestinationString.Length = 17039360;
  if ( pfnUnicodeStringToEightBitString(&DestinationString, &SourceString, 0) >= 0 )
  {
    v3 = 0;
    v4 = 0;
    if ( DestinationString.Length )
    {
      v5 = 0LL;
      for ( i = a2 - 1; ; --i )
      {
        v7 = DestinationString.Buffer[v5];
        if ( IsDBCSLeadByte(v7) )
        {
          if ( !v3 && v5 >= 7 || v4 == DestinationString.Length - 1 )
            return 0LL;
          ++v4;
          --i;
          ++v5;
        }
        else
        {
          if ( v7 > 0x7Fu )
            return 0LL;
          v8 = IllegalMask[(unsigned __int64)v7 >> 5];
          if ( _bittest(&v8, v7 % 32) )
            return 0LL;
          if ( v7 == 46 )
          {
            if ( v3 || i > 3 )
              return 0LL;
            v3 = 1;
          }
          if ( v5 >= 8 && !v3 )
            return 0LL;
        }
        ++v4;
        ++v5;
        if ( v4 >= DestinationString.Length )
          return 1LL;
      }
    }
    return 1LL;
  }
  return 0LL;
}
