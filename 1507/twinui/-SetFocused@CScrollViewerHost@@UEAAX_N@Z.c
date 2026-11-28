/*
 * XREFs of ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x18009B380
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180083780 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180083780 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x180083D80 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A83B8 (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScrollViewerHost::SetFocused(CScrollViewerHost *this, volatile int *a2)
{
  volatile int *v3; // rdx
  void (__fastcall *v4)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rdi
  struct IMultitaskingViewElement *v5; // [rsp+30h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, a2);
  if ( *((_BYTE *)this + 168) && !*((_QWORD *)this + 20) )
  {
    v5 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>((char *)this + 440, &v5) >= 0 )
    {
      v4 = *(void (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)this + 280LL);
      if ( v4 == CMultitaskingViewElementBase::SetChildFocus )
        CMultitaskingViewElementBase::SetChildFocus(this, v5);
      else
        v4(this, v5);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v5, v3);
  }
}
