/*
 * XREFs of ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIFileUpdateRequestInternal@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18013E8D4
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18013E8BC (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$CloakedIid@UICachedFileUpdat.c)
 *     ??0CFileUpdateRequest@@QEAA@XZ @ 0x1802A7760 (--0CFileUpdateRequest@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VHostAppManagerBase@@@Details@23@UIHostAppManager@@UIFullscreenCloudExperienceManagerNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1803A0CF4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VHostAppMan.c)
 * Callees:
 *     ??0?$IIterable_impl@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800EFF30 (--0-$IIterable_impl@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IFileUpdateRequestInternal>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IFileUpdateRequestInternal>(
        _QWORD *a1)
{
  __int64 v1; // rcx

  Windows::Foundation::Collections::IIterable_impl<Windows::Storage::IStorageFolder *>::IIterable_impl<Windows::Storage::IStorageFolder *>(a1);
  return v1;
}
