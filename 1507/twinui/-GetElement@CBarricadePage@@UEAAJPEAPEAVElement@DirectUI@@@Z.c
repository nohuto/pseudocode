/*
 * XREFs of ?GetElement@CBarricadePage@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1803E1390
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?CreateBarricadeDUIElement@@YAJPEAPEAVElement@DirectUI@@@Z @ 0x1803E128C (-CreateBarricadeDUIElement@@YAJPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CBarricadePage::GetElement(CBarricadePage *this, struct DirectUI::Element **a2)
{
  int v2; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 7) )
    goto LABEL_9;
  v2 = CreateBarricadeDUIElement(&v9);
  if ( v2 >= 0 )
  {
    v2 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 48, v9);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::AddListener(*((DirectUI::Element **)this + 7), (CBarricadePage *)((char *)this + 24));
      if ( v2 >= 0 )
      {
        v5 = (DirectUI::Element *)*((_QWORD *)this + 7);
        v6 = StrToID(L"LinkToStore");
        Descendent = DirectUI::Element::FindDescendent(v5, v6);
        if ( !Descendent )
          return (unsigned int)-2147418113;
        v2 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 64, Descendent);
        if ( v2 < 0 )
          return (unsigned int)v2;
        DirectUI::Element::AddListener(*((DirectUI::Element **)this + 9), (CBarricadePage *)((char *)this + 24));
LABEL_9:
        *a2 = (struct DirectUI::Element *)*((_QWORD *)this + 7);
      }
    }
  }
  return (unsigned int)v2;
}
