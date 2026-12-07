/*
 * XREFs of ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z
 *     ?GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItem::Resolve(CPublishedItem *this, HWND a2, int *a3)
{
  CPublishedItem *v3; // rdi
  int v6; // esi
  int v7; // eax
  signed int ItemFromLink; // ebx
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
    ItemFromLink = CPublishedItem::_EnsureItem(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v13);
    if ( ItemFromLink >= 0 )
    {
      ItemFromLink = (unsigned int)GetAttributesFromItem(v13, 0x1000000LL) == 0 ? 0x80004005 : 0;
    }
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v12->lpVtbl->Resolve)(
           v12,
           a2,
           a2 == 0LL ? 0x801 : 0);
    ItemFromLink = v7;
    if ( v7 == 1 )
    {
      ItemFromLink = -2147467259;
    }
    else if ( v7 >= 0 )
    {
      v13 = 0LL;
      ItemFromLink = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellItem **))v12->lpVtbl->QueryInterface)(
                       v12,
                       &GUID_00000109_0000_0000_c000_000000000046,
                       &v13);
      if ( ItemFromLink >= 0 )
      {
        if ( !((unsigned int (__fastcall *)(struct IShellItem *))v13->lpVtbl->GetParent)(v13) )
        {
          v17 = 0LL;
          v6 = 1;
          ItemFromLink = CreateItemFromLink(
                           (__int64)v12,
                           (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (__int64)&v17);
          if ( ItemFromLink >= 0 )
          {
            v16 = 0LL;
            ItemFromLink = GetRelatedItem<IIdentityName>(
                             v17,
                             0LL,
                             v9,
                             (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v16);
            if ( ItemFromLink >= 0 )
            {
              v14 = 0LL;
              ItemFromLink = MapLocalToNetworkItem(v16, v10, (void **)&v14);
              if ( ItemFromLink >= 0 )
              {
                v15 = 0LL;
                ItemFromLink = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v12->lpVtbl->QueryInterface)(
                                 v12,
                                 &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd,
                                 &v15);
                if ( ItemFromLink >= 0 )
                {
                  ItemFromLink = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v15 + 24LL))(
                                   v15,
                                   v14);
                  if ( ItemFromLink >= 0 )
                  {
                    ItemFromLink = CPublishedItem::_SerializeLink((__int64 **)v3, v12);
                    if ( ItemFromLink >= 0 )
                    {
                      ItemFromLink = CPublishedItem::_SetItem(v3, (IUnknown *)v14);
                    }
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
  {
    *a3 = v6;
  }
  return (unsigned int)ItemFromLink;
}
