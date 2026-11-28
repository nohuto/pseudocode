/*
 * XREFs of ??1CFSTransfer@@EEAA@XZ @ 0x1804114B8
 * Callers:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x180411840 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800B8964 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180415AB0 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     SHFlushPrivateProfile @ 0x1804E4958 (SHFlushPrivateProfile.c)
 */

void __fastcall CFSTransfer::~CFSTransfer(CFSTransfer *this)
{
  const WCHAR *v2; // rcx
  DWORD FileAttributesW; // eax
  __int64 v4; // rdi
  __int64 v5; // rdi

  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  v2 = (const WCHAR *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    FileAttributesW = GetFileAttributesW(v2);
    if ( FileAttributesW != -1 )
      SetFileAttributesW(*((LPCWSTR *)this + 33), FileAttributesW | 1);
    CoTaskMemFree(*((LPVOID *)this + 33));
  }
  if ( *((_QWORD *)this + 34) )
  {
    SHFlushPrivateProfile();
    CoTaskMemFree(*((LPVOID *)this + 34));
  }
  CFSTransfer::_ClearTransferInfo(this);
  SafeRelease<IShellFolder3>((__int64 *)this + 102);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 103);
  v4 = *((_QWORD *)this + 104);
  *((_QWORD *)this + 104) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*((LPVOID *)this + 24));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 16LL))(*((_QWORD *)this + 23));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 19);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 18);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 12);
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 8);
}
