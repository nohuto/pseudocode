/*
 * XREFs of ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 *     ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ
 *     ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
bool __fastcall IShellItem_IsPinnedToQuickAccess(struct IShellItem *a1)
{
  bool v2; // r14
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v4; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 v7; // rcx
  HRESULT v8; // ebx
  bool v9; // si
  bool v10; // cl
  bool v11; // dl
  int v12; // ecx
  __int128 v14; // [rsp+30h] [rbp-29h] BYREF
  int v15; // [rsp+40h] [rbp-19h]
  BOOL pfRet[2]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v17; // [rsp+58h] [rbp-1h] BYREF
  PROPVARIANT propvarIn; // [rsp+60h] [rbp+7h] BYREF

  v2 = 0;
  v17 = 0LL;
  *(_QWORD *)pfRet = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pfRet);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, BOOL *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         pfRet);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)pfRet;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(**(_QWORD **)pfRet + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v4 = v6(v5, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v17);
  }
  v7 = *(_QWORD *)pfRet;
  if ( *(_QWORD *)pfRet )
  {
    *(_QWORD *)pfRet = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v4 >= 0 )
  {
    propvarIn.vt = 0;
    v14 = PKEY_Home_IsPinned;
    v15 = 4;
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v17 + 40LL))(v17, &v14, &propvarIn);
    if ( v8 >= 0 )
    {
      if ( propvarIn.vt )
      {
        v9 = 0;
        pfRet[0] = 0;
        v8 = PropVariantToBoolean(&propvarIn, pfRet);
        if ( v8 >= 0 )
        {
          v9 = pfRet[0];
        }
        goto LABEL_10;
      }
      v8 = -2147023728;
    }
    v9 = 0;
LABEL_10:
    PropVariantClear(&propvarIn);
    v10 = 0;
    if ( v8 != -2147023728 )
    {
      v10 = v9;
    }
    v11 = v10;
    v12 = 0;
    if ( v8 != -2147023728 )
    {
      v12 = v8;
    }
    if ( v12 >= 0 )
    {
      v2 = v11;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v2;
}
