/*
 * XREFs of ?AppendTimestampToUri@CopilotHotkeyManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@_J@Z
 * Callers:
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
char **__fastcall CopilotHotkeyManager::AppendTimestampToUri(char **a1, __int64 *a2, signed __int64 a3)
{
  __int64 v6; // rcx
  unsigned __int16 v7; // bx
  __int64 v8; // rdi
  char *v9; // rax
  __int64 v10; // rax
  _BYTE v12[32]; // [rsp+30h] [rbp-98h] BYREF
  char v13[32]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v14[32]; // [rsp+70h] [rbp-58h] BYREF

  if ( a3 )
  {
    v6 = (__int64)a2;
    if ( (unsigned __int64)a2[3] > 7 )
    {
      v6 = *a2;
    }
    v7 = 38;
    if ( std::_Traits_find_ch<std::char_traits<unsigned short>>(v6, a2[2], 0LL, 63) == -1 )
    {
      v7 = 63;
    }
    v8 = std::to_wstring((__int64)v14, a3);
    v9 = std::operator+<unsigned short>(v13, a2, v7);
    v10 = std::operator+<unsigned short>((__int64)v12, (__int64)v9, (__int64)L"inputTimestamp=");
    std::operator+<unsigned short>(a1, v10, v8);
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  else
  {
    std::wstring::wstring(a1, (__int64 **)a2);
  }
  return a1;
}
