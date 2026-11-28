/*
 * XREFs of ?GetAdjacent@CFileSystemElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180365490
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

struct DirectUI::Element *__fastcall CFileSystemElement::GetAdjacent(
        CFileSystemElement *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4)
{
  __int64 v4; // rbx
  _BYTE v8[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  char v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( (unsigned int)DUI_IsSelfOrDescendent(this, a2) )
  {
    v9 = AdjacentQueryEventType;
    v12 = 0LL;
    v11 = a3;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v8, 1, 0);
    if ( v10 )
      return (struct DirectUI::Element *)v12;
  }
  return (struct DirectUI::Element *)v4;
}
