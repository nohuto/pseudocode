/*
 * XREFs of ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8
 * Callers:
 *     ?_UpdateCommandBarVerbs@CTileView@@AEAAJXZ @ 0x18011C414 (-_UpdateCommandBarVerbs@CTileView@@AEAAJXZ.c)
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ??$_InsertAt@AEBUTileVerb@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAJAEBUTileVerb@TileVerbs@@_K@Z @ 0x1802CBAFC (--$_InsertAt@AEBUTileVerb@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPolic.c)
 *     ??$s_EnumAdaptor@V_lambda_ee5fa73309517fadfacd478fda23a22f_@@@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ee5fa73309517fadfacd478fda23a22f_@@AEBUTileVerb@TileVerbs@@AEA_K@Z @ 0x1802CC860 (--$s_EnumAdaptor@V_lambda_ee5fa73309517fadfacd478fda23a22f_@@@-$CSimpleHashTable@UTileVerb@TileV.c)
 *     ?GetAt@?$CTSimpleFixedArray@UTileVerb@TileVerbs@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@QEBAJ_KAEAUTileVerb@TileVerbs@@@Z @ 0x1802CDEF8 (-GetAt@-$CTSimpleFixedArray@UTileVerb@TileVerbs@@V-$CSimpleArrayStandardCompareHelper@UTileVerb@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUTileVerb@TileVerbs@@AEB_KPEA_K@Z @ 0x1802D377C (-_AddUpdateItem@-$CSimpleHashTable@UTileVerb@TileVerbs@@_KV-$CDefaultHashPolicy@UTileVerb@TileVe.c)
 *     ?_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N33@Z @ 0x1802D5728 (-_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPP.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUTileVerb@TileVerbs@@@Z @ 0x1802DBEDC (-s_LookupEntry@-$CSimpleHashTable@UTileVerb@TileVerbs@@_KV-$CDefaultHashPolicy@UTileVerb@TileVer.c)
 */

__int64 __fastcall CTileView::_GetVerbsForSelectedItems(CTileView *this, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // esi
  CTileView *v4; // rax
  int VerbsForSelectedItem; // ebx
  _DWORD *v6; // rdi
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  bool v9; // cf
  bool v10; // zf
  bool v11; // al
  int v12; // ecx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // al
  _DWORD *v19; // rdx
  _DWORD *v20; // rax
  __int64 v21; // rcx
  char v22; // [rsp+48h] [rbp-79h] BYREF
  __int16 v23; // [rsp+49h] [rbp-78h] BYREF
  bool v24; // [rsp+4Bh] [rbp-76h] BYREF
  int v25; // [rsp+4Ch] [rbp-75h] BYREF
  int v26; // [rsp+50h] [rbp-71h] BYREF
  __int64 v27; // [rsp+58h] [rbp-69h] BYREF
  __int64 *v28; // [rsp+60h] [rbp-61h] BYREF
  int v29; // [rsp+68h] [rbp-59h] BYREF
  __int64 v30; // [rsp+6Ch] [rbp-55h]
  _DWORD *v31; // [rsp+78h] [rbp-49h]
  __int64 v32; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int64 v33; // [rsp+88h] [rbp-39h]
  __int64 v34; // [rsp+90h] [rbp-31h]
  __int64 v35; // [rsp+98h] [rbp-29h]
  __int128 v36; // [rsp+A0h] [rbp-21h] BYREF
  int *v37; // [rsp+B0h] [rbp-11h]
  char *v38; // [rsp+B8h] [rbp-9h]
  bool *v39; // [rsp+C0h] [rbp-1h]
  __int64 *v40; // [rsp+C8h] [rbp+7h]
  _QWORD *v42; // [rsp+130h] [rbp+6Fh] BYREF
  __int64 v43; // [rsp+138h] [rbp+77h] BYREF
  char v44; // [rsp+140h] [rbp+7Fh] BYREF

  v43 = a3;
  v42 = a2;
  v3 = 0;
  v30 = 31LL;
  v44 = 0;
  v4 = this;
  v26 = 0;
  VerbsForSelectedItem = 0;
  v25 = 0;
  v6 = 0LL;
  v7 = 31;
  v29 = 0;
  v31 = 0LL;
  v8 = 0;
  if ( a2[1] )
  {
    v14 = 0LL;
    do
    {
      v32 = 0LL;
      VerbsForSelectedItem = -2147316575;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      if ( v14 < a2[1] )
      {
        VerbsForSelectedItem = 0;
        v4 = this;
        v28 = *(__int64 **)(*a2 + 8 * v14);
      }
      if ( VerbsForSelectedItem >= 0 )
      {
        v22 = 0;
        v23 = 0;
        VerbsForSelectedItem = CTileView::_GetVerbsForSelectedItem(v4, (__int64)&v23 + 1, (__int64)&v22, (__int64)&v23);
        if ( VerbsForSelectedItem >= 0 )
        {
          if ( v33 )
          {
            v15 = 0LL;
            do
            {
              VerbsForSelectedItem = CTSimpleFixedArray<TileVerbs::TileVerb,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>>::GetAt(
                                       &v32,
                                       v15,
                                       &v36);
              if ( VerbsForSelectedItem >= 0 )
              {
                if ( v6
                  && (v16 = CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                              v6,
                              v7,
                              &v36),
                      *(_DWORD *)v16 == 1) )
                {
                  v17 = 0LL;
                  v27 = *(_QWORD *)(v16 + 40) + 1LL;
                }
                else
                {
                  v27 = 1LL;
                  v17 = 1LL;
                }
                CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  &v29,
                  v17,
                  &v36,
                  &v27);
                v7 = v30;
                v6 = v31;
              }
              v15 = ++v3;
            }
            while ( v3 < v33 );
          }
          v18 = v44;
          v3 = 0;
          if ( !HIBYTE(v23) )
            v18 = 1;
          v44 = v18;
          v26 += v22 == 0;
          v25 += (_BYTE)v23 == 0;
        }
      }
      CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)&v32);
      a2 = v42;
      ++v8;
      v4 = this;
      v14 = v8;
    }
    while ( (unsigned __int64)v8 < v42[1] );
  }
  v9 = a2[1] == 0LL;
  v10 = a2[1] == 1LL;
  *(_QWORD *)&v36 = &v42;
  *((_QWORD *)&v36 + 1) = &v26;
  v11 = !v9 && !v10;
  v24 = v11;
  v37 = &v25;
  v38 = &v44;
  v39 = &v24;
  v40 = &v43;
  v27 = (__int64)&v36;
  v28 = &v27;
  v12 = 1;
  if ( v6 )
  {
    do
    {
      if ( v3 >= v7 )
        break;
      v19 = &v6[12 * v3];
      if ( *v19 == 1 )
        v12 = CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ee5fa73309517fadfacd478fda23a22f_>(
                &v28,
                v19 + 2,
                v19 + 10);
      ++v3;
    }
    while ( v12 );
    v11 = v24;
  }
  if ( v11 )
  {
    VerbsForSelectedItem = TileVerbs::GetTileVerb(26, &v36);
    if ( VerbsForSelectedItem >= 0 )
      VerbsForSelectedItem = CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_InsertAt<TileVerbs::TileVerb const &>(
                               v43,
                               &v36,
                               0LL);
  }
  if ( v6 )
  {
    if ( v7 )
    {
      v20 = v6;
      v21 = v7;
      do
      {
        if ( *v20 == 1 )
          *v20 = 2;
        v20 += 12;
        --v21;
      }
      while ( v21 );
    }
    LocalFree(v6);
  }
  return (unsigned int)VerbsForSelectedItem;
}
