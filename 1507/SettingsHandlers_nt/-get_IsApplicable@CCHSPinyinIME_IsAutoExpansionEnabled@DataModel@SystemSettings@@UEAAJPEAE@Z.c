/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013C400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *this,
        bool *a2)
{
  *a2 = **((_DWORD **)this + 27) == 1;
  return 0LL;
}
