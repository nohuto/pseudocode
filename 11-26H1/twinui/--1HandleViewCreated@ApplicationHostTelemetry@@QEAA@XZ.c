/*
 * XREFs of ??1HandleViewCreated@ApplicationHostTelemetry@@QEAA@XZ @ 0x180148888
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18014B4DC (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$0 @ 0x1803C1424 (_HostedApplicationExperienceManager--HandleViewCreated_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18014A9CC (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall ApplicationHostTelemetry::HandleViewCreated::~HandleViewCreated(
        ApplicationHostTelemetry::HandleViewCreated *this)
{
  *(_QWORD *)this = &ApplicationHostTelemetry::HandleViewCreated::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
