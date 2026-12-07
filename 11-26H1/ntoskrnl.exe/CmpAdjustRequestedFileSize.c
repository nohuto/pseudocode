/*
 * XREFs of CmpAdjustRequestedFileSize
 * Callers:
 *     CmpDoFileSetSizeEx
 * Callees:
 *     HvGetEffectiveLogSizeCapForHive
 */

unsigned __int64 __fastcall CmpAdjustRequestedFileSize(
        unsigned int *a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v6; // r10
  char v7; // si
  int v8; // r11d
  unsigned __int64 EffectiveLogSizeCapForHive; // rcx
  unsigned int v11; // eax

  v6 = a3;
  if ( a3 == a4 )
  {
    return a4;
  }
  v7 = 0;
  if ( a2 )
  {
    v8 = 0;
    if ( a2 == 1 || (unsigned int)(a2 - 4) <= 1 )
    {
      EffectiveLogSizeCapForHive = (unsigned int)HvGetEffectiveLogSizeCapForHive(a1);
    }
    else
    {
      EffectiveLogSizeCapForHive = 0LL;
    }
  }
  else
  {
    v11 = a1[1030];
    EffectiveLogSizeCapForHive = 0x40000LL;
    if ( (v11 & 0x80u) == 0 && (a3 || a4 > 0x40000) )
    {
      v8 = 0x40000;
    }
    else
    {
      v7 = 1;
      v8 = 4096;
    }
  }
  if ( !v6 || a4 > EffectiveLogSizeCapForHive || v6 >= a4 || v7 )
  {
    v6 = a4;
  }
  else
  {
    if ( !a2 )
    {
      v8 = 4096;
    }
    while ( v6 < a4 )
    {
      v6 *= 2LL;
      if ( v6 > EffectiveLogSizeCapForHive )
      {
        v6 = EffectiveLogSizeCapForHive;
        break;
      }
    }
  }
  if ( v8 )
  {
    return -v8 & (unsigned int)(v8 + v6 - 1);
  }
  return v6;
}
