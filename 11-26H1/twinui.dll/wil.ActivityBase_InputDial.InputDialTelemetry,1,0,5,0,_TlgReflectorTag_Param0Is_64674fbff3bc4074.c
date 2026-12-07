/*
 * XREFs of ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 * Callers:
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator()
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _QWORD *a1)
{
  volatile signed __int32 **v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 **)(a1 + 35);
  v3 = 1;
  if ( !a1[35] )
  {
    goto LABEL_6;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &v6);
  if ( !*v1 || **v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  if ( v3 )
  {
LABEL_6:
    v4 = (_DWORD *)a1[34];
    if ( *v4 == 1 )
    {
      LODWORD(v6) = v4[22];
      v5 = -2147024322;
      if ( (int)v6 < 0 )
      {
        v5 = (int)v6;
      }
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        (int *)&v6);
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        a1,
        (int)v6);
    }
  }
}
