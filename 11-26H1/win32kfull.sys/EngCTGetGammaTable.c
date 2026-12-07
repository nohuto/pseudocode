/*
 * XREFs of EngCTGetGammaTable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall EngCTGetGammaTable(ULONG ulGamma, const BYTE **pGammaTable, const BYTE **pInverseGammaTable)
{
  const BYTE *v3; // rax
  const BYTE *v4; // rcx

  if ( ulGamma < 0x44C )
  {
    v3 = (const BYTE *)&unk_140363AA0;
    v4 = (const BYTE *)&unk_140363AA0;
  }
  else if ( ulGamma < 0x4B0 )
  {
    v3 = (const BYTE *)&unk_14036AAB0;
    v4 = (const BYTE *)&unk_14036ABB0;
  }
  else if ( ulGamma >= 0x514 )
  {
    if ( ulGamma < 0x578 )
    {
      v3 = (const BYTE *)&unk_1403647A0;
      v4 = (const BYTE *)&unk_1403648A0;
    }
    else if ( ulGamma < 0x5DC )
    {
      v3 = (const BYTE *)&unk_140363DA0;
      v4 = (const BYTE *)&unk_140363EA0;
    }
    else if ( ulGamma < 0x640 )
    {
      v3 = (const BYTE *)&unk_140364DA0;
      v4 = (const BYTE *)&unk_140364EA0;
    }
    else if ( ulGamma < 0x6A4 )
    {
      v3 = (const BYTE *)&unk_140363FA0;
      v4 = (const BYTE *)&unk_1403640A0;
    }
    else if ( ulGamma >= 0x708 )
    {
      if ( ulGamma >= 0x76C )
      {
        if ( ulGamma >= 0x7D0 )
        {
          if ( ulGamma >= 0x834 )
          {
            if ( ulGamma >= 0x898 )
            {
              v3 = (const BYTE *)&unk_1403645A0;
              v4 = (const BYTE *)&unk_1403646A0;
            }
            else
            {
              v3 = (const BYTE *)&unk_1403649A0;
              v4 = (const BYTE *)&unk_140364AA0;
            }
          }
          else
          {
            v3 = (const BYTE *)&unk_140363BA0;
            v4 = (const BYTE *)&unk_140363CA0;
          }
        }
        else
        {
          v3 = (const BYTE *)&unk_140364BA0;
          v4 = (const BYTE *)&unk_140364CA0;
        }
      }
      else
      {
        v3 = (const BYTE *)&unk_1403641A0;
        v4 = (const BYTE *)&unk_1403642A0;
      }
    }
    else
    {
      v3 = (const BYTE *)&unk_14036A8B0;
      v4 = (const BYTE *)&unk_14036A9B0;
    }
  }
  else
  {
    v3 = (const BYTE *)&unk_1403638A0;
    v4 = (const BYTE *)&unk_1403639A0;
  }
  *pGammaTable = v4;
  *pInverseGammaTable = v3;
}
