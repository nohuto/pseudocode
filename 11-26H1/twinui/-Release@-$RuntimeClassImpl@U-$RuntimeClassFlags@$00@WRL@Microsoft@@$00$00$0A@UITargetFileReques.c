/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011C860
 * Callers:
 *     ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x180100430 (--$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18011C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationR.c)
 *     ?Release@CFileRemovedEventArgs@@UEAAKXZ @ 0x18011C8F0 (-Release@CFileRemovedEventArgs@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Z @ 0x180288908 (--$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Win.c)
 *     ??$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QEAPEAVCTargetFileRequest@@@Z @ 0x1802A3C40 (--$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1802A5720 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QEAPEAVCFileUpdateRequest@@@Z @ 0x1802A6E90 (--$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A89A0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?DecrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18000F650 (-DecrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release(
        __int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 24);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::StrongReference::DecrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 56LL))(v2, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
