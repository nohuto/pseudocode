/*
 * XREFs of _PnpParseIndirectResourceString
 * Callers:
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _PnpRegQueryValueIndirect
 * Callees:
 *     RtlInitUnicodeStringEx
 *     RtlUnicodeStringToInteger
 */

bool __fastcall PnpParseIndirectResourceString(_WORD *a1)
{
  __int64 v1; // rdx
  _WORD *v2; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int16 v6; // ax
  __int64 i; // rdx
  int v8; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  ULONG Value; // [rsp+78h] [rbp+20h] BYREF

  DestinationString = 0LL;
  if ( !a1 )
  {
    return 0;
  }
  v1 = 0x7FFFLL;
  v2 = a1;
  do
  {
    if ( !*v2 )
    {
      break;
    }
    ++v2;
    --v1;
  }
  while ( v1 );
  if ( !v1 || ((0x7FFF - v1) & (unsigned __int64)-(__int64)(v1 != 0)) < 5 || *a1 != 64 )
  {
    return 0;
  }
  LODWORD(v4) = 1;
  if ( a1[1] )
  {
    do
    {
      if ( a1[(unsigned int)v4] == 44 )
      {
        break;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( a1[v4] );
  }
  if ( a1[(unsigned int)v4] != 44 )
  {
    return 0;
  }
  v5 = (unsigned int)(v4 + 1);
  v6 = a1[v5];
  if ( v6 != 45 && v6 != 35 )
  {
    return 0;
  }
  for ( i = (unsigned int)(v4 + 2); a1[i] && a1[i] != 59; i = (unsigned int)(i + 1) )
  {
    ;
  }
  v8 = 0;
  if ( a1[i] == 59 )
  {
    v8 = i;
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, &a1[v5 + 1]) < 0 )
  {
    return 0;
  }
  if ( v8 )
  {
    DestinationString.Length = 2 * (v8 - v5) - 2;
    DestinationString.MaximumLength = DestinationString.Length;
  }
  return RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value) >= 0;
}
