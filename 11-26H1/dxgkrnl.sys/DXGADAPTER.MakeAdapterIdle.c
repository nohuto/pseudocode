/*
 * XREFs of ?MakeAdapterIdle@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?MonitorStateChangeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::MakeAdapterIdle(DXGADAPTER *this)
{
  unsigned __int64 *v2; // rsi
  ULONG TimeIncrement; // eax
  unsigned __int64 v4; // rcx
  ULONG64 v5; // rax

  v2 = (unsigned __int64 *)((char *)this + 4976);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  *((_QWORD *)this + 623) = KeGetCurrentThread();
  if ( *((_BYTE *)this + 4968) )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v4 = *((_QWORD *)this + 620);
    v5 = SharedUserData.TickCountQuad * TimeIncrement;
    if ( v5 > v4 )
    {
      *((_QWORD *)this + 619) += v5 - v4;
    }
    *((_QWORD *)this + 620) = 0LL;
    *((_BYTE *)this + 4968) = 0;
  }
  *((_QWORD *)this + 623) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
