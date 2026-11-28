/*
 * XREFs of ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1803E3190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x18011029C (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z @ 0x1803E3C6C (-_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1804E76A4 (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1804E7844 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

HWND __fastcall CEditElement::CreateHWND(CEditElement *this, HWND a2)
{
  HWND *v2; // r15
  IUnknown **v3; // rsi
  int v6; // r12d
  HFONT v7; // rax
  struct IUnknownVtbl *lpVtbl; // rbx
  __int64 ForegroundColor; // rdi
  IUnknown *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  struct DirectUI::Value *Value; // rbx
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  __int128 v16; // [rsp+38h] [rbp-50h] BYREF

  *((_QWORD *)this + 51) = a2;
  v2 = (HWND *)((char *)this + 400);
  *((_QWORD *)this + 50) = 0LL;
  v3 = (IUnknown **)((char *)this + 368);
  if ( CoCreateInstance(
         (const IID *const)((char *)this + 376),
         0LL,
         3u,
         &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
         (LPVOID *)this + 46) >= 0 )
  {
    IUnknown_SetSite(*v3, (IUnknown *)this + 39);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v3)->lpVtbl->QueryInterface)(
           *v3,
           &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
           &v15) >= 0 )
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v15 + 168LL))(v15, a2);
    v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v3)->lpVtbl[1].QueryInterface)(
           *v3,
           *((_QWORD *)this + 45),
           *((unsigned int *)this + 98));
    if ( v6 < 0 )
      goto LABEL_15;
    if ( *((_QWORD *)this + 44) )
      v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))(*v3)->lpVtbl[3].Release)(*v3, *((_QWORD *)this + 44));
    v7 = HWNDFloat::EnsureFont(this);
    if ( v7 )
      ((void (__fastcall *)(IUnknown *, HFONT))(*v3)->lpVtbl[2].QueryInterface)(*v3, v7);
    lpVtbl = (*v3)->lpVtbl;
    ForegroundColor = DUI_GetForegroundColor(this);
    ((void (__fastcall *)(IUnknown *, __int64))lpVtbl[2].AddRef)(*v3, ForegroundColor);
    if ( v6 < 0 )
      goto LABEL_15;
    v10 = *v3;
    v16 = 0LL;
    UpdatePropertyPosFlagsFromElement((struct IPropertyControlBase *)v10, this);
    if ( *((_DWORD *)this + 99) )
    {
      v11 = 2LL;
      v12 = 2LL;
    }
    else
    {
      v12 = 8LL;
      v11 = 8LL;
    }
    ((void (__fastcall *)(IUnknown *, __int64, __int64))(*v3)->lpVtbl[3].QueryInterface)(*v3, v12, v11);
    Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18063F110, 2, 0LL);
    CEditElement::_SetThemeOnControl(this, Value);
    DirectUI::Value::Release(Value);
    if ( ((int (__fastcall *)(IUnknown *, HWND, __int128 *, __int128 *, int))(*v3)->lpVtbl[5].Release)(
           *v3,
           a2,
           &v16,
           &v16,
           2) < 0
      || IUnknown_GetWindow(*v3, v2) < 0 )
    {
LABEL_15:
      SafeRelease<IUpdatableItemSet>((__int64 *)v3);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  }
  return *v2;
}
