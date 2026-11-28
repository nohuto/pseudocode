/*
 * XREFs of ?IsFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18013B1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinIngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 2) >> 9) & 1;
}
