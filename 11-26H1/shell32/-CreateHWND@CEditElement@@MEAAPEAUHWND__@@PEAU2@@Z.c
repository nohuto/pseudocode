/*
 * XREFs of ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1803AE410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x180093E38 (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1800A9C34 (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1800AA054 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z @ 0x1801EA994 (-_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall CEditElement::CreateHWND(CEditElement *this, HWND a2)
{
  HWND *v4; // r15
  IUnknown **v5; // r14
  IUnknown *v6; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v8; // ebp
  HFONT v9; // rdx
  IUnknown *v10; // rdi
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  unsigned int ForegroundColor; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  HRESULT Window; // edi
  __int64 v16; // rcx
  unsigned __int8 v17; // al
  struct DirectUI::Value *Value; // rbx
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  __int128 v21; // [rsp+38h] [rbp-40h] BYREF

  *((_QWORD *)this + 52) = a2;
  v4 = (HWND *)((char *)this + 408);
  *((_QWORD *)this + 51) = 0LL;
  v5 = (IUnknown **)((char *)this + 376);
  if ( CoCreateInstance(
         (const IID *const)this + 24,
         0LL,
         3u,
         &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
         (LPVOID *)this + 47) >= 0 )
  {
    IUnknown_SetSite(
      *v5,
      (IUnknown *)(((unsigned __int64)this + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v20 = 0LL;
    v6 = *v5;
    QueryInterface = (*v5)->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
           v6,
           &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
           &v20) >= 0 )
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v20 + 168LL))(v20, a2);
    v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[1].QueryInterface)(
           *v5,
           *((_QWORD *)this + 46),
           *((unsigned int *)this + 100));
    if ( v8 < 0 )
      goto LABEL_17;
    if ( *((_QWORD *)this + 45) )
      v8 = ((__int64 (__fastcall *)(IUnknown *))(*v5)->lpVtbl[3].Release)(*v5);
    v9 = HWNDFloat::EnsureFont(this);
    if ( v9 )
      ((void (__fastcall *)(IUnknown *, HFONT))(*v5)->lpVtbl[2].QueryInterface)(*v5, v9);
    v10 = *v5;
    AddRef = (*v5)->lpVtbl[2].AddRef;
    ForegroundColor = DUI_GetForegroundColor(this);
    ((void (__fastcall *)(IUnknown *, _QWORD))AddRef)(v10, ForegroundColor);
    if ( v8 < 0 )
      goto LABEL_17;
    v21 = 0LL;
    UpdatePropertyPosFlagsFromElement((struct IPropertyControlBase *)*v5, this);
    if ( *((_DWORD *)this + 101) )
    {
      v13 = 2LL;
      v14 = 2LL;
    }
    else
    {
      v14 = 8LL;
      v13 = 8LL;
    }
    ((void (__fastcall *)(IUnknown *, __int64, __int64))(*v5)->lpVtbl[3].QueryInterface)(*v5, v14, v13);
    if ( ((int (__fastcall *)(IUnknown *, HWND, __int128 *, __int128 *, int))(*v5)->lpVtbl[5].Release)(
           *v5,
           a2,
           &v21,
           &v21,
           2) < 0 )
      goto LABEL_17;
    Window = IUnknown_GetWindow(*v5, v4);
    if ( *v4 )
    {
      SetDarkModeForWindows::AllowDarkModeForWindow((CEditElement *)((char *)this + 432), *v4, 1, 0);
      v17 = ShouldAppsUseDarkMode(v16);
      SendMessageW(*v4, 0x31Au, v17 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
      Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180722840, 2, 0LL);
      CEditElement::_SetThemeOnControl(this, Value);
      DirectUI::Value::Release(Value);
    }
    if ( Window < 0 )
LABEL_17:
      SafeRelease<IUpdatableItemSet>((__int64 *)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  return *v4;
}
