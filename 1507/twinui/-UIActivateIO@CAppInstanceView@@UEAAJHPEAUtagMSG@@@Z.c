/*
 * XREFs of ?UIActivateIO@CAppInstanceView@@UEAAJHPEAUtagMSG@@@Z @ 0x1803D0710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppInstanceView::UIActivateIO(CAppInstanceView *this, unsigned int a2, struct tagMSG *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagMSG *))(**((_QWORD **)this + 29) + 24LL))(
           *((_QWORD *)this + 29),
           a2,
           a3);
}
