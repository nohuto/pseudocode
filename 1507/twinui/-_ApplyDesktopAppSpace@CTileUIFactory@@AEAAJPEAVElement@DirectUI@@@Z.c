/*
 * XREFs of ?_ApplyDesktopAppSpace@CTileUIFactory@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18034AABC
 * Callers:
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 */

__int64 __fastcall CTileUIFactory::_ApplyDesktopAppSpace(CTileUIFactory *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rdi
  int v6; // ebx
  struct DirectUI::Element *Parent; // rsi
  __int64 v8; // rcx
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v10; // r8
  int LayoutPos; // eax
  unsigned int Index; // eax
  struct HGADGET__ *DisplayNode; // rbx
  struct HGADGET__ *v14; // rax
  struct DirectUI::Element *v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = this;
  v3 = StrToID(L"AppSpace");
  Descendent = DirectUI::Element::FindDescendent(a2, v3);
  v5 = Descendent;
  v6 = -2147467259;
  if ( Descendent )
  {
    Parent = DirectUI::Element::GetParent(Descendent);
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v8, 1);
    v6 = CTileUIFactory::CreateScaledElement(ScaleFactorForPart, L"DesktopAppSpace", v10, Parent, 0LL, &v16);
    if ( v6 >= 0 )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v5);
      DirectUI::Element::SetLayoutPos(v16, LayoutPos);
      Index = DirectUI::Element::GetIndex(v5);
      v6 = DirectUI::Element::Insert(Parent, v16, Index);
      if ( v6 < 0 )
      {
        DirectUI::Element::Destroy(v16, 1);
      }
      else
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(v5);
        v14 = DirectUI::Element::GetDisplayNode(v16);
        SetGadgetOrder(v14, DisplayNode, 2LL);
        return (unsigned int)DirectUI::Element::Remove(Parent, v5);
      }
    }
  }
  return (unsigned int)v6;
}
