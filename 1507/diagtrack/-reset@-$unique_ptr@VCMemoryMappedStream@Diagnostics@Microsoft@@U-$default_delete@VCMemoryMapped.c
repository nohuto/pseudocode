/*
 * XREFs of ?reset@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x180025B68
 * Callers:
 *     ?ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z @ 0x180022198 (-ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z.c)
 *     ?LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x180042FB0 (-LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x180046230 (-TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset(_QWORD **a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  const void *v5; // rcx
  signed int LastError; // eax
  unsigned __int64 v7; // rcx

  v2 = *a1;
  if ( *a1 )
  {
    v5 = (const void *)v2[2];
    v2[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
    if ( v5 )
    {
      if ( !UnmapViewOfFile(v5) )
      {
        LastError = GetLastError();
        v7 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v7 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
        JUMPOUT(0x180025BDDLL);
      }
      v2[2] = 0LL;
    }
    operator delete(v2);
  }
  *a1 = a2;
}
