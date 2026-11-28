/*
 * XREFs of ?SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z @ 0x180433370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802CB924 (--$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVEl.c)
 *     ??$As@UITileHostPriv@@@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileHostPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EE94 (--$As@UITileHostPriv@@@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??4?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804305C0 (--4-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasketActionBar::SetControl(CBasketActionBar *this, struct IUnknown *a2)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rdi
  DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // rax
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::Element *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(&v12);
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
         &v12);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v12 + 24LL))(v12, &v13);
    if ( v4 >= 0 )
    {
      v5 = (DirectUI::Element *)*((_QWORD *)this + 8);
      v6 = StrToID(L"ViewContainer");
      Descendent = DirectUI::Element::FindDescendent(v5, v6);
      v8 = Descendent;
      if ( Descendent )
      {
        v9 = (DirectUI::Element *)*((_QWORD *)this + 26);
        if ( !v9
          || (DirectUI::Element::Remove(Descendent, *((struct DirectUI::Element **)this + 26)),
              v4 = DirectUI::Element::Destroy(v9, 1),
              v4 >= 0) )
        {
          v4 = DirectUI::Element::Add(v8, v13);
          if ( v4 >= 0 )
          {
            v4 = Microsoft::WRL::ComPtr<IDuiElementProvider>::As<ITileHostPriv>(&v12, (__int64 *)this + 37);
            if ( v4 >= 0 )
            {
              Microsoft::WRL::ComPtr<IDuiElementProvider>::operator=((__int64 *)this + 32, &v12);
              v4 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 200, v13);
              if ( v4 >= 0 )
              {
                v10 = FindDescendentElement<DirectUI::TouchScrollViewer>(*((struct DirectUI::Element **)this + 26));
                if ( v10 )
                  DirectUI::TouchScrollViewer::SetVirtualizeElements(v10, 1);
              }
            }
          }
        }
      }
      else
      {
        v4 = -2147418113;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(&v12);
  return (unsigned int)v4;
}
