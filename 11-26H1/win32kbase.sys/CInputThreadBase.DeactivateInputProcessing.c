/*
 * XREFs of ?DeactivateInputProcessing@CInputThreadBase@@UEAA_NXZ
 * Callers:
 *     ?DeactivateInputProcessing@CKernelSensorThread@@UEAA_NXZ
 * Callees:
 *     ?_CalledOnInputThread@CInputThreadBase@@IEBA_NXZ
 *     ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CInputThreadBase::DeactivateInputProcessing(CInputThreadBase *this)
{
  int v2; // eax
  char v3; // di

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1);
  if ( !CInputThreadBase::_CalledOnInputThread(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 153);
  }
  v2 = *((_DWORD *)this + 4);
  v3 = 1;
  if ( v2 == 2 || v2 == 1 )
  {
    if ( CInputThreadBase::InputThreadState::IsEmpty((CInputThreadBase *)((char *)this + 16)) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 159);
    }
    *((_DWORD *)this + 4) = 3;
  }
  else
  {
    v3 = 0;
  }
  W32ReleasePushLockExclusiveEx((CInputThreadBase *)((char *)this + 8));
  return v3;
}
