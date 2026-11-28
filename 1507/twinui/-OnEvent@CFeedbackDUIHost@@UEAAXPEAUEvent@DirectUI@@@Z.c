/*
 * XREFs of ?OnEvent@CFeedbackDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18026C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CFeedbackDUIHost::OnEvent(CFeedbackDUIHost *this, struct DirectUI::Event *a2)
{
  __int64 v2; // r14

  v2 = *((_QWORD *)this + 52);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, struct DirectUI::Event *))(*(_QWORD *)v2 + 48LL))(*((_QWORD *)this + 52), a2);
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchHWNDElement::OnEvent(this, a2);
}
