/*
 * XREFs of ?OnEvent@CEditElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

void __fastcall CEditElement::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  _QWORD *v3; // rcx
  void *v5; // rcx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  v3 = (_QWORD *)((char *)a2 + 8);
  if ( *((_UNKNOWN **)a2 + 1) != CEditElement::TriggerEditState || *((_DWORD *)a2 + 5) )
  {
    if ( *((_DWORD *)a2 + 5) == 4 )
    {
      v6 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
      if ( operator==(v3, &v6) )
      {
        InvalidateRect(this[51], 0LL, 1);
        *((_BYTE *)a2 + 16) = 0;
      }
    }
  }
  else
  {
    *v3 = CEditElement::EditState;
    DirectUI::Element::FireEvent((DirectUI::Element *)this, a2, 1, 0);
    v5 = (void *)*((_QWORD *)a2 + 5);
    if ( v5 )
      CoTaskMemFree(v5);
  }
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
