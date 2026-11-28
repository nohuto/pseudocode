/*
 * XREFs of ?_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBDE4
 * Callers:
 *     ?OnItemsUpdated@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B9F10 (-OnItemsUpdated@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z @ 0x1802B9990 (-CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAVCTileLayoutData@@@Z @ 0x1802B9AE0 (-GetItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@.c)
 *     ?_InvalidateCache@CGroupShaper@GridGrouping@@AEAAXI@Z @ 0x1802BB77C (-_InvalidateCache@CGroupShaper@GridGrouping@@AEAAXI@Z.c)
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBB18 (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC (-_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_OnItemsUpdated(
        GridGrouping::CGroupShaper *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  GridGrouping::CGroupShaper *v3; // rax
  int Item; // esi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  const struct CTileLayoutData *v9; // rbx
  struct CTileLayoutData *v10; // rdi
  void *v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int *v15; // rcx
  int v16; // eax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  GridGrouping::CGroupShaper *v19; // r13
  void *v20; // r14
  unsigned __int64 v21; // rdi
  __int64 v22; // rax
  void *v23; // r8
  int v24; // eax
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  struct CTileLayoutData *v29; // [rsp+28h] [rbp-A9h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-A1h]
  __int64 v31; // [rsp+38h] [rbp-99h]
  __int64 v32; // [rsp+40h] [rbp-91h]
  LPVOID pv; // [rsp+48h] [rbp-89h] BYREF
  __int64 v34; // [rsp+50h] [rbp-81h]
  __int64 v35; // [rsp+58h] [rbp-79h]
  __int64 v36; // [rsp+60h] [rbp-71h]
  unsigned int *v37; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int64 v38; // [rsp+70h] [rbp-61h]
  __int64 v39; // [rsp+78h] [rbp-59h]
  __int64 v40; // [rsp+80h] [rbp-51h]
  __int64 v41; // [rsp+88h] [rbp-49h]
  __int64 v42; // [rsp+90h] [rbp-41h] BYREF
  __int64 v43; // [rsp+98h] [rbp-39h]
  __int64 v44; // [rsp+A0h] [rbp-31h]
  __int64 v45; // [rsp+A8h] [rbp-29h]
  __int128 v46; // [rsp+B0h] [rbp-21h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-11h]
  __int128 v48; // [rsp+D0h] [rbp-1h]
  __int64 v49; // [rsp+E0h] [rbp+Fh]
  unsigned __int64 v51; // [rsp+140h] [rbp+6Fh] BYREF
  const struct CTileLayoutData *v52; // [rsp+148h] [rbp+77h]
  unsigned __int64 v53; // [rsp+150h] [rbp+7Fh] BYREF

  v52 = a3;
  v51 = a2;
  v3 = this;
  v37 = 0LL;
  Item = 0;
  v38 = 0LL;
  v5 = 0LL;
  v39 = 0LL;
  v6 = 0LL;
  v40 = 0LL;
  v7 = 0LL;
  v29 = 0LL;
  v8 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  pv = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v41 = 0LL;
  if ( a2 )
  {
    v9 = a3;
    v10 = 0LL;
    while ( 1 )
    {
      if ( Item < 0 )
        goto LABEL_45;
      GridGrouping::CGroupShaper::_InvalidateCache(v3, *(_DWORD *)v9);
      Item = GridGrouping::CGroupShaper::CheckItemChanged(this, *(_DWORD *)v9, (bool *)&v53);
      if ( Item >= 0 )
      {
        Item = 0;
        if ( !(_BYTE)v53 )
        {
          if ( v7 == v45 )
          {
            v16 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                    (__int64)&v42,
                    v7 + 1,
                    v11);
            v7 = v43;
            Item = v16;
            if ( v16 < 0 )
              goto LABEL_20;
          }
          v43 = ++v7;
          v15 = (unsigned int *)(v42 - 4 + 4 * v7);
          goto LABEL_18;
        }
        if ( v6 != v32
          || (v12 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                      (__int64)&v29,
                      v6 + 1,
                      v11),
              v6 = v30,
              v10 = v29,
              Item = v12,
              v12 >= 0) )
        {
          v30 = ++v6;
          v13 = (__int64)v10 + 56 * v6 - 56;
          if ( v13 )
          {
            *(_OWORD *)v13 = *(_OWORD *)v9;
            *(_OWORD *)(v13 + 16) = *((_OWORD *)v9 + 1);
            *(_OWORD *)(v13 + 32) = *((_OWORD *)v9 + 2);
            *(_QWORD *)(v13 + 48) = *((_QWORD *)v9 + 6);
          }
        }
        if ( Item >= 0 )
        {
          Item = 0;
          if ( v5 != v40
            || (v14 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                        (__int64)&v37,
                        v5 + 1,
                        v11),
                v5 = v38,
                Item = v14,
                v14 >= 0) )
          {
            v38 = ++v5;
            v15 = &v37[v5 - 1];
LABEL_18:
            if ( v15 )
              *v15 = *(_DWORD *)v9;
          }
        }
      }
LABEL_20:
      v9 = (const struct CTileLayoutData *)((char *)v9 + 56);
      if ( ++v41 >= v51 )
      {
        if ( Item < 0 )
          goto LABEL_45;
        break;
      }
      v3 = this;
    }
  }
  v51 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  Item = (***((__int64 (__fastcall ****)(_QWORD, GUID *, unsigned __int64 *))this + 4))(
           *((_QWORD *)this + 4),
           &GUID_042d97a2_78fa_45ff_af07_b754bedef79f,
           &v51);
  if ( Item < 0 )
  {
    v20 = pv;
  }
  else
  {
    v17 = v51;
    v53 = v51;
    if ( v51 )
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v51 + 8LL))(v51);
    (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 2LL);
    if ( v5 && (Item = GridGrouping::CGroupShaper::_OnItemsDeleting(this, v5, v37), Item >= 0) )
    {
      v18 = v6;
      v19 = this;
      Item = GridGrouping::CGroupShaper::_OnItemsAdded(this, v18, v29);
    }
    else
    {
      v19 = this;
    }
    v20 = pv;
    v21 = 0LL;
    if ( v7 )
    {
      v22 = (__int64)v52;
      while ( Item >= 0 )
      {
        LODWORD(v46) = 0;
        *((_QWORD *)&v46 + 1) = 0LL;
        *(_QWORD *)&v47 = 0LL;
        *((_QWORD *)&v47 + 1) = 0x100000000LL;
        *(_QWORD *)&v48 = -1LL;
        *((_QWORD *)&v48 + 1) = 0x100000000LL;
        v49 = 0LL;
        Item = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                 (__int64)v19 + 56,
                 v22,
                 (__int64)&v46);
        if ( Item >= 0 )
        {
          Item = 0;
          if ( v8 != v36
            || (v24 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                        (__int64)&pv,
                        v8 + 1,
                        v23),
                v8 = v34,
                Item = v24,
                v20 = pv,
                v24 >= 0) )
          {
            v34 = ++v8;
            v25 = (__int64)v20 + 56 * v8 - 56;
            if ( v25 )
            {
              v26 = v47;
              *(_OWORD *)v25 = v46;
              v27 = v48;
              *(_OWORD *)(v25 + 16) = v26;
              *(_QWORD *)&v26 = v49;
              *(_OWORD *)(v25 + 32) = v27;
              *(_QWORD *)(v25 + 48) = v26;
            }
          }
        }
        ++v21;
        v22 = (__int64)v52 + 56;
        v52 = (const struct CTileLayoutData *)((char *)v52 + 56);
        if ( v21 >= v7 )
          goto LABEL_38;
      }
    }
    else
    {
LABEL_38:
      if ( Item >= 0 && v8 )
        Item = (*(__int64 (__fastcall **)(_QWORD, __int64, void *))(**((_QWORD **)v19 + 4) + 32LL))(
                 *((_QWORD *)v19 + 4),
                 v8,
                 v20);
    }
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v17 + 32LL))(v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  if ( v20 )
    CoTaskMemFree(v20);
LABEL_45:
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v42);
  if ( v29 )
    CoTaskMemFree(v29);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v37);
  return (unsigned int)Item;
}
