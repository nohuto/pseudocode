/*
 * XREFs of ?IsFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18013B170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinChEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 8) >> 1) & 1;
}
