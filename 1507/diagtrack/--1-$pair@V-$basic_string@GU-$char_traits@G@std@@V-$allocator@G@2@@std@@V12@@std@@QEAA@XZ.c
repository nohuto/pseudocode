/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18001EB18
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$9 @ 0x1800DFD82 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CSettingsManager::SetUtcSetting_::_1_::dtor$4 @ 0x1800E0A7E (_Microsoft--Diagnostics--CSettingsManager--SetUtcSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$6 @ 0x1800E54AF (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetUserId_::_1_::dtor$4 @ 0x1800E84B2 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetUserId_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 56) >= 8uLL )
    operator delete(*(void **)(a1 + 32));
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 32) = 0;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
}
