/*
 * XREFs of ?get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FAB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::get_IsApplicable(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl

  v4 = 1;
  if ( CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 29) + 24LL), -1, L"ja", -1, 1) != 2
    || !*(_BYTE *)(*((_QWORD *)this + 29) + 52LL) )
  {
    v4 = 0;
  }
  *a2 = v4;
  return 0LL;
}
