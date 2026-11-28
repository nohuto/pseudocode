/*
 * XREFs of ?GetAdjacent@ConfirmationInterruptElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180331C40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$IsSubclassOf@VInterruptResponseButton3d@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18032EA58 (--$IsSubclassOf@VInterruptResponseButton3d@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall ConfirmationInterruptElement::GetAdjacent(
        ConfirmationInterruptElement *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  DirectUI::Element *v9; // rcx
  unsigned __int16 ID; // bx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rdi
  struct DirectUI::Element *result; // rax
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  _BYTE v18[24]; // [rsp+30h] [rbp-58h] BYREF

  if ( ((a3 - 8) & 0xFFFFFFFD) == 0 )
  {
    if ( a4 )
    {
      v9 = (DirectUI::Element *)*((_QWORD *)a4 + 1);
      if ( v9 )
      {
        if ( a3 == 10 )
        {
          ID = DirectUI::Element::GetID(v9);
          if ( ID == (unsigned __int16)StrToID(L"eltInterruptDoForAll", v11) )
          {
            v13 = StrToID(L"eltInterruptButtonsContainer", v12);
            Descendent = DirectUI::Element::FindDescendent(this, v13);
            DirectUI::NavReference::Init((DirectUI::NavReference *)v18, Descendent, 0LL);
            result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, _BYTE *, unsigned int))(*(_QWORD *)Descendent + 152LL))(
                                                   Descendent,
                                                   0LL,
                                                   a3,
                                                   v18,
                                                   a5);
            goto LABEL_10;
          }
        }
        else if ( a3 == 8 && (unsigned int)IsSubclassOf<InterruptResponseButton3d>((__int64)v9) )
        {
          v17 = StrToID(L"eltInterruptDoForAll", v16);
          result = DirectUI::Element::FindDescendent(this, v17);
LABEL_10:
          if ( result )
            return result;
        }
      }
    }
  }
  return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
}
