/*
 * XREFs of ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x18004DCC4
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001EDA0 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004DD94 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::PdcNetworkActivation *__fastcall Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        void *a2,
        char *a3,
        char a4)
{
  char *v5; // rcx
  unsigned __int64 v8; // r8

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 4) = 7LL;
  v5 = (char *)this + 8;
  *((_QWORD *)v5 + 2) = 0LL;
  *(_WORD *)v5 = 0;
  if ( *(_WORD *)a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&a3[2 * v8] );
  }
  else
  {
    v8 = 0LL;
  }
  std::wstring::assign((void **)v5, a3, v8);
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  if ( a4 && *(_QWORD *)this )
    Microsoft::Diagnostics::PdcNetworkActivation::Activate(this);
  return this;
}
