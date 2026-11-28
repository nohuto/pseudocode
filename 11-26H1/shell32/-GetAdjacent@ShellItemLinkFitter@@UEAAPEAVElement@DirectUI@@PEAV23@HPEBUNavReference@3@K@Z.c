/*
 * XREFs of ?GetAdjacent@ShellItemLinkFitter@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1804B40B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall ShellItemLinkFitter::GetAdjacent(
        ShellItemLinkFitter *this,
        struct DirectUI::Element *a2,
        int a3,
        DirectUI::Element **a4,
        unsigned int a5)
{
  const struct DirectUI::NavReference *v5; // r15
  int v6; // ebx
  ShellItemLinkFitter *v7; // r13
  unsigned int v8; // esi
  DirectUI::Element *v9; // rdi
  _DWORD *Children; // rax
  _DWORD *v11; // r14
  unsigned int v12; // r12d
  __int64 v13; // rbp
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  DirectUI::Element *v16; // rsi
  unsigned __int16 ID; // bx
  int v19; // [rsp+30h] [rbp-68h]
  DirectUI::Element *v20; // [rsp+38h] [rbp-60h]
  DirectUI::Value *v21; // [rsp+40h] [rbp-58h] BYREF

  v5 = (const struct DirectUI::NavReference *)a4;
  v6 = a3;
  v19 = a3;
  v7 = this;
  v8 = a5;
  if ( ((a3 - 12) & 0xFFFFFFFD) != 0 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, v8);
  if ( a2 )
    return 0LL;
  v20 = a4[1];
  if ( !v20 )
    goto LABEL_19;
  v9 = 0LL;
  v21 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v21);
  v11 = Children;
  if ( Children )
  {
    v12 = *Children & 0xFFFFFFF;
    v13 = 0LL;
    v14 = Children + 2;
    while ( (unsigned int)v13 < v12 )
    {
      if ( (*v11 & 0x10000000) != 0 )
        v15 = (_QWORD *)*v14;
      else
        v15 = v14;
      v16 = (DirectUI::Element *)v15[v13];
      if ( DirectUI::Element::GetLayoutPos(v16) != -3
        && DirectUI::Element::GetVisible(v16)
        && (DirectUI::Element::GetActive(v16) & 2) != 0 )
      {
        ID = DirectUI::Element::GetID(v16);
        if ( ID == DirectUI::Element::GetID(v20) )
        {
          v9 = v16;
          break;
        }
      }
      v13 = (unsigned int)(v13 + 1);
      v14 = v11 + 2;
    }
    v8 = a5;
    v6 = v19;
  }
  CValuePtr::Release(&v21);
  if ( !v9 )
  {
LABEL_19:
    a4 = (DirectUI::Element **)v5;
    a3 = v6;
    a2 = 0LL;
    this = v7;
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, v8);
  }
  return v9;
}
