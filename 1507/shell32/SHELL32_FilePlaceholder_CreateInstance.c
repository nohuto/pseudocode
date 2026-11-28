/*
 * XREFs of SHELL32_FilePlaceholder_CreateInstance @ 0x1800C5B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C5C30 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UIInitializeWith.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C5CE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UIInitial.c)
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x1800C5FA8 (--0CFilePlaceholder@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHELL32_FilePlaceholder_CreateInstance(__int64 a1, _QWORD *a2)
{
  CFilePlaceholder *v4; // rbx
  CFilePlaceholder *v5; // rax
  CFilePlaceholder *v6; // rax
  __int64 (__fastcall *v7)(_QWORD, __int64, _QWORD *); // rdi
  unsigned int Interface; // eax
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(CFilePlaceholder *); // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  v5 = (CFilePlaceholder *)operator new(0x310uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = CFilePlaceholder::CFilePlaceholder(v5),
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(SecuritySet, (__int64)v6),
        (v4 = *(CFilePlaceholder **)SecuritySet) != 0LL) )
  {
    v7 = ***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))SecuritySet;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    *(_QWORD *)SecuritySet,
                    a1,
                    a2);
    else
      Interface = v7(*(_QWORD *)SecuritySet, a1, a2);
    v9 = Interface;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
  {
    v10 = *(__int64 (__fastcall **)(CFilePlaceholder *))(*(_QWORD *)v4 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v10(v4);
  }
  return v9;
}
