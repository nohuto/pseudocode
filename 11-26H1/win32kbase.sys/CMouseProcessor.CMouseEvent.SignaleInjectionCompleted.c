/*
 * XREFs of ?SignaleInjectionCompleted@CMouseEvent@CMouseProcessor@@QEBAXXZ
 * Callers:
 *     ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CMouseProcessor::CMouseEvent::SignaleInjectionCompleted(CMouseProcessor::CMouseEvent *this)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*((_QWORD *)this + 1) + 208LL);
  if ( v1 )
  {
    v1();
  }
}
