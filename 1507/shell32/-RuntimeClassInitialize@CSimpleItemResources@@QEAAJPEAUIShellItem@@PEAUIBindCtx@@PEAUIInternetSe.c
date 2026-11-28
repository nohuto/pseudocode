/*
 * XREFs of ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x18028D650
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBindCtx@@AEAPEAUIInternetSecurityManager@@@Z @ 0x18028C320 (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AEAPEAUIShellItem@@AEAPEAUIBin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800AC9F4 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z @ 0x18028CF38 (-IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z.c)
 *     IShellItem_GetFindData @ 0x1804FD1F8 (IShellItem_GetFindData.c)
 *     IShellItem_GetUInt64 @ 0x1804FD3A0 (IShellItem_GetUInt64.c)
 */

__int64 __fastcall CSimpleItemResources::RuntimeClassInitialize(
        CSimpleItemResources *this,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        struct IInternetSecurityManager *a4)
{
  struct IShellItem **v4; // r14
  __int64 v8; // rdx
  struct IShellItem *v9; // rdi
  int v10; // ebx
  void *v11; // rcx
  LPVOID pv[10]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v14[2]; // [rsp+80h] [rbp-80h] BYREF
  LPBC v15; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v16[4]; // [rsp+90h] [rbp-70h] BYREF
  int v17; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+A4h] [rbp-5Ch]
  __int64 v19; // [rsp+ACh] [rbp-54h]
  __int64 v20; // [rsp+B4h] [rbp-4Ch]
  unsigned int v21; // [rsp+BCh] [rbp-44h]
  unsigned int v22; // [rsp+C0h] [rbp-40h]

  v4 = (struct IShellItem **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 2, (__int64)a2);
  if ( *((struct IBindCtx **)this + 3) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IBindCtx *))a3->lpVtbl->AddRef)(a3);
    *(_QWORD *)v14 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a3;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
  }
  if ( (unsigned int)IShellItem_GetFindData(*v4, &v17) )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, _DWORD *))(*v4)->lpVtbl->GetAttributes)(
           *v4,
           0x20000000LL,
           v16) >= 0
      && (v16[0] & 0x20000000) != 0 )
    {
      *((_DWORD *)this + 8) = 16;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    if ( (int)BindCtx_SetMode(0LL, 0, &v15) >= 0 )
    {
      memset_0(pv, 0, sizeof(pv));
      *(_QWORD *)v14 = 0LL;
      v9 = *v4;
      if ( (*((_BYTE *)this + 32) & 0x10) != 0 )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
        v10 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, BOOL *))v9->lpVtbl->BindToHandler)(
                v9,
                v15,
                &BHID_Storage,
                &GUID_0000000b_0000_0000_c000_000000000046,
                v14);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, _QWORD))(**(_QWORD **)v14 + 136LL))(
                  *(_QWORD *)v14,
                  pv,
                  0LL);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
      }
      else
      {
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v14);
        v10 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, BOOL *))v9->lpVtbl->BindToHandler)(
                v9,
                v15,
                &BHID_Stream,
                &GUID_0000000c_0000_0000_c000_000000000046,
                v14);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, _QWORD))(**(_QWORD **)v14 + 96LL))(*(_QWORD *)v14, pv, 0LL);
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v14);
      }
      if ( v10 >= 0 )
      {
        v11 = pv[0];
        *((LPVOID *)this + 6) = pv[4];
        *((LPVOID *)this + 7) = pv[3];
        *((LPVOID *)this + 8) = pv[5];
        CoTaskMemFree(v11);
      }
    }
    IShellItem_GetUInt64(*v4, v8, (char *)this + 40);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    *((_DWORD *)this + 8) = v17;
    *(_QWORD *)v14 = __PAIR64__(v21, v22);
    *((_QWORD *)this + 5) = __PAIR64__(v21, v22);
    *((_QWORD *)this + 6) = v18;
    *((_QWORD *)this + 7) = v20;
    *((_QWORD *)this + 8) = v19;
  }
  if ( a4 )
    IShellItem_GetZone(*v4, a4, (unsigned int *)this + 18);
  return 0LL;
}
