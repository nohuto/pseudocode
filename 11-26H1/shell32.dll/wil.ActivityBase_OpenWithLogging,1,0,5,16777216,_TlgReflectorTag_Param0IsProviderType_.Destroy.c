/*
 * XREFs of ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 * Callers:
 *     ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ
 * Callees:
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetUnhandledException@?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _QWORD *a1)
{
  volatile signed __int32 **v1; // r14
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rdi
  char v5; // si
  unsigned int *v6; // rcx
  int v7; // eax

  v1 = (volatile signed __int32 **)(a1 + 35);
  v3 = (RTL_SRWLOCK *)a1[35];
  if ( !v3 )
  {
    goto LABEL_9;
  }
  v4 = v3 + 33;
  AcquireSRWLockExclusive(v4);
  if ( *v1 && **v1 == 1 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  if ( v5 )
  {
LABEL_9:
    v6 = (unsigned int *)a1[34];
    if ( *v6 == 1 )
    {
      v7 = wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v6);
      wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        a1,
        v7);
    }
  }
}
