/*
 * XREFs of ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001E2B8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     IUnknown_GetParentWindow @ 0x1800C4B60 (IUnknown_GetParentWindow.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Z @ 0x180236E6C (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@V-$CoTaskMemP.c)
 */

__int64 __fastcall _OnChooseProgram(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ItemAt; // esi
  __int64 v6; // r8
  IUnknown *v7; // rdi
  signed int LastError; // eax
  LPITEMIDLIST v9; // rcx
  int v11; // [rsp+30h] [rbp-89h]
  struct IUnknown *v12; // [rsp+40h] [rbp-79h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+C0h] [rbp+7h] BYREF
  LPITEMIDLIST ppidl; // [rsp+C8h] [rbp+Fh] BYREF
  HINSTANCE v16; // [rsp+D0h] [rbp+17h] BYREF
  const unsigned __int16 *v17; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+E0h] [rbp+27h]
  __int64 v19; // [rsp+E8h] [rbp+2Fh]

  v12 = a1;
  ItemAt = -2147467259;
  if ( a2 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
    v11 = 1;
    ItemAt = IShellItemArray_GetItemAt(a2, 0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&punk);
    _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, punk, a1, v11);
    if ( ItemAt >= 0 )
    {
      ppidl = 0LL;
      ItemAt = SHGetIDListFromObject(punk, &ppidl);
      if ( ItemAt >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.lpIDList = ppidl;
        pExecInfo.nShow = 1;
        pExecInfo.fMask |= 0x80000Du;
        pExecInfo.lpClass = L"Unknown";
        pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
        IUnknown_GetParentWindow(a1, &pExecInfo.hwnd);
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v7 = punk;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        if ( ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, const unsigned __int16 **))v7->lpVtbl[5].Release)(
               v7,
               &PKEY_ItemType,
               &v17) >= 0
          && *v17 == 46 )
        {
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
          ItemAt = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IUnknown * &>(
                     &v16,
                     &v17,
                     &v12);
          if ( ItemAt >= 0 )
          {
            pExecInfo.fMask |= 0x8000000u;
            pExecInfo.hInstApp = v16;
          }
        }
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          LastError = GetLastError();
          ItemAt = LastError;
          if ( LastError > 0 )
            ItemAt = (unsigned __int16)LastError | 0x80070000;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
      }
      v9 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v9);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)ItemAt;
}
