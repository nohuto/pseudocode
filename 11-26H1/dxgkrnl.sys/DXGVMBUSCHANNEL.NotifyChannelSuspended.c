/*
 * XREFs of ?NotifyChannelSuspended@DXGVMBUSCHANNEL@@QEAAXXZ
 * Callers:
 *     ProcessChannelSuspended
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGVMBUSCHANNEL::NotifyChannelSuspended(DXGVMBUSCHANNEL *this, __int64 a2, __int64 a3)
{
  DXGVMBUSCHANNEL *v4; // rdi
  DXGVMBUSCHANNEL *v5; // rax
  __int64 v6; // rcx
  bool v7; // zf
  _KEVENT *v8; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  WdLogGlobalForLineNumber = 662;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGVMBUSCHANNEL *)((char *)this + 72), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  v4 = (DXGVMBUSCHANNEL *)*((_QWORD *)this + 6);
  while ( v4 != (DXGVMBUSCHANNEL *)((char *)this + 48) )
  {
    v5 = v4;
    v4 = *(DXGVMBUSCHANNEL **)v4;
    v6 = (__int64)v5 + 120;
    if ( !v5 )
    {
      v6 = 136LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 32LL))(*(_QWORD *)v6);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  v7 = *((_QWORD *)this + 4) == 0LL;
  *((_BYTE *)this + 25) = 1;
  if ( !v7 )
  {
    if ( *((_BYTE *)this + 26) )
    {
      WdLogSingleEntry1(3LL, (__int64)this);
      v8 = (_KEVENT *)*((_QWORD *)this + 4);
      WdLogGlobalForLineNumber = 697;
      KeSetEvent(v8, 0, 0);
    }
  }
}
