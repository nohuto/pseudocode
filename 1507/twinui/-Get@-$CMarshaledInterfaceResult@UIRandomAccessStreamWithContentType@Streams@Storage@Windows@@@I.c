/*
 * XREFs of ?Get@?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@QEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@3@@Z @ 0x1803BFAB4
 * Callers:
 *     ?GetResults@?$AsyncOperation@U?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@23@V?$CMarshaledInterfaceResult@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@3@@Z @ 0x1803C29F0 (-GetResults@-$AsyncOperation@U-$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@S.c)
 * Callees:
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x180017190 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CSmuggledObject@VCFileOpenPickerUIInternal@@@@QEAA@XZ @ 0x1801BC788 (--1-$CSmuggledObject@VCFileOpenPickerUIInternal@@@@QEAA@XZ.c)
 *     ?IsInitialized@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801E5CC0 (-IsInitialized@-$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??$CopyLocal@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@?$GitPtrSupportsAgile@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803AFC7C (--$CopyLocal@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@-$GitPtrSupportsAgile.c)
 *     ??$Initialize@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@?$GitPtrSupportsAgile@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x1803B09A0 (--$Initialize@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@-$GitPtrSupportsAgil.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BDBC8 (-CopyLocal@-$GitPtrSupportsAgile@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@I.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::CMarshaledInterfaceResult<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::Get(
        RTL_SRWLOCK *a1,
        void **a2)
{
  RTL_SRWLOCK *v4; // rsi
  bool IsInitialized; // al
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // eax
  volatile int *v10; // rdx
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  LPSTREAM *v13; // [rsp+58h] [rbp+28h] BYREF
  IUnknown *v14; // [rsp+60h] [rbp+30h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v13);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v12);
  v4 = a1 + 4;
  AcquireSRWLockShared(a1 + 4);
  CMarshaledInterface::operator=((__int64)&v13, (__int64)&a1[3]);
  IsInitialized = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::IsInitialized(&a1[2].Ptr);
  v7 = 0;
  if ( IsInitialized )
  {
    v14 = 0LL;
    Windows::Internal::GitPtrSupportsAgile<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::CopyLocal<Windows::Storage::Streams::IRandomAccessStreamWithContentType>(
      v6,
      (__int64 *)&v14);
    Windows::Internal::GitPtrSupportsAgile<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::Initialize<Windows::Storage::Streams::IRandomAccessStreamWithContentType>(
      &v12,
      &v14);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v14);
  }
  ReleaseSRWLockShared(v4);
  *a2 = 0LL;
  if ( Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::IsInitialized(&v12) )
  {
    v9 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::CopyLocal(
           &v12,
           v8,
           a2);
LABEL_7:
    v7 = v9;
    goto LABEL_8;
  }
  if ( v13 )
  {
    v9 = CMarshaledInterface::_Unmarshal(&v13, &GUID_cc254827_4b3d_438f_9232_10c76bc7e038, a2, 0);
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v12);
  CSmuggledObject<CFileOpenPickerUIInternal>::~CSmuggledObject<CFileOpenPickerUIInternal>(&v13, v10);
  return v7;
}
