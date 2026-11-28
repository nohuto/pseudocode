/*
 * XREFs of ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC
 * Callers:
 *     ?OnItemsDeleting@CGroupShaper@GridGrouping@@UEAAJ_KPEBI@Z @ 0x1802B9E90 (-OnItemsDeleting@CGroupShaper@GridGrouping@@UEAAJ_KPEBI@Z.c)
 *     ?Refresh@CGroupShaper@GridGrouping@@QEAAJXZ @ 0x1802BA13C (-Refresh@CGroupShaper@GridGrouping@@QEAAJXZ.c)
 *     ?_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBDE4 (-_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileLayoutData@@PEAV2@@Z @ 0x1802BA398 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_CalculateAddsAndMoves@CGroupShaper@GridGrouping@@AEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x1802BA494 (-_CalculateAddsAndMoves@CGroupShaper@GridGrouping@@AEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@VCTil.c)
 *     ?_ConsolidateAddAndDeletes@CGroupShaper@GridGrouping@@AEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV?$CSet@I@@PEAV3@@Z @ 0x1802BA508 (-_ConsolidateAddAndDeletes@CGroupShaper@GridGrouping@@AEAAJAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$C.c)
 *     ?_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA5C8 (-_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_OnItemsDeleting(
        GridGrouping::CGroupShaper *this,
        unsigned __int64 a2,
        const unsigned int *a3)
{
  unsigned __int64 v3; // r13
  GridGrouping::CGroupShaper *v6; // rax
  int updated; // ebx
  unsigned __int64 v8; // rdi
  int v9; // eax
  void *v10; // r15
  __int64 v11; // r12
  _DWORD *v12; // rsi
  unsigned __int64 v13; // r14
  int v14; // eax
  _DWORD *v15; // rdi
  __int64 v17; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18; // [rsp+38h] [rbp-51h]
  __int64 v19; // [rsp+40h] [rbp-49h]
  __int64 v20; // [rsp+48h] [rbp-41h]
  void *v21; // [rsp+50h] [rbp-39h]
  __int64 v22; // [rsp+58h] [rbp-31h]
  __int64 v23; // [rsp+60h] [rbp-29h]
  __int64 v24; // [rsp+68h] [rbp-21h]
  _DWORD *v25; // [rsp+70h] [rbp-19h]
  unsigned __int64 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+80h] [rbp-9h]
  __int64 v28; // [rsp+88h] [rbp-1h]
  _QWORD v29[10]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v31; // [rsp+F8h] [rbp+6Fh] BYREF

  v3 = 0LL;
  v31 = 0LL;
  memset(v29, 0, 32);
  v6 = this;
  updated = 0;
  v8 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a2 )
  {
    while ( updated >= 0 )
    {
      v9 = GridGrouping::CGroupShaper::_DeleteItem(v6, a3[v8++], (__int64)&v31, (__int64)v29);
      updated = v9;
      v6 = this;
      if ( v8 >= a2 )
      {
        if ( updated < 0 )
          goto LABEL_6;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    updated = GridGrouping::CGroupShaper::_ConsolidateAddAndDeletes((__int64)this, v29, &v31, &v17);
LABEL_6:
    v6 = this;
  }
  v21 = 0LL;
  v10 = 0LL;
  v22 = 0LL;
  v11 = 0LL;
  v23 = 0LL;
  v12 = 0LL;
  v24 = 0LL;
  v13 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( updated >= 0 )
  {
    v14 = GridGrouping::CGroupShaper::_CalculateAddsAndMoves((__int64)v6);
    v11 = v22;
    updated = v14;
    v10 = v21;
    v13 = v26;
    v12 = v25;
  }
  if ( v13 )
  {
    v15 = v12;
    while ( updated >= 0 )
    {
      if ( v15[7] != 2 )
        updated = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (__int64)this + 56,
                    0,
                    v15,
                    (__int64)v15);
      ++v3;
      v15 += 14;
      if ( v3 >= v13 )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 4) + 40LL))(
                  *((_QWORD *)this + 4),
                  v18,
                  v17);
      if ( updated >= 0 )
      {
        if ( v13 )
          updated = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(**((_QWORD **)this + 3) + 176LL))(
                      *((_QWORD *)this + 3),
                      v13,
                      v12);
        if ( updated >= 0 && v11 )
          updated = (*(__int64 (__fastcall **)(_QWORD, __int64, void *))(**((_QWORD **)this + 4) + 24LL))(
                      *((_QWORD *)this + 4),
                      v11,
                      v10);
      }
    }
  }
  if ( v12 )
    CoTaskMemFree(v12);
  if ( v10 )
    CoTaskMemFree(v10);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v17);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v29);
  CSet<unsigned int>::~CSet<unsigned int>(&v31);
  return (unsigned int)updated;
}
