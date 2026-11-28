/*
 * XREFs of ??0CPropertyThumbnailHandler@@QEAA@XZ @ 0x18008C60C
 * Callers:
 *     ??$MakeAndInitialize@VCPropertyThumbnailHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008C080 (--$MakeAndInitialize@VCPropertyThumbnailHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18008C90C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtractImage@@UIThumbnailProvider@@U.c)
 */

CPropertyThumbnailHandler *__fastcall CPropertyThumbnailHandler::CPropertyThumbnailHandler(
        CPropertyThumbnailHandler *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IThumbnailProvider,IInitializeWithItem,IPersist,IPersistFile,IPersistPropertyBag,IExtractIconW,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IThumbnailProvider,IInitializeWithItem,IPersist,IPersistFile,IPersistPropertyBag,IExtractIconW,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &CPropertyThumbnailHandler::`vftable';
  *((_QWORD *)this + 1) = &CPropertyThumbnailHandler::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 2) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistFile,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CPropertyThumbnailHandler::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistFile,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CPropertyThumbnailHandler::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 6) = &CPropertyThumbnailHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *(PROPERTYKEY *)((char *)this + 104) = PKEY_Null;
  *((_QWORD *)this + 9) = 0LL;
  return this;
}
