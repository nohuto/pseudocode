/*
 * XREFs of ?MakeAdapterActive@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorStateChangeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::MakeAdapterActive(DXGADAPTER *this)
{
  unsigned __int64 *v2; // rsi
  ULONG TimeIncrement; // eax

  v2 = (unsigned __int64 *)((char *)this + 4976);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  *((_QWORD *)this + 623) = KeGetCurrentThread();
  if ( !*((_BYTE *)this + 4968) )
  {
    TimeIncrement = KeQueryTimeIncrement();
    *((_BYTE *)this + 4968) = 1;
    *((_QWORD *)this + 620) = SharedUserData.TickCountQuad * TimeIncrement;
  }
  *((_QWORD *)this + 623) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
