/*
 * XREFs of ?OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180461A60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180271700 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 */

void __fastcall AccountsCommandsLink::OnEvent(AccountsCommandsLink *this, struct DirectUI::Event *a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // r14
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(&v5, (_QWORD *)a2 + 1) )
    {
      v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 46);
      if ( v4 )
      {
        (**v4)(*((_QWORD *)this + 46), *((_QWORD *)this + 45));
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
