/*
 * XREFs of ?TranslateAcceleratorIO@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x1803D06B0
 * Callers:
 *     ?TranslateAcceleratorW@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z @ 0x1803D0700 (-TranslateAcceleratorW@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorIO(CAppInstanceView *this, struct tagMSG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(**((_QWORD **)this + 29) + 40LL))(
           *((_QWORD *)this + 29),
           a2);
}
