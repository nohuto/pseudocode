/*
 * XREFs of ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BB8CC
 * Callers:
 *     ?Refresh@CGroupShaper@GridGrouping@@QEAAJXZ @ 0x1802BA13C (-Refresh@CGroupShaper@GridGrouping@@QEAAJXZ.c)
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBB18 (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA250 (-_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSi.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileLayoutData@@PEAV2@@Z @ 0x1802BA398 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_CalculateAddsAndMoves@CGroupShaper@GridGrouping@@AEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x1802BA494 (-_CalculateAddsAndMoves@CGroupShaper@GridGrouping@@AEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@VCTil.c)
 *     ?_ConsolidateAddAndDeletes@CGroupShaper@GridGrouping@@AEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV?$CSet@I@@PEAV3@@Z @ 0x1802BA508 (-_ConsolidateAddAndDeletes@CGroupShaper@GridGrouping@@AEAAJAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_OnItemsAdded(
        GridGrouping::CGroupShaper *this,
        unsigned __int64 a2,
        const unsigned int *a3)
{
  int updated; // ebx
  unsigned __int64 v4; // rdi
  GridGrouping::CGroupShaper *v7; // rax
  int v8; // eax
  _DWORD *v9; // rsi
  unsigned __int64 v10; // r12
  _DWORD *v11; // r14
  unsigned __int64 v12; // r15
  int v13; // eax
  unsigned __int64 v14; // r13
  _DWORD *v15; // rdi
  unsigned __int64 v16; // r13
  _DWORD *v17; // rdi
  __int64 v19; // [rsp+30h] [rbp-59h] BYREF
  __int64 v20; // [rsp+38h] [rbp-51h]
  __int64 v21; // [rsp+40h] [rbp-49h]
  __int64 v22; // [rsp+48h] [rbp-41h]
  _DWORD *v23; // [rsp+50h] [rbp-39h]
  unsigned __int64 v24; // [rsp+58h] [rbp-31h]
  __int64 v25; // [rsp+60h] [rbp-29h]
  __int64 v26; // [rsp+68h] [rbp-21h]
  _DWORD *v27; // [rsp+70h] [rbp-19h]
  unsigned __int64 v28; // [rsp+78h] [rbp-11h]
  __int64 v29; // [rsp+80h] [rbp-9h]
  __int64 v30; // [rsp+88h] [rbp-1h]
  _QWORD v31[10]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v33; // [rsp+F8h] [rbp+6Fh] BYREF

  updated = 0;
  v4 = 0LL;
  v33 = 0LL;
  memset(v31, 0, 32);
  v7 = this;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( a2 )
  {
    while ( updated >= 0 )
    {
      v8 = GridGrouping::CGroupShaper::_AddItem(v7, a3[v4++], (__int64)&v33, (__int64)v31);
      updated = v8;
      v7 = this;
      if ( v4 >= a2 )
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
    updated = GridGrouping::CGroupShaper::_ConsolidateAddAndDeletes((__int64)this, v31, &v33, &v19);
LABEL_6:
    v7 = this;
  }
  v9 = 0LL;
  v10 = 0LL;
  v25 = 0LL;
  v11 = 0LL;
  v26 = 0LL;
  v12 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( updated >= 0 )
  {
    v13 = GridGrouping::CGroupShaper::_CalculateAddsAndMoves((__int64)v7);
    v10 = v24;
    updated = v13;
    v9 = v23;
    v12 = v28;
    v11 = v27;
  }
  v14 = 0LL;
  if ( v10 )
  {
    v15 = v9;
    do
    {
      if ( updated < 0 )
        break;
      if ( v15[7] != 2 )
        updated = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (__int64)this + 56,
                    1,
                    v15,
                    (__int64)v15);
      ++v14;
      v15 += 14;
    }
    while ( v14 < v10 );
    v9 = v23;
  }
  v16 = 0LL;
  if ( v12 )
  {
    v17 = v11;
    while ( updated >= 0 )
    {
      if ( v17[7] != 2 )
        updated = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (__int64)this + 56,
                    0,
                    v17,
                    (__int64)v17);
      ++v16;
      v17 += 14;
      if ( v16 >= v12 )
        goto LABEL_22;
    }
  }
  else
  {
LABEL_22:
    if ( updated >= 0 )
    {
      if ( v20 )
        updated = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 4) + 40LL))(
                    *((_QWORD *)this + 4),
                    v20,
                    v19);
      if ( updated >= 0 )
      {
        if ( v12 )
          updated = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(**((_QWORD **)this + 3) + 176LL))(
                      *((_QWORD *)this + 3),
                      v12,
                      v11);
        if ( updated >= 0 )
          updated = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(**((_QWORD **)this + 4) + 24LL))(
                      *((_QWORD *)this + 4),
                      v10,
                      v9);
      }
    }
  }
  if ( v11 )
    CoTaskMemFree(v11);
  if ( v9 )
    CoTaskMemFree(v9);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v19);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v31);
  CSet<unsigned int>::~CSet<unsigned int>(&v33);
  return (unsigned int)updated;
}
