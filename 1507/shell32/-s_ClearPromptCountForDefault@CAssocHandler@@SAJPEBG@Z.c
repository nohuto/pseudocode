/*
 * XREFs of ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x180258C8C
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180261160 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180258A40 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x180258E24 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

__int64 __fastcall CAssocHandler::s_ClearPromptCountForDefault(unsigned __int16 *a1)
{
  int PromptCountAndKey; // esi
  __int64 v3; // rdi
  signed int v4; // eax
  __int64 v5; // rdi
  unsigned int v7; // [rsp+28h] [rbp-D8h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v12[264]; // [rsp+50h] [rbp-B0h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  PromptCountAndKey = AssocElemCreateForClass(
                        (__int64)&CLSID_AssocProgidElementIgnoreUnknown,
                        a1,
                        (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        &v9);
  if ( PromptCountAndKey >= 0 )
  {
    v11 = 0LL;
    v3 = v9;
    CoTaskMemFree(0LL);
    PromptCountAndKey = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v3 + 24LL))(
                          v3,
                          458756LL,
                          0LL,
                          &v11);
    if ( PromptCountAndKey >= 0 )
    {
      PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(v11, a1, (unsigned int *)&pv, &hKey, v12, v7);
      if ( PromptCountAndKey >= 0 )
      {
        if ( (_DWORD)pv )
        {
          v4 = SHRegSetDWORDW(hKey, 0LL, v12, 0);
          pv = 0LL;
          v5 = v9;
          PromptCountAndKey = v4;
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 35061768LL,
                 0LL,
                 &pv) >= 0 )
            CAssocHandler::s_AdjustPromptCount(a1, (const WCHAR *)pv, 0, (ASSOC_FILTER)4096);
          CoTaskMemFree(pv);
        }
        RegCloseKey(hKey);
      }
    }
    CoTaskMemFree(v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return (unsigned int)PromptCountAndKey;
}
