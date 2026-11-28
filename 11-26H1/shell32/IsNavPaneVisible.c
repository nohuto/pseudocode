/*
 * XREFs of IsNavPaneVisible @ 0x180539C70
 * Callers:
 *     IsFolderTreeVisible @ 0x180539B78 (IsFolderTreeVisible.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     IsNavPaneAvailable @ 0x180539C10 (IsNavPaneAvailable.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsNavPaneVisible(IUnknown *punk, __int64 a2, __int64 a3, const struct _GUID *a4)
{
  BOOL v6; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v6 = IsNavPaneAvailable(punk, a2, a3, a4);
  if ( v6 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           punk,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PageSpaceControlSizer_Visible", &v6, 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v6;
}
