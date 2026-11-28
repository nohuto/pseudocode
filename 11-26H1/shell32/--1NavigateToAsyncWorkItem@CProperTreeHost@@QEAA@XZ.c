/*
 * XREFs of ??1NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@XZ @ 0x1802363FC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UNavigateToAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ @ 0x1803B9A30 (-_Destroy@-$_Ref_count_obj2@UNavigateToAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003060C (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801AF968 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B01A0 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x18023648C (--1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 */

void __fastcall CProperTreeHost::NavigateToAsyncWorkItem::~NavigateToAsyncWorkItem(RTL_SRWLOCK *this)
{
  char Ptr; // bl
  int v3; // edx
  volatile signed __int32 *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockShared(&v5, this);
  Ptr = (char)this[1].Ptr;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
  v3 = -2147467260;
  if ( Ptr != 2 )
    v3 = (int)this[2].Ptr;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &this[4].Ptr,
    v3);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&this[49].Ptr);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&this[46].Ptr);
  FileExplorerTelemetry::ProperTreeHostNavigate::~ProperTreeHostNavigate((FileExplorerTelemetry::ProperTreeHostNavigate *)&this[4]);
  v4 = (volatile signed __int32 *)this[3].Ptr;
  if ( v4 )
  {
    this[3].Ptr = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v4);
  }
}
