/*
 * XREFs of ?EnqueueConsumerUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ProcessCompletedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::EnqueueConsumerUpdate(PRKEVENT *this, struct CFlipPresentUpdate *a2)
{
  _KEVENT *v2; // rdi
  _KEVENT **v5; // rdx
  _KEVENT *v6; // rcx
  __int64 v7; // rax
  unsigned int TracingId; // eax
  void (__fastcall *v9)(_QWORD); // r8

  v2 = (_KEVENT *)(this + 19);
  if ( *(_KEVENT **)&v2->Header.Lock == v2 )
  {
    KeSetEvent(this[36], 1, 0);
  }
  v5 = (_KEVENT **)this[20];
  v6 = (_KEVENT *)(((unsigned __int64)a2 + 24) & -(__int64)(a2 != 0LL));
  if ( *v5 != v2 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&v6->Header.Lock = v2;
  v7 = (__int64)a2 + 32;
  if ( !a2 )
  {
    v7 = 8LL;
  }
  *(_QWORD *)v7 = v5;
  *v5 = v6;
  this[20] = v6;
  DxgkGetWin32kImportTable();
  this[21] = (PRKEVENT)((char *)this[21] + 1);
  TracingId = CFlipManager::GetTracingId((CFlipManager *)this);
  v9(TracingId);
  this[30] = (PRKEVENT)((char *)this[30] + 1);
}
