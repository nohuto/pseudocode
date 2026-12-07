/*
 * XREFs of ?GetAdjacent@ConfirmationInterruptElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct DirectUI::Element *__fastcall ConfirmationInterruptElement::GetAdjacent(
        ConfirmationInterruptElement *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 v9; // rcx
  __int16 ID; // bx
  unsigned __int16 v11; // ax
  __int64 Descendent; // rbx
  struct DirectUI::Element *result; // rax
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]

  if ( ((a3 - 8) & 0xFFFFFFFD) == 0 )
  {
    if ( a4 )
    {
      v9 = *((_QWORD *)a4 + 1);
      if ( v9 )
      {
        if ( a3 == 10 )
        {
          ID = DirectUI::Element::GetID(v9);
          if ( ID == (unsigned __int16)StrToID((__int64)L"eltInterruptDoForAll") )
          {
            v11 = StrToID((__int64)L"eltInterruptButtonsContainer");
            Descendent = DirectUI::Element::FindDescendent((__int64)this, v11);
            v18 = 0LL;
            v17 = 0LL;
            DirectUI::NavReference::Init((__int64)&v17, Descendent, 0LL);
            result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, unsigned int))(*(_QWORD *)Descendent + 152LL))(
                                                   Descendent,
                                                   0LL,
                                                   a3,
                                                   &v17,
                                                   a5);
            goto LABEL_10;
          }
        }
        else if ( a3 == 8 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 280LL))(v9);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v14 + 80LL))(
                 v14,
                 InterruptResponseButton3d::s_pClassInfo) )
          {
            v15 = StrToID((__int64)L"eltInterruptDoForAll");
            result = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v15);
LABEL_10:
            if ( result )
            {
              return result;
            }
          }
        }
      }
    }
  }
  LODWORD(v16) = a5;
  return (struct DirectUI::Element *)DirectUI::Element::GetAdjacent((__int64)this, (__int64)a2, a3, (__int64)a4, v16);
}
