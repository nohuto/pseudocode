/*
 * XREFs of PnpStringToDwordValue
 * Callers:
 *     PiDevCfgParsePropertyKeyName
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableExpression
 * Callees:
 *     wcstoul
 */

char __fastcall PnpStringToDwordValue(__int64 a1, unsigned int *a2)
{
  bool v2; // zf
  int v3; // r8d
  char result; // al
  wchar_t *EndPtr; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_WORD *)a1 == 48;
  EndPtr = 0LL;
  if ( !v2 || ((*(_WORD *)(a1 + 2) - 88) & 0xFFDF) != 0 )
  {
    v3 = 10;
  }
  else
  {
    a1 += 4LL;
    v3 = 16;
  }
  *a2 = wcstoul((const wchar_t *)a1, &EndPtr, v3);
  if ( !EndPtr )
  {
    return 0;
  }
  result = 1;
  if ( *EndPtr )
  {
    return 0;
  }
  return result;
}
