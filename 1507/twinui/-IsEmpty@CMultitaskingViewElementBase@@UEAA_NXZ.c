/*
 * XREFs of ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180082F30
 * Callers:
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180082E90 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180082F30 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180098020 (-ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x18009B410 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 * Callees:
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180082F30 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x18009B410 (-IsEmpty@CScrollViewerHost@@UEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CMultitaskingViewElementBase::IsEmpty(CMultitaskingViewElementBase ***this)
{
  CMultitaskingViewElementBase **v3; // rbx
  CMultitaskingViewElementBase **v4; // rbp
  CMultitaskingViewElementBase *v5; // rdi
  bool (__fastcall *v6)(CMultitaskingViewElementBase *__hidden); // rsi
  bool IsEmpty; // al

  if ( !((unsigned __int8 (__fastcall *)(CMultitaskingViewElementBase ***))(*this)[75])(this) )
    return 0;
  v3 = this[1];
  v4 = &v3[(_QWORD)this[2]];
  while ( v3 != v4 )
  {
    v5 = *v3;
    v6 = *(bool (__fastcall **)(CMultitaskingViewElementBase *__hidden))(*(_QWORD *)*v3 + 400LL);
    if ( v6 == CMultitaskingViewElementBase::IsEmpty )
    {
      IsEmpty = CMultitaskingViewElementBase::IsEmpty(v5);
    }
    else if ( v6 == CScrollViewerHost::IsEmpty )
    {
      IsEmpty = CScrollViewerHost::IsEmpty(v5);
    }
    else
    {
      IsEmpty = v6(*v3);
    }
    if ( !IsEmpty )
      return 0;
    ++v3;
  }
  return 1;
}
