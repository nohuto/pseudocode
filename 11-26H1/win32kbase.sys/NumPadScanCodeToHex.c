/*
 * XREFs of ?NumPadScanCodeToHex@@YAHII@Z
 * Callers:
 *     xxxInternalToUnicode
 * Callees:
 *     <none>
 */

__int64 __fastcall NumPadScanCodeToHex(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax
  int v5; // eax

  v3 = a2;
  if ( (unsigned int)(a1 - 71) <= 0xB )
  {
    v5 = (unsigned __int8)aVkNumpad[(unsigned int)(a1 - 71)];
    if ( v5 == 255 )
    {
      return 0xFFFFFFFFLL;
    }
    return (unsigned int)(v5 - 96);
  }
  else
  {
    if ( (*(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 15712) & 2) == 0 )
    {
      return 0xFFFFFFFFLL;
    }
    if ( (unsigned int)(v3 - 65) > 5 )
    {
      result = 0xFFFFFFFFLL;
      if ( (unsigned int)(v3 - 48) <= 9 )
      {
        return (unsigned int)(v3 - 48);
      }
    }
    else
    {
      return (unsigned int)(v3 - 55);
    }
  }
  return result;
}
