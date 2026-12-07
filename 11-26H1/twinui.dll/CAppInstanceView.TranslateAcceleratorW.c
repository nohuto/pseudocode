/*
 * XREFs of ?TranslateAcceleratorW@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorW(CAppInstanceView *this, struct tagMSG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(**((_QWORD **)this + 39) + 40LL))(
           *((_QWORD *)this + 39),
           a2);
}
