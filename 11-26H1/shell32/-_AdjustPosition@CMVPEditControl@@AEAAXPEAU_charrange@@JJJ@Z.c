/*
 * XREFs of ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x18043B84C
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18043AF30 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18043D22C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x18043F620 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x18043FEB8 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_AdjustPosition(
        CMVPEditControl *this,
        struct _charrange *a2,
        LONG a3,
        LONG a4,
        int a5)
{
  LONG cpMax; // r10d
  LONG cpMin; // ecx
  int v8; // edi
  LONG v9; // r9d
  bool v10; // zf

  if ( !a2 )
    return;
  cpMax = a2->cpMax;
  cpMin = a2->cpMin;
  v8 = a4 - a3;
  if ( cpMax <= a3 )
  {
    v9 = a2->cpMax;
  }
  else
  {
    if ( cpMax >= a4 )
    {
      v9 = a5 + cpMax - v8;
      goto LABEL_6;
    }
    a2->cpMax = a3;
    if ( cpMax >= cpMin )
    {
      v9 = a3 + a5;
LABEL_6:
      a2->cpMax = v9;
      goto LABEL_10;
    }
    v9 = a3;
  }
LABEL_10:
  if ( cpMin <= a3 )
  {
    a3 = cpMin;
  }
  else
  {
    if ( cpMin < a4 )
    {
      a2->cpMin = a3;
      v10 = cpMax == cpMin;
      if ( cpMax < cpMin )
      {
        a2->cpMin = a3 + a5;
        return;
      }
      goto LABEL_17;
    }
    a3 = a5 + cpMin - v8;
    a2->cpMin = a3;
  }
  v10 = cpMax == cpMin;
LABEL_17:
  if ( v10 )
  {
    if ( a3 <= v9 )
      a3 = v9;
    a2->cpMin = a3;
    a2->cpMax = a3;
  }
}
