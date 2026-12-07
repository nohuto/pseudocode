/*
 * XREFs of XmAccumImmediate
 * Callers:
 *     <none>
 * Callees:
 *     XmGetCodeByte
 *     XmGetLongImmediate
 *     XmGetWordImmediate
 *     XmSetDataType
 *     XmSetDestinationValue
 */

__int64 __fastcall XmAccumImmediate(__int64 a1)
{
  int v2; // r8d
  __int64 result; // rax
  int v4; // r8d

  XmSetDataType(a1);
  v2 = *(_DWORD *)(a1 + 120);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      XmGetWordImmediate(a1);
    }
    else
    {
      XmGetLongImmediate(a1);
    }
  }
  else
  {
    XmGetCodeByte(a1);
  }
  XmSetDestinationValue(a1, (unsigned __int16 *)(a1 + 24));
  result = 1LL;
  *(_DWORD *)(a1 + 108) = v4;
  return result;
}
