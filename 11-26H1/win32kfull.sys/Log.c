/*
 * XREFs of Log
 * Callers:
 *     AdjustSrcDevGamma
 *     ComputeRGBLUTAA
 *     pDCIAdjClr
 *     RaisePower
 * Callees:
 *     FD6DivL
 *     FractionToMantissa
 */

__int64 __fastcall Log(int a1)
{
  int v1; // ebx
  int v2; // edx
  int v3; // edi
  int v4; // ecx
  int v6; // eax
  int v7; // edx

  if ( a1 < 10000 )
  {
    if ( a1 < 100 )
    {
      if ( a1 < 10 )
      {
        if ( a1 <= 0 )
        {
          return 4288967296LL;
        }
        v1 = -6000000;
        a1 *= 100000000;
      }
      else
      {
        v1 = -5000000;
        a1 *= 10000000;
      }
    }
    else
    {
      v6 = -3000000;
      if ( a1 < 1000 )
      {
        v6 = -4000000;
      }
      v7 = 100000;
      if ( a1 < 1000 )
      {
        v7 = 1000000;
      }
      v1 = v6;
      a1 *= v7;
    }
  }
  else
  {
    v1 = 1000000;
    if ( a1 >= 1000000 )
    {
      if ( a1 >= 10000000 )
      {
        if ( a1 < 100000000 )
        {
          a1 *= 10;
        }
        else if ( a1 < 1000000000 )
        {
          v1 = 2000000;
        }
        else
        {
          if ( a1 >= 2147483642 )
          {
            return 3331930LL;
          }
          v1 = 3000000;
          a1 = FD6DivL(a1, 10);
        }
      }
      else
      {
        v1 = 0;
        a1 *= 100;
      }
    }
    else if ( a1 < 100000 )
    {
      v1 = -2000000;
      a1 *= 10000;
    }
    else
    {
      v1 = -1000000;
      a1 *= 1000;
    }
  }
  v2 = a1 / 1000000;
  v3 = dword_140372E50[a1 / 1000000];
  v4 = a1 % 1000000;
  if ( v4 )
  {
    v3 += FractionToMantissa(v4, *(_DWORD *)&aWerlivekernelr[4 * v2 + 48]);
  }
  return (unsigned int)(v3 + v1);
}
