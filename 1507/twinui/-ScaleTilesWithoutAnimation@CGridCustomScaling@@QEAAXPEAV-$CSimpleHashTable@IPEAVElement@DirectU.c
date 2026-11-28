/*
 * XREFs of ?ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@_N@Z @ 0x1802DED40
 * Callers:
 *     ?RefreshScaling@CGridCustomScaling@@QEAAX_N@Z @ 0x18011FD38 (-RefreshScaling@CGridCustomScaling@@QEAAX_N@Z.c)
 *     ?ScaleTilesWithoutAnimation@CTileView@@UEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802D1910 (-ScaleTilesWithoutAnimation@CTileView@@UEAAXPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@Direct.c)
 *     ?ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z @ 0x1802DECA8 (-ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$s_EnumAdaptor@V_lambda_4e5efb0496ad4065db7d537dcb5b8e17_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4e5efb0496ad4065db7d537dcb5b8e17_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802DE6CC (--$s_EnumAdaptor@V_lambda_4e5efb0496ad4065db7d537dcb5b8e17_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 */

void __fastcall CGridCustomScaling::ScaleTilesWithoutAnimation(__int64 a1, unsigned int *a2, char a3)
{
  size_t v5; // rax
  void *v6; // rax
  size_t v7; // r8
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-40h]
  __int128 v13; // [rsp+30h] [rbp-30h]
  _OWORD v14[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+28h] BYREF
  char v16; // [rsp+90h] [rbp+30h] BYREF
  void *v17; // [rsp+98h] [rbp+38h] BYREF

  v16 = a3;
  if ( *a2 )
  {
    v5 = (unsigned __int64)*a2 << 7;
    if ( !is_mul_ok(*a2, 0x80uLL) )
      v5 = -1LL;
    v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = (unsigned __int64)*a2 << 7;
    v17 = v6;
    memset_0(v6, 0, v7);
    v15 = 0;
    v8 = *((_QWORD *)a2 + 2) == 0LL;
    *(_QWORD *)&v12 = &v16;
    *(_QWORD *)&v13 = &v17;
    *((_QWORD *)&v13 + 1) = &v15;
    v9 = 1;
    *((_QWORD *)&v12 + 1) = a1;
    v14[1] = v13;
    v14[0] = v12;
    if ( !v8 )
    {
      v10 = 0;
      do
      {
        if ( v10 >= a2[1] )
          break;
        v11 = *((_QWORD *)a2 + 2) + 16LL * v10;
        if ( *(_DWORD *)v11 == 1 )
          v9 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4e5efb0496ad4065db7d537dcb5b8e17_>(
                 (__int64)v14,
                 (int *)(v11 + 4),
                 (DirectUI::Element **)(v11 + 8));
        ++v10;
      }
      while ( v9 );
      if ( v15 )
        SetTransitionVisualProperties(0LL, v15, v17);
    }
    operator delete(v17);
  }
}
