/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18000B4D8
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18000B1D8 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x18000B6E4 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800B64F0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDisplayElement::_AddDrawControl(
        LPVOID *this,
        struct IPropertyDescription *a2,
        const struct _GUID *a3)
{
  _QWORD *v3; // rsi
  HRESULT Instance; // edi
  struct DirectUI::Value *Value; // rbx
  HWND v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = this + 27;
  Instance = CoCreateInstance(a3, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, this + 27);
  if ( Instance >= 0 )
  {
    if ( DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v9) >= 0 )
      (*(void (__fastcall **)(_QWORD, HWND))(*(_QWORD *)*v3 + 168LL))(*v3, v9);
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IPropertyDescription *, _QWORD))(*(_QWORD *)*v3 + 24LL))(
                 *v3,
                 a2,
                 0LL);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v3 + 88LL))(*v3, this[25]), Instance < 0) )
    {
      SafeRelease<IUpdatableItemSet>(v3);
    }
    else
    {
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)this,
                (const struct DirectUI::PropertyInfo *)&off_180603548,
                2,
                0LL);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return (unsigned int)Instance;
}
