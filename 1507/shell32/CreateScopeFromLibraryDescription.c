/*
 * XREFs of CreateScopeFromLibraryDescription @ 0x180504BF0
 * Callers:
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18030BF44 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsAccessibleLibraryLocation @ 0x1804F5020 (IsAccessibleLibraryLocation.c)
 *     IsSearchConnector @ 0x1804F5714 (IsSearchConnector.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180504910 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 */

__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 a1,
        __int64 a2,
        struct IShellItem *a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        IUnknown **ppunk)
{
  IUnknown **v8; // r12
  int v11; // esi
  unsigned int v12; // r14d
  __int64 v13; // r9
  void *v15; // [rsp+28h] [rbp-18h]
  LPVOID v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+58h] BYREF

  v18 = a4;
  v17 = a2;
  v8 = ppunk;
  *ppunk = 0LL;
  v11 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v16);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown ***))(*(_QWORD *)v16 + 24LL))(
            v16,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &ppunk);
    if ( v11 >= 0 )
    {
      IsSearchConnector((__int64)a3);
      v12 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v18);
      if ( v11 >= 0 )
      {
        do
        {
          if ( v12 >= v18 )
            break;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v12, &v17);
          if ( v11 >= 0 )
          {
            v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                    v17,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &a7);
            if ( v11 >= 0 )
            {
              if ( IsAccessibleLibraryLocation() )
                v11 = _AddScopeForLocation(a7, (__int64)ppunk, a3, v13, 80, v15);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a7 + 16LL))(a7);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          ++v12;
        }
        while ( v11 >= 0 );
        if ( v11 >= 0 )
          IUnknown_Set(v8, (IUnknown *)ppunk);
      }
      ((void (__fastcall *)(IUnknown **))(*ppunk)[2].lpVtbl)(ppunk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v11;
}
