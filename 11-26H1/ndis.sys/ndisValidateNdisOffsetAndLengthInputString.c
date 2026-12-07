/*
 * XREFs of ndisValidateNdisOffsetAndLengthInputString
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ndisValidateAndConvertWcharStringToUnicodeString
 *     ndisValidateNdisOffsetAndLengthInputBufferBounds
 */

char __fastcall ndisValidateNdisOffsetAndLengthInputString(__int64 a1, unsigned int *a2, __int64 a3)
{
  char result; // al
  __int64 v6; // r8
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  result = ndisValidateNdisOffsetAndLengthInputBufferBounds(a1, a2, (unsigned __int64 *)&v7);
  if ( result )
  {
    return ndisValidateAndConvertWcharStringToUnicodeString(v7, a2[1], v6, 1, a3);
  }
  return result;
}
