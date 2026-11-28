/*
 * XREFs of ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1804AEA60
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z @ 0x1802FF7DC (-GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x1804ADC84 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AF930 (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AFA98 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x1804B0B8C (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x1804B0C18 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::Resolve(CPublishedItem *this, HWND a2, int *a3)
{
  CPublishedItem *v3; // rdi
  int v6; // esi
  int v7; // eax
  signed int Related; // ebx
  __int64 v9; // r8
  __int64 v10; // rdx
  struct IShellLinkW *v12; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF

  v3 = (CPublishedItem *)((char *)this - 8);
  v6 = 0;
  v12 = 0LL;
  if ( (int)CPublishedItem::_EnsureLinkDeserialized(
              (CPublishedItem *)((char *)this - 8),
              &GUID_000214f9_0000_0000_c000_000000000046,
              (void **)&v12) < 0 )
  {
    v13 = 0LL;
    Related = CPublishedItem::_EnsureItem(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v13);
    if ( Related >= 0 )
      Related = (unsigned int)GetAttributesFromItem(v13, 0x1000000LL) == 0 ? 0x80004005 : 0;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v12->lpVtbl->Resolve)(
           v12,
           a2,
           a2 == 0LL ? 0x801 : 0);
    Related = v7;
    if ( v7 == 1 )
    {
      Related = -2147467259;
    }
    else if ( v7 >= 0 )
    {
      v13 = 0LL;
      Related = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellItem **))v12->lpVtbl->QueryInterface)(
                  v12,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v13);
      if ( Related >= 0 )
      {
        if ( !((unsigned int (__fastcall *)(struct IShellItem *))v13->lpVtbl->GetParent)(v13) )
        {
          v17 = 0LL;
          v6 = 1;
          Related = CreateItemFromLink(v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v17);
          if ( Related >= 0 )
          {
            v16 = 0LL;
            Related = GetRelatedItem<IIdentityName>(
                        v17,
                        0LL,
                        v9,
                        (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v16);
            if ( Related >= 0 )
            {
              v14 = 0LL;
              Related = MapLocalToNetworkItem(v16, v10, (void **)&v14);
              if ( Related >= 0 )
              {
                v15 = 0LL;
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
              (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
      }
    }
    ((void (__fastcall *)(struct IShellLinkW *))v12->lpVtbl->Release)(v12);
  }
  if ( a3 )
    *a3 = v6;
  return (unsigned int)Related;
}
