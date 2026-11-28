/*
 * XREFs of ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803091C0
 * Callers:
 *     ?Invoke@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180302A40 (-Invoke@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180140864 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180176AD0 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Z @ 0x1802FB9DC (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@V-$CoTaskMemP.c)
 *     ??$OpenWithMenuInvokeActivity@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@HAEAY00$$CBG_N@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAHAEAY00$$CBG$$QEA_N@Z @ 0x1802FBCAC (--$OpenWithMenuInvokeActivity@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _OnChooseProgram(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ItemAt; // esi
  __int64 v6; // r8
  IUnknown *v7; // rdi
  ULONG (__stdcall *Release)(IUnknown *); // rbx
  __int64 v9; // r8
  int v11; // [rsp+30h] [rbp-89h]
  char v12[8]; // [rsp+40h] [rbp-79h] BYREF
  struct IUnknown *v13; // [rsp+48h] [rbp-71h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+C0h] [rbp+7h] BYREF
  HINSTANCE v16; // [rsp+C8h] [rbp+Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp+17h] BYREF
  _WORD *v18; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+27h]
  __int64 v20; // [rsp+E8h] [rbp+2Fh]

  v13 = a1;
  ItemAt = -2147467259;
  if ( a2 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&punk);
    v11 = 1;
    _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, (__int64)punk, (__int64)a1, v11);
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
        pExecInfo.lpClass = L"Unknown";
        pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
        pExecInfo.fMask = 8388621;
        IUnknown_GetParentWindow(a1, &pExecInfo.hwnd);
        v16 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v7 = punk;
        Release = punk->lpVtbl[5].Release;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v18);
        v19 = -1LL;
        v20 = -1LL;
        if ( ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, _WORD **))Release)(v7, &PKEY_ItemType, &v18) >= 0
          && *v18 == 46 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          ItemAt = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IUnknown * &>(
                     &v16,
                     &v18,
                     &v13);
          if ( ItemAt >= 0 )
          {
            v12[0] = 0;
            LODWORD(v13) = 0;
            OpenWithTelemetry::OpenWithMenuInvokeActivity<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,int,unsigned short const (&)[1],bool>(
              (__int64 *)&v18,
              &v13,
              v9,
              v12);
            pExecInfo.fMask |= 0x8000000u;
            pExecInfo.hInstApp = v16;
          }
        }
        if ( !ShellExecuteExW(&pExecInfo) )
          ItemAt = ResultFromLastError();
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)ItemAt;
}
