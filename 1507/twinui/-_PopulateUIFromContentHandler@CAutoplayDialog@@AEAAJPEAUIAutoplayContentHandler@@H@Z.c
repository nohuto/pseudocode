/*
 * XREFs of ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801F5748
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801F500C (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z @ 0x1801F5920 (-_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801ECF90 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x1801EF360 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801F4768 (-_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801F6D34 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromContentHandler(
        CAutoplayDialog *this,
        struct IAutoplayContentHandler *a2,
        int a3)
{
  int v6; // ebx
  int v7; // r14d
  __int64 v8; // r9
  struct IAutoplayHandlerList *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+68h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+48h] BYREF

  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  v6 = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, struct IAutoplayHandlerList **))(*(_QWORD *)a2 + 120LL))(
         a2,
         v10);
  if ( v6 >= 0 )
  {
    v7 = 4;
    if ( (*((_DWORD *)this + 88) & 0x20CE) != 0
      && (*((_DWORD *)this + 88) & 0xFFFFDF31) == 0
      && (*(int (__fastcall **)(struct IAutoplayHandlerList *, const wchar_t *, HLOCAL *))(*(_QWORD *)v10[0] + 40LL))(
           v10[0],
           L"MSOpenFolder",
           &hMem) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)v10[0] + 56LL))(
           v10[0],
           (unsigned int)hMem) >= 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x14u, (__int64)&WPP_73a754b2d7cece5985e25247646a603d_Traceguids);
    }
    if ( *((_QWORD *)this + 3) )
      CAutoplayDialog::_TryAddRecommendedFromList(this, v10[0]);
    v6 = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v11);
    if ( v6 >= 0 )
    {
      hMem = 0LL;
      if ( (v11 & 1) != 0 )
      {
        v7 = 3;
        *((_DWORD *)this + 82) |= 8u;
        CAutoPlayHandlerChooser::ShowOtherChoicesHeader((DirectUI::Element **)this);
        v6 = SHFormatResMessageArgAlloc(&_ImageBase, (unsigned int)(a3 != 0) + 9926, &hMem, v8);
      }
      else if ( (v11 & 0x8000) != 0 )
      {
        v7 = 5;
      }
      if ( v6 >= 0 )
      {
        v6 = CAutoPlayHandlerChooser::AddHandlerGroup(
               (__int64)this,
               (__int64)v10[0],
               (const unsigned __int16 *)hMem,
               v7);
        if ( v6 >= 0 && (v11 & 0x8000) != 0 )
          CAutoplayDialog::_CountGeneralHandlers(this, v10[0]);
      }
      LocalFree(hMem);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return (unsigned int)v6;
}
