/*
 * XREFs of ?Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CFEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800FBA24 (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180434A2C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ?ContainsKey@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@@Z @ 0x1805C6CDC (-ContainsKey@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDef.c)
 *     ?RemoveAll@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805C7F24 (-RemoveAll@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefau.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUCRect@Geometry@@PEAU34@@Z @ 0x1805C85B0 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$C.c)
 *     ?GetItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D018C (-GetItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefault.c)
 */

__int64 __fastcall CGroupsLayoutCollapseHandler::Collapse(
        CGroupsLayoutCollapseHandler *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  int updated; // esi
  _DWORD *v4; // rax
  __int128 *v5; // r15
  unsigned __int64 v6; // r14
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  int v10; // r12d
  int v11; // r13d
  __int64 v12; // rax
  int v13; // eax
  __int128 *v14; // rcx
  unsigned __int64 i; // r12
  unsigned int v17; // [rsp+38h] [rbp-59h]
  int v19; // [rsp+48h] [rbp-49h]
  int v20; // [rsp+4Ch] [rbp-45h]
  __int128 *v21; // [rsp+50h] [rbp-41h] BYREF
  __int64 v22; // [rsp+58h] [rbp-39h]
  __int64 v23; // [rsp+60h] [rbp-31h]
  __int64 v24; // [rsp+68h] [rbp-29h]
  _DWORD v25[4]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v26; // [rsp+80h] [rbp-11h]
  __int128 v27; // [rsp+88h] [rbp-9h] BYREF
  __int128 v28; // [rsp+98h] [rbp+7h] BYREF
  __int128 v29; // [rsp+A8h] [rbp+17h] BYREF

  updated = 0;
  v4 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, const struct Geometry::CRect *, const struct Geometry::CRect *))(**((_QWORD **)this + 2) + 40LL))(
                   *((_QWORD *)this + 2),
                   a2,
                   a3);
  v25[0] = 0;
  v5 = 0LL;
  v25[2] = 0;
  v6 = 0LL;
  v26 = 0LL;
  v7 = v4[2] - *v4;
  v8 = v4[3] - v4[1];
  v23 = 0LL;
  v24 = 0LL;
  v9 = 0;
  v20 = v7;
  v17 = 0;
  v19 = v8;
  v25[1] = 31;
  v21 = 0LL;
  v22 = 0LL;
  do
  {
    if ( v9 >= v7 )
      break;
    v10 = 0;
    v11 = 0;
    do
    {
      if ( v11 >= v8 )
        break;
      (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
        *((_QWORD *)this + 2),
        &v29,
        v17,
        (unsigned int)v11);
      v12 = v29;
      if ( !(_QWORD)v29 )
        v12 = *((_QWORD *)&v29 + 1);
      if ( v12 )
      {
        if ( v10 > 0
          && (int)CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                    (__int64)v25,
                    (__int64)&v29) < 0 )
        {
          v27 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, __int128 *, __int128 *))(**((_QWORD **)this + 2) + 112LL))(
                 *((_QWORD *)this + 2),
                 &v29,
                 &v27) >= 0 )
          {
            LODWORD(v28) = v27;
            DWORD1(v28) = DWORD1(v27) - v10;
            DWORD2(v28) = DWORD2(v27);
            HIDWORD(v28) = HIDWORD(v27) - v10;
            updated = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                        (__int64)v25,
                        1,
                        &v29,
                        &v28);
            if ( updated >= 0 )
            {
              updated = 0;
              if ( v6 != v24
                || (v13 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                            (__int64)&v21,
                            v6 + 1),
                    v6 = v22,
                    updated = v13,
                    v5 = v21,
                    v13 >= 0) )
              {
                v22 = ++v6;
                v14 = &v5[v6 - 1];
                if ( v14 )
                  *v14 = v29;
              }
            }
          }
        }
      }
      else
      {
        ++v10;
      }
      v8 = v19;
      ++v11;
    }
    while ( updated >= 0 );
    v7 = v20;
    v9 = ++v17;
  }
  while ( updated >= 0 );
  for ( i = 0LL; updated >= 0; ++v5 )
  {
    if ( i >= v6 )
      break;
    v28 = xmmword_1806BADC8;
    v28 = *v5;
    v27 = 0LL;
    updated = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                v25,
                &v28,
                &v27);
    if ( updated >= 0 )
      updated = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int128 *))(**((_QWORD **)this + 2) + 176LL))(
                  *((_QWORD *)this + 2),
                  &v28,
                  &v27);
    ++i;
  }
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v21);
  CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)v25);
  return (unsigned int)updated;
}
