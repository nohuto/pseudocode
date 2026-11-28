/*
 * XREFs of ??1?$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180017EC4
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180032AC0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800AF750 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     _Microsoft::Diagnostics::Utils::ReadStringFromFile_::_1_::dtor$0 @ 0x1800DEDE5 (_Microsoft--Diagnostics--Utils--ReadStringFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::WriteBytesToFile_::_1_::dtor$0 @ 0x1800DEE38 (_Microsoft--Diagnostics--Utils--WriteBytesToFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::ReadBytesFromFile_::_1_::dtor$0 @ 0x1800DEE62 (_Microsoft--Diagnostics--Utils--ReadBytesFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$4 @ 0x1800E174C (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$2 @ 0x1800E5111 (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$4 @ 0x1800E6E41 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$1 @ 0x1800EAA52 (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcess_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByName_::_1_::dtor$1 @ 0x1800EAAF7 (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcessByName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::Execute_::_1_::dtor$0 @ 0x1800EC6B5 (_Microsoft--Diagnostics--CRunExeWithArgsAction--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>(
        _QWORD *a1)
{
  void **v1; // rax
  void *v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx

  v1 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = (void *)a1[1];
  if ( v3 != (void *)-1LL )
  {
    LODWORD(v1) = CloseHandle(v3);
    if ( !(_DWORD)v1 )
    {
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      JUMPOUT(0x180017F0FLL);
    }
    a1[1] = -1LL;
  }
  return (int)v1;
}
