/*
 * XREFs of ?_PopulateFromFolder@CTileCacheLogo@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z @ 0x1800FF6C0
 * Callers:
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileCache@@@Z @ 0x180100F4C (-_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheLogo::_PopulateFromFolder(
        CTileCacheLogo *this,
        struct IShellFolder *a2,
        struct ITileCache *a3)
{
  HRESULT New; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  void *v9; // rdi
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15; // [rsp+48h] [rbp-31h]
  __int64 v16; // [rsp+50h] [rbp-29h]
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-21h] BYREF
  __int64 v18; // [rsp+60h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-11h] BYREF
  GUID fmtid; // [rsp+80h] [rbp+7h] BYREF
  DWORD pid; // [rsp+90h] [rbp+17h]
  void *ppvItem; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+F8h] [rbp+7Fh] BYREF

  v12 = 0LL;
  if ( a3
    && (Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12),
        v11 = (**(__int64 (__fastcall ***)(struct ITileCache *, GUID *, __int64 *))a3)(
                a3,
                &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043,
                &v12),
        v11 < 0) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_Logo_ReorderFailure, v11);
  }
  else
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(
           a2,
           0LL,
           64LL,
           &v23) >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v23 + 24LL))(
               v23,
               1LL,
               &pidl) )
        {
          break;
        }
        ppvItem = 0LL;
        New = SHCreateItemWithParent(0LL, a2, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
        if ( New >= 0 )
        {
          CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v13, 0LL);
          New = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvItem)(
                  ppvItem,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  &v18);
          if ( New >= 0 )
          {
            New = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64, __int64, GUID *, __int64 **))(*(_QWORD *)v18 + 80LL))(
                    v18,
                    &PKEY_AppUserModel_ID,
                    1LL,
                    1LL,
                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                    &v13);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          pv = 0LL;
          if ( New >= 0 )
          {
            v15 = -1LL;
            v16 = -1LL;
            pid = PKEY_AppUserModel_ID.pid;
            pv = 0LL;
            pvar.vt = 0;
            v7 = *v13;
            fmtid = PKEY_AppUserModel_ID.fmtid;
            New = (*(__int64 (__fastcall **)(__int64 *, GUID *, PROPVARIANT *))(v7 + 40))(v13, &fmtid, &pvar);
            if ( New >= 0 )
            {
              if ( !pvar.vt )
                New = -2147023728;
              if ( New >= 0 )
              {
                if ( pvar.vt == 31 && pvar.hVal.QuadPart )
                {
                  pv = pvar.puuid;
                  memset(&pvar, 0, sizeof(pvar));
                  New = 0;
                }
                else
                {
                  pv = 0LL;
                  if ( pvar.vt )
                    New = PropVariantToStringAlloc(&pvar, (PWSTR *)&pv);
                  else
                    New = -2147023728;
                }
              }
            }
            PropVariantClear(&pvar);
            if ( New >= 0 )
            {
              v8 = *((_QWORD *)this + 14);
              if ( (*(_DWORD *)(v8 + 16) & 0x40) != 0 )
                New = CTileCache::_CopyDataFromTemplateCacheOrCreateNew(this, pv, *(_DWORD *)(v8 + 16) & 0x40, v12);
            }
            if ( pv )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
            }
          }
          v15 = 0LL;
          v16 = 0LL;
          CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v13);
        }
        ILFree((LPITEMIDLIST)pidl);
        v9 = ppvItem;
        if ( ppvItem )
        {
          ppvItem = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      while ( !New );
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12);
  return 0LL;
}
