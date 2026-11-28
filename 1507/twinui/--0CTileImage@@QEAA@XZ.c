/*
 * XREFs of ??0CTileImage@@QEAA@XZ @ 0x180315BDC
 * Callers:
 *     ??$Make@VCTileImage@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileImage@@@12@XZ @ 0x18031024C (--$Make@VCTileImage@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileImage@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCTileImage@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180310770 (--$MakeAndInitialize@VCTileImage@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAppSpaceImage@@UIAppSpaceImageUpdate@@UIPersist@@UIPersistStream@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x180315B48 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAppSpaceImage@@UIAppSpaceImageUpdate.c)
 */

CTileImage *__fastcall CTileImage::CTileImage(CTileImage *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppSpaceImage,IAppSpaceImageUpdate,IPersist,IPersistStream,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppSpaceImage,IAppSpaceImageUpdate,IPersist,IPersistStream,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CTileImage::`vftable';
  *((_QWORD *)this + 1) = &CTileImage::`vftable'{for `IAppSpaceImageUpdate'};
  *((_QWORD *)this + 2) = &CTileImage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CTileImage::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppSpaceImage,IAppSpaceImageUpdate,IPersist,IPersistStream,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
