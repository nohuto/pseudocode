/*
 * XREFs of ?Close@?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAXXZ @ 0x180404030
 * Callers:
 *     ?OnClose@?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@23@V?$CMarshaledInterfaceResult@UIStorageFile@Storage@Windows@@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAXXZ @ 0x180409760 (-OnClose@-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Window.c)
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CSmuggledObject@VCFileOpenPickerUIInternal@@@@QEAA@XZ @ 0x1801BC788 (--1-$CSmuggledObject@VCFileOpenPickerUIInternal@@@@QEAA@XZ.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x1803B9BA4 (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??4AgileRef@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1804AFFF4 (--4AgileRef@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

unsigned int __fastcall Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::IStorageFile>::Close(__int64 a1)
{
  volatile int *v2; // rdx
  char v4; // [rsp+30h] [rbp+8h] BYREF
  LPSTREAM *v5; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v5);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v4);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  Microsoft::WRL::AgileRef::operator=(&v4, a1 + 16);
  CMarshaledInterface::operator=(&v5, (volatile int *)(a1 + 24));
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v4);
  return CSmuggledObject<CFileOpenPickerUIInternal>::~CSmuggledObject<CFileOpenPickerUIInternal>(&v5, v2);
}
