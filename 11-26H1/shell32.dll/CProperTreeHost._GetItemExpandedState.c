/*
 * XREFs of ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 */

// Hidden C++ exception states: #wind=5
char __fastcall CProperTreeHost::_GetItemExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  IShellItem *v4; // rbx
  char v5; // r14
  unsigned int i; // r12d
  __int64 v8; // rsi
  int (__fastcall *v9)(__int64, _QWORD, GUID *, IShellItem **); // rdi
  IShellItem *v10; // rcx
  IShellItem *v11; // rcx
  bool v12; // zf
  IShellItem *psi; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+44h] [rbp-2Ch] BYREF
  int v16; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT ppropvar; // [rsp+50h] [rbp-20h] BYREF

  v4 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  }
  v5 = 0;
  v14 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 62) + 24LL))(*((_QWORD *)this + 62), &v14) >= 0 )
  {
    for ( i = 0; v4 && i < v14; ++i )
    {
      psi = 0LL;
      v8 = *((_QWORD *)this + 62);
      v9 = *(int (__fastcall **)(__int64, _QWORD, GUID *, IShellItem **))(*(_QWORD *)v8 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
      if ( v9(v8, i, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &psi) >= 0 )
      {
        v15 = 0;
        if ( !((unsigned int (__fastcall *)(IShellItem *, struct IShellItem *, __int64, int *))psi->lpVtbl->Compare)(
                psi,
                a2,
                0x10000000LL,
                &v15) )
        {
          v11 = v4;
          v4 = 0LL;
          ((void (__fastcall *)(IShellItem *))v11->lpVtbl->Release)(v11);
          ppropvar.vt = 0;
          if ( SHGetTemporaryPropertyForItem(psi, &propkey, &ppropvar) < 0
            || ppropvar.vt != 11
            || (v5 = 1, ppropvar.iVal != -1) )
          {
            v5 = 0;
          }
          PropVariantClear(&ppropvar);
        }
      }
      v10 = psi;
      if ( psi )
      {
        psi = 0LL;
        ((void (__fastcall *)(IShellItem *))v10->lpVtbl->Release)(v10);
      }
    }
  }
  v16 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, int *))(**((_QWORD **)this + 65) + 56LL))(
          *((_QWORD *)this + 65),
          a2,
          0x10000000LL,
          &v16) )
  {
    if ( !ShouldNavPaneContextMenuShowAllFoldersOption() || (v12 = v5 == 0, v5 = 1, v12) )
    {
      v5 = 0;
    }
  }
  if ( v4 )
  {
    ppropvar.vt = 11;
    ppropvar.iVal = 0;
    SHSetTemporaryPropertyForItem(v4, &propkey, &ppropvar);
    (*(void (__fastcall **)(_QWORD, IShellItem *))(**((_QWORD **)this + 62) + 40LL))(*((_QWORD *)this + 62), v4);
    ((void (__fastcall *)(IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v5;
}
