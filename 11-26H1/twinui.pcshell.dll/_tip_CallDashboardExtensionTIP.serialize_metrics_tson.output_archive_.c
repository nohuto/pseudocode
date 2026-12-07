/*
 * XREFs of ??$serialize_metrics@Voutput_archive@tson@@@_tip_CallDashboardExtensionTIP@@QEAAIAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 */

__int64 __fastcall _tip_CallDashboardExtensionTIP::serialize_metrics<tson::output_archive>(__int64 a1, __int64 a2)
{
  const unsigned __int8 *v3; // rsi
  const unsigned __int8 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  int appended; // eax
  int v11; // r11d
  const char *v13; // [rsp+20h] [rbp-28h] BYREF
  char v14; // [rsp+28h] [rbp-20h]
  const unsigned __int8 *v15; // [rsp+30h] [rbp-18h]

  v3 = (const unsigned __int8 *)(a1 + 88);
  v13 = "extensionId";
  v14 = 11;
  v15 = (const unsigned __int8 *)(a1 + 88);
  tson::output_archive::operator()<tson::nvp<std::wstring &>>(a2, (__int64)&v13);
  v14 = 12;
  v5 = (const unsigned __int8 *)(a1 + 56);
  v13 = "scenarioName";
  v15 = v5;
  tson::output_archive::operator()<tson::nvp<std::wstring &>>(a2, (__int64)&v13);
  v7 = *((_QWORD *)v3 + 2);
  if ( *((_QWORD *)v3 + 3) > 7uLL )
  {
    v3 = *(const unsigned __int8 **)v3;
  }
  std::_Fnv1a_append_bytes(v6, v3, 2 * v7);
  v9 = *((_QWORD *)v5 + 2);
  if ( *((_QWORD *)v5 + 3) > 7uLL )
  {
    v5 = *(const unsigned __int8 **)v5;
  }
  appended = std::_Fnv1a_append_bytes(v8, v5, 2 * v9);
  return v11 ^ (unsigned int)(appended << 16);
}
