/*
 * XREFs of ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?OnActionLink@CActivationErrorPopup@@QEAAXXZ
 */

void __fastcall CActivationErrorPopup::OnListenedEvent(
        CActivationErrorPopup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v5; // rdi
  unsigned __int16 v6; // ax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v8 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, &v8) )
    {
      v5 = *((_QWORD *)this + 13);
      v6 = StrToID((__int64)L"ActionLink");
      v7 = *(_QWORD *)a3;
      if ( v7 == DirectUI::Element::FindDescendent(v5, v6) )
      {
        CActivationErrorPopup::OnActionLink(this);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
