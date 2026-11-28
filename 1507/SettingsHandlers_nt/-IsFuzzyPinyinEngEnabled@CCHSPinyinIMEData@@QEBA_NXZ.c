/*
 * XREFs of ?IsFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18013B180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinEngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 2) >> 8) & 1;
}
