/*
 * XREFs of ?NotifyChannelPostStarted@DXGVMBUSCHANNEL@@QEAAXXZ
 * Callers:
 *     ProcessChannelPostStarted
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGVMBUSCHANNEL::NotifyChannelPostStarted(DXGVMBUSCHANNEL *this, __int64 a2, __int64 a3)
{
  char v4; // di
  DXGVMBUSCHANNEL *v5; // rsi
  DXGVMBUSCHANNEL *v6; // rax
  __int64 v7; // rcx
  char v8; // si
  _KEVENT *v9; // rcx
  _BYTE v10[56]; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  WdLogGlobalForLineNumber = 713;
  if ( *((struct _KTHREAD **)this + 18) == KeGetCurrentThread() )
  {
    v4 = 0;
  }
  else
  {
    DXGFASTMUTEX::Acquire((DXGVMBUSCHANNEL *)((char *)this + 120));
    v4 = 1;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (DXGVMBUSCHANNEL *)((char *)this + 72), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
  v5 = (DXGVMBUSCHANNEL *)*((_QWORD *)this + 6);
  while ( v5 != (DXGVMBUSCHANNEL *)((char *)this + 48) )
  {
    v6 = v5;
    v5 = *(DXGVMBUSCHANNEL **)v5;
    v7 = (__int64)v6 + 120;
    if ( !v6 )
    {
      v7 = 136LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 48LL))(*(_QWORD *)v7);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  v8 = *((_BYTE *)this + 26);
  *(_WORD *)((char *)this + 25) = 0;
  if ( v4 )
  {
    DXGFASTMUTEX::Release((DXGVMBUSCHANNEL *)((char *)this + 120));
  }
  ExReInitializeRundownProtection((PEX_RUNDOWN_REF)this + 8);
  v9 = (_KEVENT *)*((_QWORD *)this + 4);
  if ( v9 )
  {
    if ( v8 )
    {
      KeSetEvent(v9, 0, 0);
    }
  }
}
