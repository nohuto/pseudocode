/*
 * XREFs of ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800103FC
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000F3D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001F8B8 (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18002BB9C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008BAD0 (-ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180010984 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::DoForEachFileInPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v6)(_QWORD, _BYTE *); // rdi
  _BYTE *v7; // rdx
  __int64 v8; // rdx
  _BYTE v10[24]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]

  v11 = 0LL;
  v6 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a3 + 24);
  if ( v6 )
  {
    if ( v6 == (__int64 (__fastcall ***)(_QWORD, _BYTE *))a3 )
      v7 = v10;
    else
      v7 = 0LL;
    v11 = (**v6)(*(_QWORD *)(a3 + 24), v7);
  }
  else
  {
    v11 = 0LL;
  }
  Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(a1, a2, 0LL, v10, -2LL);
  return std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(a3, v8);
}
