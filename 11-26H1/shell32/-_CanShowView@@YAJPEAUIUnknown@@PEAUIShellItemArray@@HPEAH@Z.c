/*
 * XREFs of ?_CanShowView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18019BF50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CanShowView(IUnknown *punk, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  bool v6; // sf
  BOOL v7; // eax
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  void *v11; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &IID_IFrameManager, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    value = 0;
    v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0;
    v7 = 1;
    if ( !v6 )
      v7 = value;
    if ( v7 )
      *a4 = 2;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v11 = 0LL;
  if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v11) < 0 )
    *a4 = 2;
  else
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return 0LL;
}
