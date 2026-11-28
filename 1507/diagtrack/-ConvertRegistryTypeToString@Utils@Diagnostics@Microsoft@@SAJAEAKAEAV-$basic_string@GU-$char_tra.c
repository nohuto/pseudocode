/*
 * XREFs of ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000D1DC
 * Callers:
 *     ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F94C (-EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800A013C (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B7B60 (-ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString(_DWORD *a1, void **a2)
{
  unsigned __int64 v4; // r8
  wchar_t *v5; // rdx
  unsigned int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::wstring::assign(a2, (char *)&psz, 0LL);
  switch ( *a1 )
  {
    case 3:
      v4 = 10LL;
      v5 = L"REG_BINARY";
LABEL_19:
      std::wstring::assign(a2, (char *)v5, v4);
      return 0LL;
    case 4:
      v4 = 9LL;
      v5 = L"REG_DWORD";
      goto LABEL_19;
    case 5:
      v4 = 20LL;
      v5 = L"REG_DWORD_BIG_ENDIAN";
      goto LABEL_19;
    case 2:
      v4 = 13LL;
      v5 = L"REG_EXPAND_SZ";
      goto LABEL_19;
  }
  v4 = 6LL;
  switch ( *a1 )
  {
    case 6:
      v4 = 8LL;
      v5 = L"REG_LINK";
      goto LABEL_19;
    case 7:
      v4 = 12LL;
      v5 = L"REG_MULTI_SZ";
      goto LABEL_19;
    case 0:
      v4 = 8LL;
      v5 = L"REG_NONE";
      goto LABEL_19;
    case 0xB:
      v4 = 9LL;
      v5 = L"REG_QWORD";
      goto LABEL_19;
    case 1:
      v5 = L"REG_SZ";
      goto LABEL_19;
  }
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x41F,
           (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
           (const char *)0x64A,
           v7);
}
