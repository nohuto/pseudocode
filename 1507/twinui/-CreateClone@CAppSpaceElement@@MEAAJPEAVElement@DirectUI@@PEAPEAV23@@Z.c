/*
 * XREFs of ?CreateClone@CAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x18034EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAppSpaceElement@@QEAA@XZ @ 0x18034E580 (--0CAppSpaceElement@@QEAA@XZ.c)
 *     ?Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034EE20 (-Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall CAppSpaceElement::CreateClone(
        CAppSpaceElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3)
{
  CAppSpaceElement *v5; // rax
  CAppSpaceElement *v6; // rbx
  unsigned int v7; // edx
  int v8; // edi

  *a3 = 0LL;
  v5 = (CAppSpaceElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x1E8);
  v6 = v5;
  if ( v5 )
  {
    CAppSpaceElement::CAppSpaceElement(v5);
    v8 = CAppSpaceElement::Initialize(v6, v7, a2, 0LL);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v6, 0);
    else
      *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
