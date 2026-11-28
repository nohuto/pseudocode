/*
 * XREFs of ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045C9A0
 * Callers:
 *     <none>
 * Callees:
 *     GetAttributesFromItem @ 0x1800144EC (GetAttributesFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateItemFromLink @ 0x18040C6E8 (CreateItemFromLink.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045D100 (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045D250 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x18045D66C (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x18045D708 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     MapLocalToNetworkItem @ 0x18050BB7C (MapLocalToNetworkItem.c)
 */

__int64 __fastcall CPublishedItem::Resolve(CPublishedItem *this, HWND a2, int *a3)
{
  CPublishedItem *v3; // r14
  int v6; // r15d
  signed int Related; // esi
  __int64 v8; // rdx
  int v9; // r8d
  __int64 v10; // rdx
  struct IShellLinkW *v12; // [rsp+30h] [rbp-40h] BYREF
  void *v13; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  void *v16; // [rsp+50h] [rbp-20h] BYREF
  BOOL v17[2]; // [rsp+58h] [rbp-18h] BYREF

  v3 = (CPublishedItem *)((char *)this - 8);
  v6 = 0;
  if ( (int)CPublishedItem::_EnsureLinkDeserialized(
              (CPublishedItem *)((char *)this - 8),
              &GUID_000214f9_0000_0000_c000_000000000046,
              (void **)&v12) < 0 )
  {
    Related = CPublishedItem::_EnsureItem(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
    if ( Related >= 0 )
      Related = (unsigned int)GetAttributesFromItem((__int64)v13, 0x1000000u) == 0 ? 0x80004005 : 0;
  }
  else
  {
    Related = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v12->lpVtbl->Resolve)(
                v12,
                a2,
                a2 == 0LL ? 0x801 : 0);
    if ( Related == 1 )
      Related = -2147467259;
    if ( Related >= 0 )
    {
      Related = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, void **))v12->lpVtbl->QueryInterface)(
                  v12,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v13);
      if ( Related >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v13 + 32LL))(v13) )
        {
          v6 = 1;
          Related = CreateItemFromLink((__int64)v12, v8, &v16);
          if ( Related >= 0 )
          {
            Related = _GetRelatedItem<IIdentityName>(
                        (_DWORD)v16,
                        0,
                        v9,
                        (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (__int64)v17);
            if ( Related >= 0 )
            {
              Related = MapLocalToNetworkItem(*(_QWORD *)v17, v10, &v14);
              if ( Related >= 0 )
              {
                Related = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v12->lpVtbl->QueryInterface)(
                            v12,
                            &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd,
                            &v15);
                if ( Related >= 0 )
                {
                  Related = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v15 + 24LL))(v15, v14);
                  if ( Related >= 0 )
                  {
                    Related = CPublishedItem::_SerializeLink(v3, v12);
                    if ( Related >= 0 )
                      Related = CPublishedItem::_SetItem(v3, v14);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                }
                ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 16LL))(*(_QWORD *)v17);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    ((void (__fastcall *)(struct IShellLinkW *))v12->lpVtbl->Release)(v12);
  }
  if ( a3 )
    *a3 = v6;
  return (unsigned int)Related;
}
