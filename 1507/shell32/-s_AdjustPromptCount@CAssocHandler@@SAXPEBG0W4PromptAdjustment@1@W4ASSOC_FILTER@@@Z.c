/*
 * XREFs of ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180258A40
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180032640 (QueryUserAssocAndVerifyHash.c)
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x1802581C0 (-UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x180258C8C (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803B719C (-ApplyExtraPrompts@@YAJXZ.c)
 *     UserAssocSetWindowsDefault @ 0x1803B8FF4 (UserAssocSetWindowsDefault.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x1800022D0 (SHAssocEnumHandlers.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BA1D4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x180258E24 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180259260 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 */

__int64 __fastcall CAssocHandler::s_AdjustPromptCount(WCHAR *a1, const WCHAR *a2, int a3, ASSOC_FILTER a4)
{
  HRESULT v8; // eax
  IEnumAssocHandlers *v9; // rdi
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  HKEY v14; // rbx
  int v15; // r9d
  unsigned int v17; // [rsp+28h] [rbp-D8h]
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v21)(_QWORD, GUID *, _QWORD **); // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v22; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz1[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v25[264]; // [rsp+70h] [rbp-90h] BYREF

  ppEnumHandler = 0LL;
  if ( IsFileExtension(a1) )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
    v8 = SHAssocEnumHandlers(a1, a4, &ppEnumHandler);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
    v8 = SHAssocEnumHandlersForProtocolByApplicationInternal(
           a1,
           a4,
           &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
           (void **)&ppEnumHandler);
  }
  if ( v8 >= 0 )
  {
    v21 = 0LL;
    while ( 1 )
    {
      v9 = ppEnumHandler;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))v9->lpVtbl->Next)(v9, 1LL, &v21) )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
        return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
      }
      psz1[0] = 0LL;
      if ( !a2 )
        break;
      v10 = (__int64)v21;
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v10 + 32LL))(v10, psz1) < 0 || !StrCmpIW(psz1[0], a2) )
        break;
LABEL_21:
      CoTaskMemFree((LPVOID)psz1[0]);
    }
    pv = 0LL;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
    if ( (**v21)(v21, &GUID_b4f4f4f9_2d0d_4acb_a6ec_ff7296131313, &v22) < 0
      || (v11 = v22,
          v12 = *v22,
          v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv),
          (*(int (__fastcall **)(_QWORD *, __int64))(v12 + 32))(v11, v13) < 0)
      || CAssocHandler::s_GetPromptCountAndKey((const unsigned __int16 *)pv, a1, &v18, &hKey, v25, v17) < 0 )
    {
LABEL_19:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_21;
    }
    v14 = hKey;
    if ( a3 )
    {
      v15 = 1;
    }
    else
    {
      if ( !v18 )
      {
LABEL_18:
        RegCloseKey(v14);
        goto LABEL_19;
      }
      v15 = 0;
    }
    SHRegSetDWORDW(hKey, 0LL, v25, v15);
    goto LABEL_18;
  }
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
}
