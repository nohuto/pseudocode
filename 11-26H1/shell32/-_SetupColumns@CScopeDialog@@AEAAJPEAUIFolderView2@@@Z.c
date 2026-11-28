/*
 * XREFs of ?_SetupColumns@CScopeDialog@@AEAAJPEAUIFolderView2@@@Z @ 0x180453618
 * Callers:
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x180451D60 (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_SetupColumns(CScopeDialog *this, struct IFolderView2 *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  int v5; // ebx
  struct IFolderView2Vtbl *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  GUID fmtid; // [rsp+28h] [rbp-D8h] BYREF
  DWORD pid; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+3Ch] [rbp-C4h]
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+44h] [rbp-BCh]
  int v14; // [rsp+4Ch] [rbp-B4h]
  WCHAR Buffer[84]; // [rsp+58h] [rbp-A8h] BYREF

  lpVtbl = a2->lpVtbl;
  v8 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v8 + 56LL))(
           v8,
           &unk_180676248,
           3 - (unsigned int)((*((_DWORD *)this + 22) & 4) != 0));
    if ( v5 >= 0 )
    {
      memset_0(&v12, 0, 0xB8uLL);
      v12 = 184;
      v14 = 134;
      v13 = 9;
      LoadStringW(g_hinst, 0x8050u, Buffer, 80);
      v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &PKEY_ItemNameDisplay,
             &v12);
      if ( v5 >= 0 )
      {
        if ( (*((_BYTE *)this + 88) & 4) == 0 )
        {
          v13 = 1;
          v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &PKEY_ItemPathDisplayNarrow,
                 &v12);
        }
        if ( v5 >= 0 )
        {
          pid = PKEY_ItemNameDisplay.pid;
          v6 = a2->lpVtbl;
          fmtid = PKEY_ItemNameDisplay.fmtid;
          v11 = 1;
          v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, __int64))v6->SetSortColumns)(a2, &fmtid, 1LL);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
