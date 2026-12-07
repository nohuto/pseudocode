/*
 * XREFs of ?DequeueMouseEvents@CMouseProcessor@@AEAA_KPEAURawMouseEvent@1@@Z
 * Callers:
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::DequeueMouseEvents(
        CMouseProcessor *this,
        struct CMouseProcessor::RawMouseEvent *a2)
{
  unsigned __int64 *v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14
  char *v7; // rcx

  v3 = (unsigned __int64 *)((char *)this + 3520);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = *((unsigned __int16 *)this + 1757);
  if ( *((_WORD *)this + 1757) )
  {
    v6 = *((unsigned __int16 *)this + 1757);
    do
    {
      if ( !*((_WORD *)this + 1757) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8023);
      }
      v7 = (char *)this + 216 * ((*((_BYTE *)this + 3512) - *((_BYTE *)this + 3514) + 1) & 0xF) + 56;
      *(_OWORD *)a2 = *(_OWORD *)v7;
      *((_OWORD *)a2 + 1) = *((_OWORD *)v7 + 1);
      *((_OWORD *)a2 + 2) = *((_OWORD *)v7 + 2);
      *((_OWORD *)a2 + 3) = *((_OWORD *)v7 + 3);
      *((_OWORD *)a2 + 4) = *((_OWORD *)v7 + 4);
      *((_OWORD *)a2 + 5) = *((_OWORD *)v7 + 5);
      *((_OWORD *)a2 + 6) = *((_OWORD *)v7 + 6);
      *((_OWORD *)a2 + 7) = *((_OWORD *)v7 + 7);
      *((_OWORD *)a2 + 8) = *((_OWORD *)v7 + 8);
      *((_OWORD *)a2 + 9) = *((_OWORD *)v7 + 9);
      *((_OWORD *)a2 + 10) = *((_OWORD *)v7 + 10);
      *((_OWORD *)a2 + 11) = *((_OWORD *)v7 + 11);
      *((_OWORD *)a2 + 12) = *((_OWORD *)v7 + 12);
      *((_QWORD *)a2 + 26) = *((_QWORD *)v7 + 26);
      memset(v7, 0, 0xD8uLL);
      if ( --*((_WORD *)this + 1757) >= 0x10u )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8031);
      }
      a2 = (struct CMouseProcessor::RawMouseEvent *)((char *)a2 + 216);
      --v6;
    }
    while ( v6 );
  }
  if ( *((_WORD *)this + 1757) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8008);
  }
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return v5;
}
