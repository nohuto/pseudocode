/*
 * XREFs of ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarPropertyStore::_GetFolderStorageProviderError(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int inited; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, struct IShellItem **); // rbx
  int v7; // edx
  void *v8; // rcx
  struct IShellItem *v9; // rcx
  struct IShellItem *v10; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  inited = -2147467259;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    v10 = 0LL;
    v5 = *((_QWORD *)this + 6);
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v5 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    inited = v6(v5, 0LL, &v10);
    if ( inited >= 0 )
    {
      inited = -2147023728;
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      SyncEngineStatusUtils::VerifyItemSyncStatusInformation(v10, v7, pv);
      v8 = pv[0];
      if ( pv[0] && *(_WORD *)pv[0] )
      {
        inited = InitPropVariantFromString((const unsigned __int16 *)pv[0], a2);
        v8 = pv[0];
      }
      if ( v8 )
      {
        CoTaskMemFree(v8);
      }
    }
    v9 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)inited;
}
