/*
 * XREFs of ?Create@CManualResetEvent@@SAQEAV1@XZ
 * Callers:
 *     ?Create@CEventPoolEntry@CEventPool@@SAQEAV12@XZ
 *     ?Create@CMultipleConsumerWorkQueue@@SAQEAV1@XZ
 * Callees:
 *     ??1?$CAutoDestroy@VCManualResetEvent@@@@QEAA@XZ
 */

struct CManualResetEvent *CManualResetEvent::Create(void)
{
  void **v0; // rax
  struct CManualResetEvent *v1; // rbx
  _KEVENT *v2; // rax
  _KEVENT *v3; // rdi
  struct CManualResetEvent *result; // rax
  void **v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = (void **)EngAllocMem(1u, 8u, 0x676D6466u);
  v1 = (struct CManualResetEvent *)v0;
  if ( v0 )
  {
    v5 = v0;
    v2 = (_KEVENT *)EngAllocMem(2u, 0x18u, 0x676D6466u);
    v3 = v2;
    if ( v2 )
    {
      KeInitializeEvent(v2, NotificationEvent, 0);
      result = v1;
      *(_QWORD *)v1 = v3;
      return result;
    }
    *(_QWORD *)v1 = 0LL;
    CAutoDestroy<CManualResetEvent>::~CAutoDestroy<CManualResetEvent>(&v5);
  }
  return 0LL;
}
