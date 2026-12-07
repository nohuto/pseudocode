/*
 * XREFs of ??$CreateGitHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@@Details@Internal@Windows@@YAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@2@PEAPEAU342@@Z
 * Callers:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@3@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$Make@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@@12@XZ
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  int v7; // edi
  char v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v11; // [rsp+70h] [rbp+18h]

  *a2 = 0LL;
  v4 = Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Windows::Internal::GitPtr,2>,>(&v10);
  v5 = 0LL;
  if ( &v9 != (char *)v4 )
  {
    v5 = (_DWORD *)*v4;
    *v4 = 0LL;
  }
  v11 = v5;
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( !v5 )
  {
    v7 = -2147024882;
    goto LABEL_13;
  }
  v7 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((__int64)(v5 + 12));
  if ( v7 >= 0 && a1 )
  {
    v7 = v5[15];
    if ( v7 < 0 )
    {
      goto LABEL_13;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_1804E0CE0 + 24LL))(
           qword_1804E0CE0,
           a1,
           &GUID_d3e1f8c7_45c5_5249_b336_a111bfaa985b,
           v5 + 14);
  }
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_d3e1f8c7_45c5_5249_b336_a111bfaa985b,
           a2);
  }
LABEL_13:
  if ( v5 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v7;
}
