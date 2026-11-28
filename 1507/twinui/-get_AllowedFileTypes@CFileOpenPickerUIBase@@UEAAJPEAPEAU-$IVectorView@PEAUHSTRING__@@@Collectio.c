/*
 * XREFs of ?get_AllowedFileTypes@CFileOpenPickerUIBase@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803EAFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Start@$$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803E7238 (--$Start@$$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E7344 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileOpenPickerUIBase::get_AllowedFileTypes(__int64 a1, _QWORD *a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rax
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-170h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+40h] [rbp-158h] BYREF

  v8[1] = -2LL;
  FilePickerTelemetryDesktop::GetAllowedFileTypes::Start<>(
    (FilePickerTelemetryDesktop::GetAllowedFileTypes *)v9,
    (char)a2);
  *a2 = 0LL;
  v7 = 0LL;
  v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(v8, (_QWORD *)(a1 + 32));
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(v4, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 80LL))(v7, a2);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v9, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v9[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::GetAllowedFileTypes::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v9);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v9);
  return (unsigned int)v5;
}
