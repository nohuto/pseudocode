/*
 * XREFs of ?get_Icon@CPlayToTarget@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Z @ 0x1804805B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x1803E1B44 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVDeviceInformation@Enumeration@Devices@Windows@@UIDeviceInformation@234@@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIDeviceInformation@Enumeration@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18047A0B4 (--$BlockOnCompletionAndGetResults@PEAVDeviceInformation@Enumeration@Devices@Windows@@UIDeviceInf.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@UIRandomAccessStreamWithContentType@Streams@Storage@4@@@YAJPEAU?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18047A10C (--$BlockOnCompletionAndGetResults@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@UIRandomAcces.c)
 */

__int64 __fastcall CPlayToTarget::get_Icon(
        RTL_SRWLOCK *this,
        struct Windows::Storage::Streams::IRandomAccessStreamWithContentType **a2)
{
  IAgileReference **v4; // r14
  HSTRING v5; // rbx
  int ActivationFactory; // edi
  __int64 v7; // rsi
  __int64 v8; // rbx
  IAgileReference *v9; // rdi
  IUnknown *v10; // rsi
  IAgileReference *v11; // rsi
  __int64 v13; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  IAgileReference *ppAgileReference; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 5, &v19);
  v4 = (IAgileReference **)&this[11];
  if ( this[11].Ptr )
    goto LABEL_21;
  v13 = 0LL;
  v5 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Devices.Enumeration.DeviceInformation");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_c17f100e_3a46_4a78_8013_769dc9b97390, &v13);
  if ( ActivationFactory >= 0 )
  {
    v14 = 0LL;
    v7 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          this[7].Ptr,
                          &v14);
    if ( ActivationFactory >= 0 )
    {
      v18 = 0LL;
      ActivationFactory = BlockOnCompletionAndGetResults<Windows::Devices::Enumeration::DeviceInformation *,Windows::Devices::Enumeration::IDeviceInformation>(
                            v14,
                            &v18);
      if ( ActivationFactory >= 0 )
      {
        v8 = v18;
        if ( v18 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 104LL))(v8, &v15);
          if ( ActivationFactory >= 0 )
          {
            pUnk = 0LL;
            ActivationFactory = BlockOnCompletionAndGetResults<Windows::Devices::Enumeration::DeviceThumbnail *,Windows::Storage::Streams::IRandomAccessStreamWithContentType>(
                                  v15,
                                  (__int64 *)&pUnk);
            if ( ActivationFactory >= 0 )
            {
              v9 = *v4;
              v10 = pUnk;
              if ( *v4 )
              {
                *v4 = 0LL;
                ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
              }
              ActivationFactory = 0;
              if ( v10 )
              {
                ppAgileReference = 0LL;
                ActivationFactory = RoGetAgileReference(
                                      AGILEREFERENCE_DEFAULT,
                                      &GUID_cc254827_4b3d_438f_9232_10c76bc7e038,
                                      v10,
                                      &ppAgileReference);
                if ( ActivationFactory < 0 )
                {
                  v11 = ppAgileReference;
                }
                else
                {
                  v11 = *v4;
                  *v4 = ppAgileReference;
                }
                if ( v11 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( ActivationFactory >= 0 )
LABEL_21:
    ActivationFactory = AgileGitPtr::CopyLocal(
                          (AgileGitPtr *)&this[11],
                          &GUID_cc254827_4b3d_438f_9232_10c76bc7e038,
                          (void **)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v19);
  return (unsigned int)ActivationFactory;
}
