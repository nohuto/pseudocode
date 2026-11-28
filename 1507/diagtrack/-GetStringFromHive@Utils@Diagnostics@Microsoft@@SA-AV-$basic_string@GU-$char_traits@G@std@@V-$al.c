/*
 * XREFs of ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x180010E80
 * Callers:
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F31C (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800A013C (-EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?ToString@CGetRegKeyAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A0F40 (-ToString@CGetRegKeyAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ToString@CSetRegKeyAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A1F70 (-ToString@CSetRegKeyAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B7B60 (-ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetStringFromHive(__int64 a1, __int64 a2, char a3)
{
  wchar_t *v4; // rdx
  unsigned __int64 v5; // r8

  switch ( a2 )
  {
    case -2147483648LL:
      v4 = L"HKEY_CLASSES_ROOT";
LABEL_21:
      v5 = 17LL;
      break;
    case -2147483643LL:
      v5 = 19LL;
      v4 = L"HKEY_CURRENT_CONFIG";
      break;
    case -2147483646LL:
      v5 = 18LL;
      v4 = L"HKEY_LOCAL_MACHINE";
      break;
    case -2147483644LL:
      v5 = 21LL;
      v4 = L"HKEY_PERFORMANCE_DATA";
      break;
    case -2147483552LL:
      v5 = 24LL;
      v4 = L"HKEY_PERFORMANCE_NLSTEXT";
      break;
    case -2147483568LL:
      v5 = 21LL;
      v4 = L"HKEY_PERFORMANCE_TEXT";
      break;
    case -2147483645LL:
      v5 = 10LL;
      v4 = L"HKEY_USERS";
      break;
    default:
      if ( !a3 )
        goto LABEL_20;
      if ( a2 == -2147483647 )
      {
        v4 = L"HKEY_CURRENT_USER";
        goto LABEL_21;
      }
      if ( a2 != -2147483641 )
      {
LABEL_20:
        v4 = L"INVALID_HIVE_NAME";
        goto LABEL_21;
      }
      v5 = 32LL;
      v4 = L"HKEY_CURRENT_USER_LOCAL_SETTINGS";
      break;
  }
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::assign((void **)a1, (char *)v4, v5);
  return a1;
}
