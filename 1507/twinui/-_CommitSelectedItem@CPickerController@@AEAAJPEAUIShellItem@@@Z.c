/*
 * XREFs of ?_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1804193C8
 * Callers:
 *     ?_CommitSaveResult@CPickerController@@AEAAJXZ @ 0x180419364 (-_CommitSaveResult@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z @ 0x1804195C0 (-_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z.c)
 *     ?_DisplaySaveError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z @ 0x18041AEDC (-_DisplaySaveError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsShellItemReadOnly@CPickerController@@AEAA_NPEAUIShellItem@@@Z @ 0x18041CB1C (-_IsShellItemReadOnly@CPickerController@@AEAA_NPEAUIShellItem@@@Z.c)
 *     CanDoNewFileInFolder @ 0x1805236E8 (CanDoNewFileInFolder.c)
 *     BindCtx_SetMode @ 0x18052A378 (BindCtx_SetMode.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_CommitSelectedItem(struct IShellItem **this, struct IShellItem *a2)
{
  int v4; // ebx
  CPickerController *v5; // rcx
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2,
         2147581953LL,
         &pv);
  if ( v4 < 0 )
    goto LABEL_13;
  if ( !(unsigned int)CanDoNewFileInFolder(this[81]) )
  {
    v4 = -2147217664;
LABEL_14:
    CPickerController::_DisplaySaveError((CPickerController *)this, v4, this[81], (const unsigned __int16 *)pv);
    goto LABEL_15;
  }
  v4 = CPickerController::_ConfirmOverwriteFile((CPickerController *)this, (const unsigned __int16 *)pv, (bool *)&v7);
  if ( v4 < 0 )
    goto LABEL_13;
  if ( (_BYTE)v7 )
  {
    if ( CPickerController::_IsShellItemReadOnly(v5, a2) )
    {
      v4 = -2147018887;
      goto LABEL_14;
    }
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v4 = BindCtx_SetMode(0LL, 18LL, &v7);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
      v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
             a2,
             v7,
             &BHID_Stream,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    v4 = -2147023673;
  }
  if ( v4 < 0 )
  {
LABEL_13:
    if ( v4 != -2147023673 )
      goto LABEL_14;
  }
LABEL_15:
  CoTaskMemFree(pv);
  return (unsigned int)v4;
}
