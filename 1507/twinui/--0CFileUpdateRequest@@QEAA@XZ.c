/*
 * XREFs of ??0CFileUpdateRequest@@QEAA@XZ @ 0x1803F16A8
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F08D8 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 * Callees:
 *     ??0?$RuntimeClass@UIFileUpdateRequest@Provider@Storage@Windows@@U?$CloakedIid@UIFileUpdateRequestInternal@@@WRL@Microsoft@@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@VNil@Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@@WRL@Microsoft@@QEAA@XZ @ 0x1803F1608 (--0-$RuntimeClass@UIFileUpdateRequest@Provider@Storage@Windows@@U-$CloakedIid@UIFileUpdateReques.c)
 */

CFileUpdateRequest *__fastcall CFileUpdateRequest::CFileUpdateRequest(CFileUpdateRequest *this)
{
  Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CFileUpdateRequest::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequest'};
  *((_QWORD *)this + 1) = &CFileUpdateRequest::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CFileUpdateRequest::`vftable'{for `IFileUpdateRequestInternal'};
  *((_QWORD *)this + 3) = &CFileUpdateRequest::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 4;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  return this;
}
