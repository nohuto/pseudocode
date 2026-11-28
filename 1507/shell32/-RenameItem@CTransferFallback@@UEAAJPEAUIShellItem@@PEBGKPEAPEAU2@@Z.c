/*
 * XREFs of ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x18028D390
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateUniqueName @ 0x18022E270 (CreateUniqueName.c)
 */

__int64 __fastcall CTransferFallback::RenameItem(
        CTransferFallback *this,
        struct IShellItem *a2,
        WCHAR *a3,
        char a4,
        struct IShellItem **ppv)
{
  __int64 v9; // rdi
  int UniqueName; // ebx
  char v11; // bl
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v14; // [rsp+38h] [rbp-48h] BYREF
  int v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  BOOL v19[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]

  *(_QWORD *)SecuritySet = 0LL;
  *ppv = 0LL;
  v9 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  UniqueName = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 0LL,
                 &BHID_Storage,
                 &GUID_0000000b_0000_0000_c000_000000000046,
                 SecuritySet);
  if ( UniqueName >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    UniqueName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))a2->lpVtbl->GetDisplayName)(
                   a2,
                   2147581953LL,
                   &v16);
    if ( UniqueName >= 0 )
    {
      UniqueName = (*(__int64 (__fastcall **)(_QWORD, __int64, WCHAR *))(**(_QWORD **)SecuritySet + 104LL))(
                     *(_QWORD *)SecuritySet,
                     v16,
                     a3);
      if ( UniqueName != -2147286960 )
      {
LABEL_16:
        if ( UniqueName >= 0 )
        {
          UniqueName = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 72LL))(
                         *(_QWORD *)SecuritySet,
                         0LL);
          if ( UniqueName >= 0 )
            UniqueName = SHCreateItemFromRelativeName(
                           *((IShellItem **)this + 3),
                           a3,
                           0LL,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)ppv);
        }
        goto LABEL_19;
      }
      if ( (a4 & 1) != 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
        UniqueName = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a2->lpVtbl->GetParent)(
                       a2,
                       &v14);
        if ( UniqueName >= 0 )
        {
          UniqueName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
                         a2,
                         541065216LL,
                         &v15);
          if ( UniqueName >= 0 )
          {
            v11 = 0x80;
            *(_QWORD *)v19 = 0LL;
            v20 = 0LL;
            if ( v15 == 0x20000000 )
              v11 = 16;
            v21 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
            v20 = -1LL;
            v21 = -1LL;
            UniqueName = CreateUniqueName(v14, (char *)a3, v11, 2, (unsigned __int16 **)v19);
            if ( UniqueName >= 0 )
              UniqueName = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)SecuritySet + 104LL))(
                             *(_QWORD *)SecuritySet,
                             v16,
                             *(_QWORD *)v19);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
          }
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
        goto LABEL_16;
      }
      if ( (a4 & 2) != 0 )
      {
        UniqueName = (*(__int64 (__fastcall **)(_QWORD, WCHAR *))(**(_QWORD **)SecuritySet + 96LL))(
                       *(_QWORD *)SecuritySet,
                       a3);
        if ( UniqueName >= 0 )
        {
          UniqueName = (*(__int64 (__fastcall **)(_QWORD, __int64, WCHAR *))(**(_QWORD **)SecuritySet + 104LL))(
                         *(_QWORD *)SecuritySet,
                         v16,
                         a3);
          goto LABEL_16;
        }
      }
    }
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)UniqueName;
}
