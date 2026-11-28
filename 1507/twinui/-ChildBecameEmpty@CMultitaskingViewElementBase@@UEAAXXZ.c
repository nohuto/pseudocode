/*
 * XREFs of ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180082E90
 * Callers:
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180082E90 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180082E90 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180082F30 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180098020 (-ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x18009B410 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::ChildBecameEmpty(CMultitaskingViewElementBase **this)
{
  bool (__fastcall *v2)(CMultitaskingViewElementBase *__hidden); // rdi
  bool IsEmpty; // al
  CMultitaskingViewElementBase *v4; // rbx
  void (__fastcall *v5)(CMultitaskingViewFrameElement *__hidden); // rdi

  if ( this[9] )
  {
    v2 = (bool (__fastcall *)(CMultitaskingViewElementBase *__hidden))*((_QWORD *)*this + 50);
    if ( v2 == CMultitaskingViewElementBase::IsEmpty )
    {
      IsEmpty = CMultitaskingViewElementBase::IsEmpty((CMultitaskingViewElementBase *)this);
    }
    else if ( v2 == CScrollViewerHost::IsEmpty )
    {
      IsEmpty = CScrollViewerHost::IsEmpty((CScrollViewerHost *)this);
    }
    else
    {
      IsEmpty = v2((CMultitaskingViewElementBase *)this);
    }
    if ( IsEmpty )
    {
      v4 = this[9];
      v5 = *(void (__fastcall **)(CMultitaskingViewFrameElement *__hidden))(*(_QWORD *)v4 + 408LL);
      if ( v5 == CMultitaskingViewElementBase::ChildBecameEmpty )
      {
        CMultitaskingViewElementBase::ChildBecameEmpty(v4);
      }
      else if ( v5 == CMultitaskingViewFrameElement::ChildBecameEmpty )
      {
        CMultitaskingViewFrameElement::ChildBecameEmpty(v4);
      }
      else
      {
        v5(v4);
      }
    }
  }
}
