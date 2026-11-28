/*
 * XREFs of ?get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013C490
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18024A85C (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::get_IsEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        bool *a2)
{
  bool BoolMDMPolicyWrapper; // al
  bool v5; // r8
  _BYTE *v6; // rax

  BoolMDMPolicyWrapper = GetBoolMDMPolicyWrapper((const unsigned __int16 *)this);
  v5 = 0;
  if ( BoolMDMPolicyWrapper )
  {
    v6 = (_BYTE *)*((_QWORD *)this + 28);
    if ( v6[6] )
    {
      if ( !v6[8] )
        v5 = v6[10] != 0;
    }
  }
  *a2 = v5;
  return 0LL;
}
