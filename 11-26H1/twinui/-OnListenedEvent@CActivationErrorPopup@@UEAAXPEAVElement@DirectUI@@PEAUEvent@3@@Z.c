/*
 * XREFs of ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180137F30
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18012CB7C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnActionLink@CActivationErrorPopup@@QEAAXXZ @ 0x180137E98 (-OnActionLink@CActivationErrorPopup@@QEAAXXZ.c)
 */

void __fastcall CActivationErrorPopup::OnListenedEvent(
        CActivationErrorPopup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3)
{
  DirectUI::Element *v5; // rdi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rbx
  __int64 (__fastcall *v8)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v8 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(a3 + 1, &v8) )
    {
      v5 = (DirectUI::Element *)*((_QWORD *)this + 13);
      v6 = StrToID(L"ActionLink");
      v7 = *a3;
      if ( v7 == DirectUI::Element::FindDescendent(v5, v6) )
      {
        CActivationErrorPopup::OnActionLink(this);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
