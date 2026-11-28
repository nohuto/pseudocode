/*
 * XREFs of ?CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z @ 0x1802073A8
 * Callers:
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802C2420 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateShellItemArrayFromAliasNamespaces(
        unsigned int a1,
        struct IShellFolder **a2,
        struct IShellItemArray **a3)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned int i; // esi
  __int64 v12; // rdi
  unsigned int v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = 0LL;
  v15 = 0LL;
  v5 = a1;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
  v6 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (_DWORD)v5 )
    {
      v9 = v5;
      do
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
        if ( ((__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
               *a2,
               &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
               &v18) >= 0 )
        {
          v16 = 0LL;
          v10 = v18;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v16) >= 0 )
          {
            v14 = 0;
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v14) >= 0 )
            {
              for ( i = 0; i < v14; ++i )
              {
                v17 = 0LL;
                v12 = v16;
                Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
                if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, i, &v17) >= 0 )
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 40LL))(v15, v17);
                Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
              }
            }
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
        ++a2;
        --v9;
      }
      while ( v9 );
    }
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v15)(
           v15,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_18;
    }
    v8 = 6354LL;
  }
  else
  {
    v8 = 6325LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\util.cpp",
    (const char *)(unsigned int)v6);
LABEL_18:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
  return v7;
}
