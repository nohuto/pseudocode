/*
 * XREFs of _anonymous_namespace_::GetLogoFileFromContent
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::CreateTemporaryLogoFile
 *     _anonymous_namespace_::GetWicBitmapFromHBitmap
 *     _anonymous_namespace_::GetWicBitmapFromStreamReference
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall anonymous_namespace_::GetLogoFileFromContent(_QWORD *a1, __int64 a2)
{
  __int64 *WicBitmapFromHBitmap; // rax
  __int64 *v4; // rcx
  __int64 *WicBitmapFromStreamReference; // rax
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
    goto LABEL_7;
  }
  if ( *(_BYTE *)(a2 + 8) )
  {
    if ( *(_BYTE *)(a2 + 8) == 1 )
    {
      v10 = *(__int64 **)a2;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v10);
      WicBitmapFromStreamReference = anonymous_namespace_::GetWicBitmapFromStreamReference(&v11, &v10);
      anonymous_namespace_::CreateTemporaryLogoFile(a1, *WicBitmapFromStreamReference);
      v4 = &v11;
      goto LABEL_4;
    }
LABEL_7:
    v7 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      135LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)v7,
      v8);
  }
  WicBitmapFromHBitmap = anonymous_namespace_::GetWicBitmapFromHBitmap(&v10, *(_QWORD *)a2);
  anonymous_namespace_::CreateTemporaryLogoFile(a1, *WicBitmapFromHBitmap);
  v4 = (__int64 *)&v10;
LABEL_4:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4);
  return a1;
}
