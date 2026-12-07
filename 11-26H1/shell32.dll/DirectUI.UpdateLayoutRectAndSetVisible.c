/*
 * XREFs of ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::UpdateLayoutRectAndSetVisible(
        DirectUI *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        __int64 a4,
        struct DirectUI::Element *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+38h] [rbp-10h]

  LODWORD(v14) = a8;
  LODWORD(v13) = a7;
  LODWORD(v12) = a6;
  LODWORD(v11) = (_DWORD)a5;
  DirectUI::Layout::UpdateLayoutRect((__int64)this, (__int64)a2, a3, a4, v11, v12, v13, v14);
  if ( a7 && a8 )
  {
    LOBYTE(v10) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  DirectUI::Element::SetVisible(a4, v10);
}
