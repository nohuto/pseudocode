/*
 * XREFs of TxtpJustifyRectangle
 * Callers:
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 * Callees:
 *     <none>
 */

__int64 __fastcall TxtpJustifyRectangle(_DWORD *a1, int *a2, unsigned int *a3)
{
  int v3; // r9d
  __int64 result; // rax
  int v5; // r10d
  int v6; // eax
  unsigned int v7; // edx

  a3[1] = 0;
  v3 = a1[18];
  if ( (v3 & 4) != 0 )
  {
    result = (unsigned int)a1[19];
  }
  else
  {
    v5 = *a2;
    v6 = a1[2];
    v7 = v6 - *a2;
    if ( (v3 & 8) != 0 )
    {
      *a3 = v7;
      result = (unsigned int)(v6 - a1[19] - v5);
    }
    else
    {
      result = v7 >> 1;
    }
  }
  *a3 = result;
  return result;
}
