/*
 * XREFs of ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180437780
 * Callers:
 *     ?InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UEAAJXZ @ 0x180438390 (-InvalidateCachedState@CHomeGroupUserGroupedAutoList@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z @ 0x18043607C (-Create@-$CDPA_Base@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUORDERITEM@@PEAX@Z1@Z @ 0x1804364C0 (-DestroyCallback@-$CDPA@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUOR.c)
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x180439CD4 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV-$CDPA@UORDERITEM@.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetScope(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT Instance; // r14d
  __int64 v7; // rcx
  HDPA v8; // rbx
  int v9; // eax
  __int64 v10; // r15
  __int64 v11; // r12
  LPCITEMIDLIST *v12; // r8
  struct _DPA *v13; // rbx
  HDPA hdpa; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  IShellFolder *psfParent; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  void *ppvItem; // [rsp+70h] [rbp-10h] BYREF

  *a4 = 0LL;
  v16 = a3;
  Instance = CoCreateInstance(
               &CLSID_ScopeFactory,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 &v18);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, IShellFolder **))(**(_QWORD **)(a1 + 32)
                                                                                                  + 24LL))(
                   *(_QWORD *)(a1 + 32),
                   0LL,
                   &BHID_SFObject,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &psfParent);
      if ( Instance >= 0 )
      {
        hdpa = 0LL;
        if ( CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create(&hdpa) )
        {
          Instance = CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(v7, psfParent, &hdpa);
          if ( Instance >= 0 )
          {
            v8 = hdpa;
            if ( hdpa )
              v9 = *(_DWORD *)hdpa;
            else
              v9 = 0;
            v10 = 0LL;
            v11 = v9;
            do
            {
              if ( v10 >= v11 )
                break;
              v12 = *(LPCITEMIDLIST **)(*((_QWORD *)v8 + 1) + 8 * v10);
              if ( v12 )
              {
                Instance = SHCreateItemWithParent(
                             0LL,
                             psfParent,
                             *v12,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &ppvItem);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)SecuritySet + 64LL))(
                               *(_QWORD *)SecuritySet,
                               ppvItem,
                               1LL);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v20);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
              }
              else
              {
                Instance = -2147418113;
              }
              ++v10;
            }
            while ( Instance >= 0 );
            if ( Instance >= 0 )
              Instance = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v18)(v18, v16, a4);
          }
          CDPA<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::DestroyCallback(&hdpa);
        }
        else
        {
          Instance = -2147024882;
        }
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
        v13 = hdpa;
        if ( hdpa && !IsProcessShutdownInProgress() )
        {
          g_pfn_DPA_DestroyCallback(v13, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
