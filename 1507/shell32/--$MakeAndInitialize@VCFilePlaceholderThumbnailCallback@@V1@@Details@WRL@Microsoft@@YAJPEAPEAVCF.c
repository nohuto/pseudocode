/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderThumbnailCallback@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderThumbnailCallback@@@Z @ 0x1803C3DDC
 * Callers:
 *     ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x1803C49A0 (-_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1803C3F34 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderThumbnailCallback,CFilePlaceholderThumbnailCallback>(
        __int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rbx
  signed int Error; // edi
  HANDLE EventW; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    v7 = v3;
    *(_QWORD *)v3 = &CFilePlaceholderThumbnailCallback::`vftable'{for `IFilePlaceholderCallback'};
    *(_QWORD *)(v3 + 8) = &CFilePlaceholderDownloadCallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *(_QWORD *)(v3 + 40) = 0LL;
    *(_DWORD *)(v3 + 48) = 0;
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *(_QWORD *)(v3 + 40) = EventW;
    if ( EventW )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      Error = 0;
      *a1 = v3;
    }
  }
  else
  {
    Error = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return (unsigned int)Error;
}
