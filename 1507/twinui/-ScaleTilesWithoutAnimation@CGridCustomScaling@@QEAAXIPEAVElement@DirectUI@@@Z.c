/*
 * XREFs of ?ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z @ 0x1802DECA8
 * Callers:
 *     ?RefreshScaling@CGridCustomScaling@@QEAAX_N@Z @ 0x18011FD38 (-RefreshScaling@CGridCustomScaling@@QEAAX_N@Z.c)
 *     ?OnElementAdded@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z @ 0x1802DEC50 (-OnElementAdded@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x1802D35D0 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@_N@Z @ 0x1802DED40 (-ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXPEAV-$CSimpleHashTable@IPEAVElement@DirectU.c)
 */

void __fastcall CGridCustomScaling::ScaleTilesWithoutAnimation(
        CGridCustomScaling *this,
        int a2,
        struct DirectUI::Element *a3)
{
  HLOCAL v4; // r8
  _DWORD *v5; // rax
  __int64 v6; // rdx
  int v7; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-1Ch]
  int v9; // [rsp+38h] [rbp-18h]
  HLOCAL hMem; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+68h] [rbp+18h] BYREF
  struct DirectUI::Element *v12; // [rsp+70h] [rbp+20h] BYREF

  v12 = a3;
  v11 = a2;
  v7 = 0;
  v9 = 0;
  hMem = 0LL;
  v8 = 31;
  CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
    (__int64)&v7,
    1,
    &v11,
    &v12);
  CGridCustomScaling::ScaleTilesWithoutAnimation(this, &v7, 0LL);
  v4 = hMem;
  if ( hMem )
  {
    if ( v8 )
    {
      v5 = hMem;
      v6 = v8;
      do
      {
        if ( *v5 == 1 )
          *v5 = 2;
        v5 += 4;
        --v6;
      }
      while ( v6 );
    }
    LocalFree(v4);
  }
}
