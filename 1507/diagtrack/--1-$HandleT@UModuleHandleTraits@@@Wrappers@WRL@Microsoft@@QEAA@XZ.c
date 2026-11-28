/*
 * XREFs of ??1?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800052B0
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback_::_1_::dtor$0 @ 0x1800DE832 (_Microsoft--Diagnostics--CSettingsManager--LaunchConfigFlightClientWorkerCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceId_::_1_::dtor$4 @ 0x1800DF64B (_Microsoft--Diagnostics--Utils--GetDeviceId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::GetPlatformInfo_::_1_::dtor$0 @ 0x1800DF65D (_Microsoft--Diagnostics--Utils--GetPlatformInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$2 @ 0x1800E8E94 (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$6 @ 0x1800E9FF5 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$7 @ 0x1800EAA9A (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcess_--_1_--dtor$7.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::~HandleT<ModuleHandleTraits>(_QWORD *a1)
{
  void **v1; // rax
  HMODULE v3; // rcx
  signed int LastError; // eax
  int v5; // edx
  unsigned int v6; // r8d
  unsigned __int64 v7; // rcx

  v1 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  v3 = (HMODULE)a1[1];
  if ( v3 )
  {
    LODWORD(v1) = FreeLibrary(v3);
    if ( !(_DWORD)v1 )
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7, v5, v6);
      JUMPOUT(0x1800052FALL);
    }
    a1[1] = 0LL;
  }
  return (int)v1;
}
