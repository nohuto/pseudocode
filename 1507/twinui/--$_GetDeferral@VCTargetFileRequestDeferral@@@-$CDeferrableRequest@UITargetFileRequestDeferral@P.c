/*
 * XREFs of ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803ED358
 * Callers:
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803EE640 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x1803D5708 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??$Make@VCTargetFileRequestDeferral@@QEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1803EC9A4 (--$Make@VCTargetFileRequestDeferral@@QEAV-$CDeferrableRequest@UITargetFileRequestDeferral@Provid.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803ED198 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::_GetDeferral<CTargetFileRequestDeferral>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rdi
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rbx
  Microsoft::WRL::Details::WeakReferenceImpl **v6; // rax
  int v7; // eax
  _QWORD *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rax
  __int64 *v11; // rsi
  __int64 *v12; // rax
  int v13; // eax
  int v14; // edi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+30h] BYREF
  __int64 *v17; // [rsp+58h] [rbp+38h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+40h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  v3 = 0LL;
  v16 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v17, v2);
    v7 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>>(
           v6,
           (__int64 *)&v16);
    v3 = v16;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    goto LABEL_11;
  v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  v8 = Microsoft::WRL::Details::Make<CTargetFileRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> * const>(
         &v17,
         &v18);
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v8;
  *v8 = 0LL;
  v10 = v16;
  v16 = v9;
  v18 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  v3 = v16;
  if ( v16 )
  {
    v17 = v2;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
    v13 = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(v16, (Microsoft::WRL::Details::WeakReferenceImpl **)v12);
    v3 = v16;
    v14 = v13;
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v14 >= 0 )
  {
LABEL_11:
    if ( v3 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v3)[1])(v3);
      v3 = v16;
    }
    *a2 = v3;
    v14 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v14;
}
