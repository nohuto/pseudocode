/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801399A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105508 (-SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *this)
{
  CCHSPinyinIMEData *v2; // rcx
  char v3; // dl

  v2 = (CCHSPinyinIMEData *)*((_QWORD *)this + 27);
  if ( *((_BYTE *)v2 + 33) )
    v3 = *((_BYTE *)v2 + 34);
  else
    v3 = 0;
  CCHSPinyinIMEData::SetSelfLearningEnabled(v2, v3);
  return *(_BYTE *)(*((_QWORD *)this + 27) + 29LL);
}
