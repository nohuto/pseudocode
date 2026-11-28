/*
 * XREFs of ?_AreCachedLayoutDifferent@CSubView@@AEAA_NPEAUIGridLayout@@@Z @ 0x1802DCE28
 * Callers:
 *     ?IsCurrentContentDifferentThanCachedContent@CSubView@@QEAA_NPEAUIGridLayout@@@Z @ 0x1802DCCB8 (-IsCurrentContentDifferentThanCachedContent@CSubView@@QEAA_NPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801248E4 (-RemoveAll@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_2376fe082342ff1844303552bf252088_@@@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2376fe082342ff1844303552bf252088_@@AEBIAEAVCTileLayoutData@@@Z @ 0x1802DC160 (--$s_EnumAdaptor@V_lambda_2376fe082342ff1844303552bf252088_@@@-$CSimpleHashTable@IVCTileLayoutDa.c)
 */

char __fastcall CSubView::_AreCachedLayoutDifferent(CSubView *this, struct IGridLayout *a2)
{
  __int64 v2; // rax
  char v4; // si
  int (__fastcall *v5)(struct IGridLayout *, int *); // rbx
  BOOL v6; // ecx
  __int64 v7; // rax
  unsigned int v8; // ebx
  _DWORD *v9; // rdx
  __int64 v11[2]; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-1Ch]
  int v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  char v16; // [rsp+78h] [rbp+28h] BYREF

  v2 = *(_QWORD *)a2;
  v12 = 0;
  v4 = 1;
  v14 = 0;
  v15 = 0LL;
  v5 = *(int (__fastcall **)(struct IGridLayout *, int *))(v2 + 480);
  v16 = 1;
  v13 = 31;
  if ( v5(a2, &v12) < 0 )
  {
LABEL_10:
    v4 = v16;
    goto LABEL_11;
  }
  if ( v12 == *((_DWORD *)this + 60) )
  {
    v11[0] = (__int64)this;
    v11[1] = (__int64)&v16;
    v6 = 1;
    v7 = v15;
    if ( v15 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= v13 )
          break;
        v9 = (_DWORD *)(v7 + ((unsigned __int64)v8 << 6));
        if ( *v9 == 1 )
        {
          v6 = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_2376fe082342ff1844303552bf252088_>(
                 v11,
                 v9 + 1,
                 (__int64)(v9 + 2));
          v7 = v15;
        }
        ++v8;
      }
      while ( v6 );
    }
    goto LABEL_10;
  }
  v16 = 1;
LABEL_11:
  CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)&v12);
  return v4;
}
