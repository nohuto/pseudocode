/*
 * XREFs of ?GetAdjacent@ShellItemLinkFitter@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall ShellItemLinkFitter::GetAdjacent(
        ShellItemLinkFitter *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  const struct DirectUI::NavReference *v5; // r15
  unsigned int v6; // ebx
  ShellItemLinkFitter *v7; // r13
  unsigned int v8; // esi
  __int64 v9; // rdi
  _DWORD *Children; // rax
  _DWORD *v11; // r14
  unsigned int v12; // r12d
  __int64 v13; // rbp
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // rsi
  __int16 ID; // bx
  __int64 v19; // [rsp+20h] [rbp-78h]
  unsigned int v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF

  v5 = a4;
  v6 = a3;
  v20 = a3;
  v7 = this;
  v8 = a5;
  if ( (((_DWORD)a3 - 12) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_20;
  }
  if ( a2 )
  {
    return 0LL;
  }
  v21 = *((_QWORD *)a4 + 1);
  if ( !v21 )
  {
    goto LABEL_19;
  }
  v9 = 0LL;
  v22 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v22);
  v11 = Children;
  if ( Children )
  {
    v12 = *Children & 0xFFFFFFF;
    v13 = 0LL;
    v14 = Children + 2;
    while ( (unsigned int)v13 < v12 )
    {
      if ( (*v11 & 0x10000000) != 0 )
      {
        v15 = (_QWORD *)*v14;
      }
      else
      {
        v15 = v14;
      }
      v16 = v15[v13];
      if ( (unsigned int)DirectUI::Element::GetLayoutPos(v16) != -3 )
      {
        if ( (unsigned __int8)DirectUI::Element::GetVisible(v16) )
        {
          if ( (DirectUI::Element::GetActive(v16) & 2) != 0 )
          {
            ID = DirectUI::Element::GetID(v16);
            if ( ID == (unsigned __int16)DirectUI::Element::GetID(v21) )
            {
              v9 = v16;
              break;
            }
          }
        }
      }
      v13 = (unsigned int)(v13 + 1);
      v14 = v11 + 2;
    }
    v8 = a5;
    v6 = v20;
  }
  CValuePtr::Release((CValuePtr *)&v22);
  if ( !v9 )
  {
LABEL_19:
    a4 = v5;
    a3 = v6;
    a2 = 0LL;
    this = v7;
LABEL_20:
    LODWORD(v19) = v8;
    return (struct DirectUI::Element *)DirectUI::Element::GetAdjacent((__int64)this, (__int64)a2, a3, (__int64)a4, v19);
  }
  return (struct DirectUI::Element *)v9;
}
