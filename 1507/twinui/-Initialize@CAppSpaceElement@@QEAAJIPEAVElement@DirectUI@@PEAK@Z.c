/*
 * XREFs of ?Initialize@CAppSpaceElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034EE20
 * Callers:
 *     ?CreateClone@CAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x18034EBA0 (-CreateClone@CAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V?$StandardCreator@VCAppSpaceElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18034EC20 (-CreateInstance@-$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V-$StandardCreator@VCAppSpaceE.c)
 *     ?CreateClone@CDesktopAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x18035B8A0 (-CreateClone@CDesktopAppSpaceElement@@MEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V?$StandardCreator@VCDesktopAppSpaceElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035B9A0 (-CreateInstance@-$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V-$StandardCreator@VCDe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSpaceElement::Initialize(
        CAppSpaceElement *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int v5; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v5 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v5 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    SetGadgetFlags(DisplayNode, 520LL, 520LL);
  }
  return (unsigned int)v5;
}
