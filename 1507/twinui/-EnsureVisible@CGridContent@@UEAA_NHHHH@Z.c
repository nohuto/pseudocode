/*
 * XREFs of ?EnsureVisible@CGridContent@@UEAA_NHHHH@Z @ 0x1802DE200
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z @ 0x180138228 (--$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CGridContent::EnsureVisible(CGridContent *this, int a2, unsigned int a3, unsigned int a4, int a5)
{
  char v9; // bp
  DirectUI::Element *v10; // rax
  DirectUI::Viewer *v11; // r14
  const struct tagSIZE *Extent; // r12
  int XOffset; // ebx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-48h] BYREF
  DirectUI::Element *v17; // [rsp+38h] [rbp-40h]
  unsigned int v18[4]; // [rsp+40h] [rbp-38h] BYREF

  v9 = 0;
  v10 = FindAncestorElement<DirectUI::Viewer>(this);
  v11 = v10;
  if ( v10 )
  {
    v16 = 0LL;
    Extent = DirectUI::Element::GetExtent(v10, &v16);
    XOffset = DirectUI::Viewer::GetXOffset(v11);
    if ( DirectUI::Element::IsRTL(this) )
      a2 = DirectUI::Element::GetWidth(this) - a2 - a4;
    if ( (int)(a2 + a4) > XOffset + Extent->cx )
    {
      v9 = 1;
      XOffset = a2 + a4 - Extent->cx;
    }
    if ( a2 < XOffset )
    {
      XOffset = a2;
      v9 = 1;
    }
    if ( v9 )
    {
      v18[0] = 0;
      v17 = this;
      DirectUI::Element::StartDefer(this, v18);
      DirectUI::Viewer::SetXOffset(v11, XOffset);
      Parent = DirectUI::Element::GetParent(v11);
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)Parent + 160LL))(
        Parent,
        (unsigned int)a2,
        a3,
        a4,
        a5);
      if ( v18[0] )
        DirectUI::Element::EndDefer(v17, v18[0]);
    }
    CValuePtr::Release(&v16);
  }
  return v9;
}
