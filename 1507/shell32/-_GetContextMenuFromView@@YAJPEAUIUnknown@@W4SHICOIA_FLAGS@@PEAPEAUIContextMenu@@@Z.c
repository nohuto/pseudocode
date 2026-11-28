/*
 * XREFs of ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1804EE21C
 * Callers:
 *     SHGetContextMenuOfSelection @ 0x1804EE670 (SHGetContextMenuOfSelection.c)
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     IUnknown_QueryCurrentView @ 0x18009443C (IUnknown_QueryCurrentView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetContextMenuFromView(IUnknown *a1, char a2, __int64 a3)
{
  HRESULT CurrentView; // ebx
  HRESULT v6; // eax
  int v7; // esi
  int v8; // esi
  int v9; // esi
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-10h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF

  punk = 0LL;
  CurrentView = IUnknown_QueryCurrentView(a1, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&punk);
  if ( CurrentView >= 0 )
  {
    v13[0] = 0LL;
    if ( (a2 & 0x10) != 0
      && ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           v13) >= 0
      && (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v13[0] + 56LL))(v13[0], 1LL, &v14) >= 0
      && v14 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, __int64))punk->lpVtbl[5].QueryInterface)(
             punk,
             2147483649LL,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a3);
    }
    else
    {
      v7 = a2 & 0xF;
      if ( !v7 )
      {
        CurrentView = -2147467259;
        goto LABEL_19;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        ppv = 0LL;
        CurrentView = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( CurrentView >= 0 )
          CurrentView = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          a3);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
        goto LABEL_19;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 2 )
        {
          CurrentView = -2147024809;
LABEL_19:
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
          goto LABEL_20;
        }
        v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, __int64))punk->lpVtbl[5].QueryInterface)(
               punk,
               0LL,
               &GUID_000214e4_0000_0000_c000_000000000046,
               a3);
      }
      else
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, __int64))punk->lpVtbl[5].QueryInterface)(
               punk,
               2147483650LL,
               &GUID_000214e4_0000_0000_c000_000000000046,
               a3);
      }
    }
    CurrentView = v6;
    goto LABEL_19;
  }
LABEL_20:
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&punk);
  return (unsigned int)CurrentView;
}
