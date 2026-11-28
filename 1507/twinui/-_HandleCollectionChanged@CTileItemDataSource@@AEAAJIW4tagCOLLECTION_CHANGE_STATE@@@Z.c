/*
 * XREFs of ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180125BF4 (-OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125D9C (-OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B24E4 (-OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B27C0 (-OnItemsDeleted@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetSuspendCollectionUpdates@CTileItemDataSource@@UEAAJ_N@Z @ 0x1802B2CD0 (-SetSuspendCollectionUpdates@CTileItemDataSource@@UEAAJ_N@Z.c)
 * Callees:
 *     ?SetLatestProcessedVersion@CTileCollection@@UEAAXI@Z @ 0x180063F50 (-SetLatestProcessedVersion@CTileCollection@@UEAAXI@Z.c)
 *     ?OnItemsAdded@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180124030 (-OnItemsAdded@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540 (-_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@.c)
 *     ?GetItemsFromItemCollection@CTileCollection@@UEBAJIIIPEAV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@@Z @ 0x1801260B0 (-GetItemsFromItemCollection@CTileCollection@@UEBAJIIIPEAV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateToCurrent@CTileItemDataSource@@AEAAJXZ @ 0x1802B360C (-_UpdateToCurrent@CTileItemDataSource@@AEAAJXZ.c)
 */

__int64 __fastcall CTileItemDataSource::_HandleCollectionChanged(__int64 a1, unsigned int a2)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(_DWORD, unsigned int, _DWORD, _DWORD, __int64); // rdi
  int ItemsFromItemCollection; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(CViewFilter *, unsigned __int64, const struct CTileLayoutData *); // rsi
  int v10; // eax
  void (__fastcall *v11)(CTileCollection *, int); // rdi
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 i; // rdi
  __int64 v15; // r14
  __int64 v17; // rdi
  __int64 v18; // rdi
  struct CTileLayoutData *v19; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-11h]
  __int64 v21; // [rsp+48h] [rbp-9h]
  __int64 v22; // [rsp+50h] [rbp-1h]
  LPVOID pv; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp+Fh]
  __int64 v25; // [rsp+68h] [rbp+17h]
  __int64 v26; // [rsp+70h] [rbp+1Fh]
  LPVOID v27; // [rsp+78h] [rbp+27h] BYREF
  __int64 v28; // [rsp+80h] [rbp+2Fh]
  __int64 v29; // [rsp+88h] [rbp+37h]
  __int64 v30; // [rsp+90h] [rbp+3Fh]

  v4 = 0;
  if ( *(_BYTE *)(a1 + 100) )
  {
    v17 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 101) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 64LL))(v17, a2);
    return (unsigned int)v4;
  }
  v5 = *(_QWORD *)(a1 + 40);
  pv = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v6 = *(__int64 (__fastcall **)(_DWORD, unsigned int, _DWORD, _DWORD, __int64))(*(_QWORD *)v5 + 112LL);
  if ( v6 == CTileCollection::GetItemsFromItemCollection )
    ItemsFromItemCollection = CTileCollection::GetItemsFromItemCollection(v5, a2, 0, -1, (__int64)&pv);
  else
    ItemsFromItemCollection = v6(v5, a2, 0LL, 0xFFFFFFFFLL, (__int64)&pv);
  v4 = ItemsFromItemCollection;
  if ( ItemsFromItemCollection < 0 )
  {
    if ( ItemsFromItemCollection == -2147217663 )
      v4 = CTileItemDataSource::_UpdateToCurrent((CTileItemDataSource *)a1);
    goto LABEL_22;
  }
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v4 = CTileItemDataSource::_ProcessCollectionChange(a1, (__int64)&pv, (__int64)&v19, (__int64)&v27);
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 88) == 1 )
    {
      v18 = *(_QWORD *)(a1 + 48);
      if ( v18 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, struct CTileLayoutData *))(*(_QWORD *)v18 + 56LL))(
               *(_QWORD *)(a1 + 48),
               v20,
               v19);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 48);
      if ( v8 )
      {
        if ( v20 )
        {
          v9 = *(__int64 (__fastcall **)(CViewFilter *, unsigned __int64, const struct CTileLayoutData *))(*(_QWORD *)v8 + 24LL);
          if ( v9 == CViewFilter::OnItemsAdded )
            v10 = CViewFilter::OnItemsAdded(*(CViewFilter **)(a1 + 48), v20, v19);
          else
            v10 = v9(*(CViewFilter **)(a1 + 48), v20, v19);
          v4 = v10;
        }
        if ( v4 < 0 )
          goto LABEL_18;
        if ( v28 )
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(**(_QWORD **)(a1 + 48) + 32LL))(
                 *(_QWORD *)(a1 + 48),
                 v28,
                 v27);
      }
    }
    if ( v4 >= 0 )
    {
      v11 = *(void (__fastcall **)(CTileCollection *, int))(**(_QWORD **)(a1 + 40) + 64LL);
      if ( v11 == CTileCollection::SetLatestProcessedVersion )
        CTileCollection::SetLatestProcessedVersion(*(CTileCollection **)(a1 + 40), a2);
      else
        v11(*(CTileCollection **)(a1 + 40), a2);
    }
  }
LABEL_18:
  if ( v27 )
    CoTaskMemFree(v27);
  if ( v19 )
    CoTaskMemFree(v19);
LABEL_22:
  v12 = pv;
  if ( pv )
  {
    v13 = v24;
    for ( i = 0LL; i < v13; ++i )
    {
      v15 = v12[i];
      if ( v15 )
      {
        v12[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        v13 = v24;
        v12 = pv;
      }
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v4;
}
