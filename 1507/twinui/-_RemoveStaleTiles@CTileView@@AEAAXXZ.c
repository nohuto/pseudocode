/*
 * XREFs of ?_RemoveStaleTiles@CTileView@@AEAAXXZ @ 0x1802D91CC
 * Callers:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ??$s_EnumAdaptor@V_lambda_8d8c622b8d0c34a55dfb38d77d614a25_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8d8c622b8d0c34a55dfb38d77d614a25_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC63C (--$s_EnumAdaptor@V_lambda_8d8c622b8d0c34a55dfb38d77d614a25_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 */

void __fastcall CTileView::_RemoveStaleTiles(CTileView *this)
{
  unsigned __int64 v2; // rdi
  struct CGridContent *CurrentContent; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  struct CGridContent *v8; // rax
  __int64 v9[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  if ( CTileView::_GetCurrentContent(this) )
  {
    v9[0] = (__int64)this;
    v9[1] = (__int64)&v10;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    CurrentContent = CTileView::_GetCurrentContent(this);
    v4 = 1;
    if ( *((_QWORD *)CurrentContent + 29) )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *((_DWORD *)CurrentContent + 55) )
          break;
        v6 = *((_QWORD *)CurrentContent + 29) + 16LL * v5;
        if ( *(_DWORD *)v6 == 1 )
          v4 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8d8c622b8d0c34a55dfb38d77d614a25_>(
                 v9,
                 (unsigned int *)(v6 + 4),
                 (DirectUI::Element **)(v6 + 8));
        ++v5;
      }
      while ( v4 );
    }
    if ( v11 )
    {
      do
      {
        v7 = v10 + 4 * v2;
        v8 = CTileView::_GetCurrentContent(this);
        CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (__int64)v8 + 216,
          v7);
        ++v2;
      }
      while ( v2 < v11 );
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v10);
  }
}
