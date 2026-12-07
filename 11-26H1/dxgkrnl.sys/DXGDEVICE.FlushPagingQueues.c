/*
 * XREFs of ?FlushPagingQueues@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 *     ?SuspendResumeEscapeAllDevices@DXGPROCESS@@QEAAXPEBVDXGADAPTER@@_N1@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::FlushPagingQueues(DXGDEVICE *this)
{
  char *v2; // rdi
  char *v3; // rsi
  char *i; // rbx

  if ( *((_BYTE *)this + 72) || ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    v2 = (char *)this + 16;
  }
  else
  {
    v2 = (char *)this + 16;
    if ( *(struct _KTHREAD **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 144LL) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8513;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsDeviceLockExclusiveOwner() || GetRenderAdapter()->IsStopResetLockExclusiveOwner()",
        8513LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( (*((_BYTE *)this + 1917) & 1) == 0 )
  {
    v3 = (char *)this + 528;
    for ( i = (char *)*((_QWORD *)this + 66); i != v3 && i; i = *(char **)i )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 760LL) + 8LL) + 864LL))(
        *(_QWORD *)(*(_QWORD *)v2 + 768LL),
        *((_QWORD *)i + 4));
    }
  }
}
