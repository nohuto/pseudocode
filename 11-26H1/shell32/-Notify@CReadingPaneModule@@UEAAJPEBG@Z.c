/*
 * XREFs of ?Notify@CReadingPaneModule@@UEAAJPEBG@Z @ 0x18017D290
 * Callers:
 *     <none>
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneModule::Notify(CReadingPaneModule *this, const unsigned __int16 *a2)
{
  IUnknown *v4; // rcx
  int v5; // edx
  BOOL v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !StrCmpICW(a2, L"PreviewHandlerRendering") )
  {
    v4 = (IUnknown *)*((_QWORD *)this - 2);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      v6 = 0;
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", &v6, 0);
      v5 = 4;
      if ( !v6 )
        v5 = -3;
      DirectUI::Element::SetLayoutPos((CReadingPaneModule *)((char *)this - 232), v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return 0LL;
}
