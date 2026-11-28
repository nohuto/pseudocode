/*
 * XREFs of BindCtx_SetMode @ 0x18052A378
 * Callers:
 *     ?_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1804193C8 (-_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804252B4 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18051B234 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18052A2B8 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx; // edi
  _DWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+2Ch] [rbp-3Ch]

  BindCtx = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v8[1] = 0;
  v10 = 0;
  v8[0] = 16;
  v9 = a2;
  if ( a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->GetBindOptions)(a1, v8);
    v9 = a2;
  }
  if ( BindCtx < 0 || (BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->SetBindOptions)(*a3, v8), BindCtx < 0) )
    SafeRelease<ISharedBitmap>((__int64 *)a3);
  return (unsigned int)BindCtx;
}
