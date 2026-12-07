/*
 * XREFs of ?PowerRuntimeComponentIdleStateCallback_Thread@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?PowerRuntimeComponentIdleStateCallbackThread@DXGADAPTER@@SAXPEAX@Z
 * Callees:
 *     ?PowerRuntimeComponentIdleStateCallback_Worker@DXGADAPTER@@QEAAXKKE@Z
 */

void __fastcall DXGADAPTER::PowerRuntimeComponentIdleStateCallback_Thread(DXGADAPTER *this)
{
  char *v2; // r15
  PLIST_ENTRY v3; // r14
  ULONG Flink; // esi
  unsigned int Flink_high; // edi
  char Blink; // bl

  v2 = (char *)this + 4024;
  do
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    while ( 1 )
    {
      v3 = ExInterlockedRemoveHeadList((PLIST_ENTRY)this + 257, (PKSPIN_LOCK)this + 512);
      if ( !v3 )
      {
        break;
      }
      KeWaitForSingleObject((char *)this + 4048, Executive, 0, 0, 0LL);
      Flink = (ULONG)v3[1].Flink;
      Flink_high = HIDWORD(v3[1].Flink);
      Blink = (char)v3[1].Blink;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)this + 258, (PSLIST_ENTRY)v3);
      KeSetEvent((PRKEVENT)((char *)this + 4072), 0, 0);
      DXGADAPTER::PowerRuntimeComponentIdleStateCallback_Worker(this, Flink, Flink_high, Blink);
    }
    v2 = (char *)this + 4024;
  }
  while ( !*((_BYTE *)this + 4152) );
}
