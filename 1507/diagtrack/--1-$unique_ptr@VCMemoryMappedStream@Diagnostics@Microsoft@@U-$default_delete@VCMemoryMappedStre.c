/*
 * XREFs of ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180025B08
 * Callers:
 *     ?ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z @ 0x180022198 (-ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z.c)
 *     _Microsoft::Diagnostics::CSettingsManager::ConvertScenariosToXml_::_1_::dtor$0 @ 0x1800E0159 (_Microsoft--Diagnostics--CSettingsManager--ConvertScenariosToXml_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSettingsManager::ConvertScenariosToXml_::_1_::dtor$3 @ 0x1800E017D (_Microsoft--Diagnostics--CSettingsManager--ConvertScenariosToXml_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$21 @ 0x1800E2B5E (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$21.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  const void *v2; // rcx
  signed int LastError; // eax
  unsigned __int64 v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (const void *)v1[2];
    v1[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
    if ( v2 )
    {
      if ( !UnmapViewOfFile(v2) )
      {
        LastError = GetLastError();
        v4 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v4 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v4);
        JUMPOUT(0x180025B61LL);
      }
      v1[2] = 0LL;
    }
    operator delete(v1);
  }
}
