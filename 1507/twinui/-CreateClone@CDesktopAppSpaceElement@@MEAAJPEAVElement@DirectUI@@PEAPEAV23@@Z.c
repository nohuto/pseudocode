/*
 * XREFs of ?CreateClone@CDesktopAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x18035B8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034EE20 (-Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0CDesktopAppSpaceElement@@QEAA@XZ @ 0x18035B720 (--0CDesktopAppSpaceElement@@QEAA@XZ.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::CreateClone(
        CDesktopAppSpaceElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rdi
  CDesktopAppSpaceElement *v7; // rax
  CAppSpaceElement *v8; // rsi
  __int64 v9; // rdx
  int v10; // ebx
  const struct DirectUI::PropertyInfo *v11; // rax
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  DirectUI::Value *v16; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v7 = (CDesktopAppSpaceElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x220);
  v8 = v7;
  if ( v7 )
  {
    CDesktopAppSpaceElement::CDesktopAppSpaceElement(v7);
    v10 = CAppSpaceElement::Initialize(v8, v9, a2, 0LL);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      v6 = v8;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
  {
    v11 = DirectUI::Element::ContentProp();
    Value = DirectUI::Element::GetValue(this, v11, 1, 0LL);
    v16 = 0LL;
    v13 = Value;
    CValuePtr::Release(&v16);
    v16 = v13;
    v14 = DirectUI::Element::ContentProp();
    v10 = DirectUI::Element::SetValue(v6, v14, 1, v13);
    if ( v10 < 0 )
    {
      DirectUI::Element::Release(v6);
    }
    else
    {
      *((_DWORD *)v6 + 53) = *((_DWORD *)this + 53);
      *a3 = v6;
    }
    CValuePtr::Release(&v16);
  }
  return (unsigned int)v10;
}
