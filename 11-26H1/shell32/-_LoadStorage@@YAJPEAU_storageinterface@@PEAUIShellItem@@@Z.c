/*
 * XREFs of ?_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z @ 0x180544254
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x180543DC8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _LoadStorage(struct _storageinterface *a1, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT BindCtx; // ebx
  struct IShellItemVtbl *v6; // rax
  struct IShellItemVtbl *v7; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 2) )
  {
    lpVtbl = a2->lpVtbl;
    pv = 0LL;
    BindCtx = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, LPVOID *))lpVtbl->BindToHandler)(
                a2,
                0LL,
                &BHID_Storage,
                &GUID_0000000b_0000_0000_c000_000000000046,
                &pv);
    if ( BindCtx >= 0 )
    {
      BindCtx = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), pv);
      if ( BindCtx >= 0 )
      {
        *((_QWORD *)a1 + 3) = pv;
        return (unsigned int)BindCtx;
      }
LABEL_18:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    v6 = a2->lpVtbl;
    pv = 0LL;
    BindCtx = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v6->GetDisplayName)(
                a2,
                2147647488LL,
                &pv);
    if ( BindCtx >= 0 )
    {
      BindCtx = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)a1 + 40LL))(
                  *(_QWORD *)a1,
                  pv,
                  65570LL);
      if ( BindCtx < 0 )
        CoTaskMemFree(pv);
      else
        *((_QWORD *)a1 + 1) = pv;
    }
  }
  else
  {
    BindCtx = -2147467259;
    if ( *((_QWORD *)a1 + 4) )
    {
      pv = 0LL;
      BindCtx = CreateBindCtx(0, (LPBC *)&pv);
      if ( BindCtx >= 0 )
      {
        v10[0] = 16LL;
        v10[1] = 65570LL;
        BindCtx = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)pv + 48LL))(pv, v10);
        if ( BindCtx < 0 )
        {
          SafeRelease<IUpdatableItemSet>((__int64 *)&pv);
          return (unsigned int)BindCtx;
        }
        v7 = a2->lpVtbl;
        v10[0] = 0LL;
        BindCtx = ((__int64 (__fastcall *)(struct IShellItem *, LPVOID, const GUID *, GUID *, _QWORD *))v7->BindToHandler)(
                    a2,
                    pv,
                    &BHID_Stream,
                    &GUID_0000000c_0000_0000_c000_000000000046,
                    v10);
        if ( BindCtx >= 0 )
        {
          BindCtx = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 4) + 40LL))(
                      *((_QWORD *)a1 + 4),
                      v10[0]);
          if ( BindCtx < 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
          else
            *((_QWORD *)a1 + 5) = v10[0];
        }
        goto LABEL_18;
      }
    }
  }
  return (unsigned int)BindCtx;
}
