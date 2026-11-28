/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18013B970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *this,
        __int64 a2)
{
  unsigned int v2; // edx

  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 3000;
    else
      v2 = 0;
  }
  else
  {
    v2 = 1000;
  }
  return CCHSPinyinIMEData::SetFloatingIconTime(*((_QWORD *)this + 34), v2);
}
