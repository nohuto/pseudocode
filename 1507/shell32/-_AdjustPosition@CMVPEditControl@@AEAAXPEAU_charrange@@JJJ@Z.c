/*
 * XREFs of ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x180371A40
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180371040 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x180373AC0 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x180375EFC (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x180376774 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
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
  LONG cpMax; // eax
  LONG cpMin; // ecx
  BOOL v7; // r11d
  BOOL v8; // edi
  int v9; // ebx
  LONG v10; // eax
  LONG v11; // eax

  if ( !a2 )
    return;
  cpMax = a2->cpMax;
  cpMin = a2->cpMin;
  v7 = cpMax >= a2->cpMin;
  v8 = cpMax != a2->cpMin;
  v9 = a4 - a3;
  if ( cpMax > a3 )
  {
    if ( cpMax >= a4 )
    {
      if ( cpMax <= a3 || cpMax < a4 )
        goto LABEL_10;
      v10 = a5 + cpMax - v9;
      goto LABEL_9;
    }
    a2->cpMax = a3;
    if ( v7 )
    {
      v10 = a3 + a5;
LABEL_9:
      a2->cpMax = v10;
    }
  }
LABEL_10:
  if ( cpMin > a3 )
  {
    if ( cpMin >= a4 )
    {
      a2->cpMin = a5 + cpMin - v9;
    }
    else
    {
      a2->cpMin = a3;
      if ( !v7 )
        a2->cpMin = a3 + a5;
    }
  }
  if ( !v8 )
  {
    v11 = a2->cpMax;
    if ( a2->cpMin > v11 )
      v11 = a2->cpMin;
    a2->cpMin = v11;
    a2->cpMax = v11;
  }
}
