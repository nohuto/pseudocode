/*
 * XREFs of _PnpParseIndirectInfString
 * Callers:
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _PnpRegQueryValueIndirect
 * Callees:
 *     <none>
 */

bool __fastcall PnpParseIndirectInfString(_WORD *a1)
{
  _WORD *v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  __int64 v6; // r8
  __int64 i; // r8
  int v8; // ecx
  __int64 v9; // r9

  if ( !a1 )
  {
    return 0;
  }
  v2 = a1;
  v3 = 0x7FFFLL;
  do
  {
    if ( !*v2 )
    {
      break;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  v4 = (0x7FFF - v3) & -(__int64)(v3 != 0);
  if ( !v3 || v4 < 5 || *a1 != 64 )
  {
    return 0;
  }
  LODWORD(v6) = 1;
  if ( a1[1] )
  {
    do
    {
      if ( a1[(unsigned int)v6] == 44 )
      {
        break;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( a1[v6] );
  }
  if ( a1[(unsigned int)v6] != 44 || a1[(unsigned int)(v6 + 1)] != 37 )
  {
    return 0;
  }
  for ( i = (unsigned int)(v6 + 2); a1[i] && a1[i] != 59; i = (unsigned int)(i + 1) )
  {
    ;
  }
  v8 = 0;
  if ( a1[i] == 59 )
  {
    v8 = i;
  }
  if ( v8 )
  {
    v9 = (unsigned int)(v8 - 1);
  }
  else
  {
    if ( v4 > 0xFFFFFFFF )
    {
      return 0;
    }
    v9 = (unsigned int)(v4 - 1);
  }
  return a1[v9] == 37;
}
