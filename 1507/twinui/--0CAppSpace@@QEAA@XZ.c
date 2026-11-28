/*
 * XREFs of ??0CAppSpace@@QEAA@XZ @ 0x18031438C
 * Callers:
 *     ??$MakeAndInitialize@VCAppSpace@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803105FC (--$MakeAndInitialize@VCAppSpace@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z @ 0x1803112A0 (-ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAppSpace@@UIAppSpaceCleanup@@UIPersist@@UIPersistStream@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803142F8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAppSpace@@UIAppSpaceCleanup@@UIPersi.c)
 */

CAppSpace *__fastcall CAppSpace::CAppSpace(CAppSpace *this)
{
  CAppSpace *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppSpace,IAppSpaceCleanup,IPersist,IPersistStream,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppSpace,IAppSpaceCleanup,IPersist,IPersistStream,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CAppSpace::`vftable';
  *((_QWORD *)this + 1) = &CAppSpace::`vftable'{for `IAppSpaceCleanup'};
  *((_QWORD *)this + 2) = &CAppSpace::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CAppSpace::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppSpace,IAppSpaceCleanup,IPersist,IPersistStream,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 39) = 0;
  result = this;
  *((_DWORD *)this + 40) = 2;
  return result;
}
