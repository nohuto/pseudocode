/*
 * XREFs of ??0CFilePlaceholderRemoteStream@@QEAA@XZ @ 0x180476270
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x180475FD8 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AE.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x1804760C4 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUI.c)
 * Callees:
 *     ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026A9D8 (--0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISequentialStream@@UIStream@@UIStreamWithReadAtPosition@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@VFtmBase@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1804761C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISequentialStream@@UIStream@@UIStream.c)
 */

CFilePlaceholderRemoteStream *__fastcall CFilePlaceholderRemoteStream::CFilePlaceholderRemoteStream(
        CFilePlaceholderRemoteStream *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISequentialStream,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISequentialStream,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CFilePlaceholderRemoteStream::`vftable'{for `ISequentialStream'};
  *((_QWORD *)this + 1) = &CFilePlaceholderRemoteStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IStream,Microsoft::WRL::Details::InterfaceList<IStreamWithReadAtPosition,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &CFilePlaceholderRemoteStream::`vftable'{for `IStreamWithReadAtPosition'};
  *((_QWORD *)this + 3) = &CFilePlaceholderRemoteStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CFilePlaceholderRemoteStream::`vftable'{for `IManageFilePlaceholderCallback'};
  *((_QWORD *)this + 5) = &CFilePlaceholderRemoteStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 72), 0, 0);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 188) = 0;
  *((_QWORD *)this + 24) = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::SRWLock((RTL_SRWLOCK *)this + 25);
  return this;
}
