/*
 * XREFs of IsCharSpaceW @ 0x180054A00
 * Callers:
 *     IsCharSpaceA @ 0x18009A3B0 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  int v1; // edx
  int v2; // eax

  v1 = HIBYTE(wch);
  if ( v1 )
  {
    v2 = 32;
    if ( v1 == 32 )
    {
      v2 = 31;
    }
    else if ( v1 != 48 )
    {
      v2 = 33;
      if ( v1 != 254 )
        v2 = 0;
    }
  }
  else
  {
    v2 = 30;
  }
  return ((unsigned int)adwData[abIndex[8 * v2 + ((unsigned __int8)wch >> 5)]] >> (wch & 0x1F)) & 1;
}
