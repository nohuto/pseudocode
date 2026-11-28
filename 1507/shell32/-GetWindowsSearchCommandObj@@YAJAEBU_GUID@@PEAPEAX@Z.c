/*
 * XREFs of ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180246F78
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802491B4 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804DD36C (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetWindowsSearchCommandObj(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // edi
  __int64 v4; // rsi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  CLSID clsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    v3 = CoCreateInstance(&clsid, 0LL, 1u, &GUID_0c733a8b_2a1c_11ce_ade5_00aa0044773d, (LPVOID *)SecuritySet);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet);
      if ( v3 >= 0 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
        v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
               *(_QWORD *)SecuritySet,
               &GUID_0c733a5d_2a1c_11ce_ade5_00aa0044773d,
               &v8);
        if ( v3 >= 0 )
        {
          v7 = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 0LL,
                 &GUID_0c733a1d_2a1c_11ce_ade5_00aa0044773d,
                 &v7);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   0LL,
                   &GUID_0c733a27_2a1c_11ce_ade5_00aa0044773d,
                   a2);
          v4 = v7;
          if ( v7 )
          {
            v7 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  return (unsigned int)v3;
}
