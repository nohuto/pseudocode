/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayElement::_AddDrawControl(
        LPVOID *this,
        struct IPropertyDescription *a2,
        const struct _GUID *a3)
{
  IUnknown *v3; // rbx
  HRESULT Instance; // edi
  struct DirectUI::Value *Value; // rbx
  HWND v9; // [rsp+60h] [rbp+8h] BYREF

  v3 = (IUnknown *)(this + 28);
  Instance = CoCreateInstance(a3, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, this + 28);
  if ( Instance >= 0 )
  {
    v9 = 0LL;
    if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v9) >= 0 )
    {
      (*((void (__fastcall **)(struct IUnknownVtbl *, HWND))v3->lpVtbl->QueryInterface + 21))(v3->lpVtbl, v9);
    }
    Instance = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IPropertyDescription *, _QWORD))v3->lpVtbl->QueryInterface
                + 3))(
                 v3->lpVtbl,
                 a2,
                 0LL);
    if ( Instance < 0
      || (Instance = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, LPVOID))v3->lpVtbl->QueryInterface + 11))(
                       v3->lpVtbl,
                       this[26]),
          Instance < 0) )
    {
      SafeRelease<IUpdatableItemSet>(v3);
    }
    else
    {
      Value = (struct DirectUI::Value *)DirectUI::Element::GetValue((__int64)this, (__int64)&off_180722808, 2LL, 0LL);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release((__int64)Value);
    }
  }
  return (unsigned int)Instance;
}
