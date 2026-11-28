/*
 * XREFs of ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x1802581C0
 * Callers:
 *     <none>
 * Callees:
 *     IsBrowserExtension @ 0x180033BE8 (IsBrowserExtension.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BA1D4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180258A40 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x180258E24 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

__int64 __fastcall CAssocHandler::UpdatePromptCount(__int64 a1, int a2)
{
  signed int PromptCountAndKey; // esi
  __int64 v5; // rdi
  __int64 v6; // rbx
  char v7; // di
  int v8; // ebx
  int v9; // edi
  LPCWCH *v10; // rbx
  unsigned int v12; // [rsp+30h] [rbp-D8h]
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v15; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 SecuritySet[264]; // [rsp+58h] [rbp-B0h] BYREF

  PromptCountAndKey = 0;
  if ( !*(_BYTE *)(a1 + 224) || *(_BYTE *)(a1 + 225) )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v15 = 0LL;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v15);
    PromptCountAndKey = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 32))(a1 + 32, v6);
    if ( PromptCountAndKey >= 0 )
    {
      v7 = 0;
      PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(
                            v15,
                            *(const unsigned __int16 **)(a1 + 64),
                            (unsigned int *)&pv,
                            &hKey,
                            SecuritySet,
                            v12);
      if ( PromptCountAndKey >= 0 )
      {
        v8 = (int)pv;
        *(_BYTE *)(a1 + 224) = 1;
        if ( v8 )
        {
          if ( a2 )
          {
            if ( a2 == 1 )
              --v8;
          }
          else
          {
            v8 = 0;
            v7 = 1;
          }
          PromptCountAndKey = SHRegSetDWORDW(hKey, 0LL, SecuritySet, v8);
        }
        if ( PromptCountAndKey >= 0 && !v8 )
          *(_BYTE *)(a1 + 225) = 0;
        RegCloseKey(hKey);
        if ( PromptCountAndKey >= 0 && v7 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(a1 - 16) + 32LL))(a1 - 16, &pv) >= 0 )
          {
            CAssocHandler::s_AdjustPromptCount(*(_QWORD *)(a1 + 64), pv, 0LL);
            if ( IsBrowserExtension(*(LPCWCH *)(a1 + 64)) )
            {
              v9 = 0;
              v10 = (LPCWCH *)&c_rgszBrowserExts;
              do
              {
                if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 64), -1, *v10, -1, 1) != 2 )
                  CAssocHandler::s_AdjustPromptCount(*v10, pv, 0LL);
                ++v9;
                ++v10;
              }
              while ( (unsigned __int64)v9 < 2 );
            }
          }
          CoTaskMemFree(pv);
        }
      }
    }
    if ( v15 )
      CoTaskMemFree(v15);
  }
  return (unsigned int)PromptCountAndKey;
}
