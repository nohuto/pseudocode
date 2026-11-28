/*
 * XREFs of ?TranslateAcceleratorIO@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x180286C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorIO(CAppInstanceView *this, struct tagMSG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(**((_QWORD **)this + 31) + 40LL))(
           *((_QWORD *)this + 31),
           a2);
}
