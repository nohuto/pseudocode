/*
 * XREFs of ??1CAutoDeleteFile@@QEAA@XZ @ 0x180028C1C
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z @ 0x180022198 (-ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z.c)
 *     ?LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800431D8 (-LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV-$b.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace_::_1_::dtor$19 @ 0x1800E00FC (_Microsoft--Diagnostics--CSettingsManager--DownloadSettingsForNamespace_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::CSettingsManager::ConvertScenariosToXml_::_1_::dtor$2 @ 0x1800E0171 (_Microsoft--Diagnostics--CSettingsManager--ConvertScenariosToXml_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromTelemetryServiceImpl_::_1_::dtor$4 @ 0x1800E31C6 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromTelemetryServiceImpl_--_1_--dtor$4.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall CAutoDeleteFile::~CAutoDeleteFile(CAutoDeleteFile *this)
{
  void *v2; // rcx
  void *v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 != (void *)-1LL && !*((_BYTE *)this + 16) )
    NtSetInformationFile(
      v2,
      &IoStatusBlock,
      &`CAutoDeleteFile::MarkFileForDelete'::`2'::disposition,
      1u,
      FileDispositionInformation);
  v3 = (void *)*((_QWORD *)this + 1);
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v3 != (void *)-1LL )
  {
    if ( !CloseHandle(v3) )
    {
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      JUMPOUT(0x180028CA1LL);
    }
    *((_QWORD *)this + 1) = -1LL;
  }
}
