/*
 * XREFs of ?CleanupInputDestHwndRefsForDesktopThreadExit@CTouchProcessor@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     _lambda_eba40ec2e57c463160aa5102b24468e6_::operator()
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CleanupInputDestHwndRefsForDesktopThreadExit(PERESOURCE *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  PERESOURCE Flink; // rdi
  char v7; // al
  unsigned int v8; // r15d
  char *SharedWaiters; // r13
  __int64 i; // r12
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  PERESOURCE v14; // rbx
  _QWORD v15[4]; // [rsp+20h] [rbp-30h] BYREF
  char v16; // [rsp+40h] [rbp-10h]
  PERESOURCE *v17; // [rsp+48h] [rbp-8h]
  int v18; // [rsp+80h] [rbp+30h] BYREF

  v15[0] = 0LL;
  v16 = 0;
  v17 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v15, v2, v3);
  LOBYTE(v18) = 0;
  Flink = this[6];
  v7 = 0;
  if ( Flink != (PERESOURCE)(this + 6) )
  {
    do
    {
      v8 = 0;
      SharedWaiters = (char *)Flink[2].SharedWaiters;
      for ( i = *(_QWORD *)&Flink[2].ActiveCount; v8 < LODWORD(Flink->ExclusiveWaiters); ++v8 )
      {
        lambda_eba40ec2e57c463160aa5102b24468e6_::operator()(
          v5,
          (CInputDest *)&SharedWaiters[160 * v8 + 16],
          (char *)&v18);
        v11 = 480LL * v8;
        lambda_eba40ec2e57c463160aa5102b24468e6_::operator()(v12, (CInputDest *)(i + v11 + 24), (char *)&v18);
        lambda_eba40ec2e57c463160aa5102b24468e6_::operator()(v13, (CInputDest *)(i + v11 + 352), (char *)&v18);
      }
      Flink = (PERESOURCE)Flink->SystemResourcesList.Flink;
    }
    while ( Flink != (PERESOURCE)(this + 6) );
    v7 = v18;
  }
  if ( !gbIgnoreStressedOutStuff && v7 )
  {
    v18 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 17321);
  }
  LOBYTE(v18) = 0;
  v14 = this[8];
  if ( v14 != (PERESOURCE)(this + 8) )
  {
    do
    {
      lambda_eba40ec2e57c463160aa5102b24468e6_::operator()(v5, (CInputDest *)&v14->NumberOfSharedWaiters, (char *)&v18);
      v14 = (PERESOURCE)v14->SystemResourcesList.Flink;
    }
    while ( v14 != (PERESOURCE)(this + 8) );
    if ( (_BYTE)v18 )
    {
      v18 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 17331);
    }
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v15, v4);
  ExReleaseResourceAndLeaveCriticalRegion(*v17);
}
