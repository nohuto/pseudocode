/*
 * XREFs of ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180567778
 * Callers:
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18019C990 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180564EE8 (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18056E5E0 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::_SetMenuBand(CMenuToolbarBase *this, struct IShellMenu *a2)
{
  LPVOID *ppv; // rax
  LPVOID v5; // rcx
  HRESULT Instance; // ebx
  LPVOID v7; // rcx
  HRESULT v8; // eax
  LPVOID v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  ppv = (LPVOID *)(*((_QWORD *)this + 5) + 312LL);
  v10 = 0LL;
  v5 = *ppv;
  if ( *ppv )
  {
    v11 = 0LL;
    Instance = -2147467259;
    (*(void (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v11);
    if ( v11 )
    {
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, LPVOID *))v11)(
                   v11,
                   &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   &v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    Instance = CoCreateInstance(&CLSID_MenuDeskBar, 0LL, 1u, &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(
        *(IUnknown **)(*((_QWORD *)this + 5) + 312LL),
        (IUnknown *)((*((_QWORD *)this + 5) + 40LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 5) >> 64)));
      Instance = CoCreateInstance(&CLSID_MenuBandSite, 0LL, 1u, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v10);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(*((_QWORD *)this + 5) + 312LL) + 40LL))(
                     *(_QWORD *)(*((_QWORD *)this + 5) + 312LL),
                     v10);
    }
  }
  v7 = v10;
  if ( v10 )
  {
    if ( Instance >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, struct IShellMenu *))(*(_QWORD *)v10 + 24LL))(v10, a2);
      v7 = v10;
      Instance = v8;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
