/*
 * XREFs of SHDoDragDropWithPreferredEffect @ 0x180233CF0
 * Callers:
 *     ?_OnDragBegin@CISFBand@@MEAAXHK@Z @ 0x180538CE0 (-_OnDragBegin@CISFBand@@MEAAXHK@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x18053FE70 (-_OnDragBegin@CSFToolbar@@MEAAXHK@Z.c)
 * Callees:
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180232FDC (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x180233B20 (SHDoDragDrop.c)
 */

__int64 __fastcall SHDoDragDropWithPreferredEffect(HWND hwnd, void *a2, const ITEMIDLIST *a3, int a4, DWORD *a5)
{
  HRESULT v7; // esi
  IDataObject *pdata; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-20h] BYREF
  BOOL v12[2]; // [rsp+58h] [rbp-18h] BYREF
  DWORD pdwEffect; // [rsp+60h] [rbp-10h] BYREF
  int v14; // [rsp+64h] [rbp-Ch] BYREF

  ppv = a2;
  if ( a2 )
  {
    ppidlLast = a3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = 0;
  }
  else
  {
    v7 = SHBindToParent(a3, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  }
  if ( ppv )
  {
    v14 = 7;
    (*(void (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
      ppv,
      1LL,
      &ppidlLast,
      &v14);
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, IDataObject **))(*(_QWORD *)ppv + 80LL))(
           ppv,
           0LL,
           1LL,
           &ppidlLast,
           &GUID_0000010e_0000_0000_c000_000000000046,
           0LL,
           &pdata);
    if ( v7 >= 0 )
    {
      pdwEffect = v14 & 7;
      if ( (pdwEffect & a4) != 0 )
        _SetPreferredDropEffect(pdata, a4);
      if ( CoCreateInstance(&CLSID_DragDropHelper, 0LL, 1u, &GUID_de5bf786_477a_11d2_839d_00c04fd918d0, (LPVOID *)v12) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, HWND, _QWORD, IDataObject *))(**(_QWORD **)v12 + 32LL))(
          *(_QWORD *)v12,
          hwnd,
          0LL,
          pdata);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
      v7 = SHDoDragDrop(hwnd, pdata, 0LL, pdwEffect, &pdwEffect);
      if ( a5 )
        *a5 = pdwEffect;
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
