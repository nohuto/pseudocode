/*
 * XREFs of ?GetVisibleGroupHeaderAndTowerElements@CGridContent@@QEAAJAEBUCSegment1D@Geometry@@PEAUIGridLayout@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@2@Z @ 0x1802DE33C
 * Callers:
 *     ?GetVisibleGroupHeaderAndTowerElements@CTileView@@UEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@0@Z @ 0x1802CEC40 (-GetVisibleGroupHeaderAndTowerElements@CTileView@@UEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ??$Enumerate@PEAVCGridGroup@@_NV_lambda_062d99daedad4a2a6b3c23760e110c56_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_062d99daedad4a2a6b3c23760e110c56_@@@Z @ 0x1802DDF48 (--$Enumerate@PEAVCGridGroup@@_NV_lambda_062d99daedad4a2a6b3c23760e110c56_@@@SimpleHashTableHelpe.c)
 *     ?Add@?$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z @ 0x1802DE170 (-Add@-$CSet@PEAVCGridGroup@@@@QEAAJAEBQEAVCGridGroup@@@Z.c)
 *     ?EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E6604 (-EnsureTower@CGridGroup@@QEAAJIPEAPEAVCGridTower@@@Z.c)
 */

__int64 CGridContent::GetVisibleGroupHeaderAndTowerElements(__int64 a1, __int64 a2, __int64 *a3, ...)
{
  __int64 v3; // rax
  _QWORD *v5; // rbx
  __int64 (__fastcall *v6)(__int64 *, __int64, LPVOID *); // rdi
  int v8; // edi
  unsigned __int64 v9; // rsi
  _DWORD *v10; // r15
  char *v11; // r14
  int Item; // eax
  unsigned int i; // ecx
  __int64 v14; // rax
  _QWORD *v16; // [rsp+20h] [rbp-51h] BYREF
  CGridGroup *v17; // [rsp+28h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-39h]
  __int64 v20; // [rsp+40h] [rbp-31h]
  __int64 v21; // [rsp+48h] [rbp-29h]
  struct CGridTower *v22; // [rsp+50h] [rbp-21h] BYREF
  __int128 v23; // [rsp+58h] [rbp-19h]
  va_list v24; // [rsp+68h] [rbp-9h]
  __int128 v25; // [rsp+70h] [rbp-1h] BYREF
  va_list v26; // [rsp+80h] [rbp+Fh]
  int v27; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+E8h] [rbp+77h] BYREF
  va_list va; // [rsp+E8h] [rbp+77h]
  _DWORD *v30; // [rsp+F0h] [rbp+7Fh]
  va_list va1; // [rsp+F8h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, _QWORD);
  v30 = va_arg(va1, _DWORD *);
  v3 = *a3;
  pv = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64 *, __int64, LPVOID *))(v3 + 136);
  v20 = 0LL;
  v21 = 0LL;
  v8 = v6(a3, a2, &pv);
  v27 = v8;
  v9 = 0LL;
  if ( v19 )
  {
    v10 = v30;
    while ( v8 >= 0 )
    {
      v11 = (char *)pv + (_QWORD)v5;
      Item = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               a1 + 192,
               (__int64)pv + (_QWORD)v5,
               &v17);
      v27 = Item;
      v8 = Item;
      if ( Item < 0 )
      {
        if ( Item == -2147319765 )
          v8 = 0;
        v27 = v8;
      }
      else
      {
        v27 = CGridGroup::EnsureTower(v17, *((_DWORD *)v11 + 2), &v22);
        v8 = v27;
        if ( v27 >= 0 )
        {
          v27 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                  (__int64)v10,
                  *v10 & 0xFFFFFFF,
                  (__int64)v22);
          v8 = v27;
          if ( v27 >= 0 )
          {
            CSet<CGridGroup *>::Add((__int64 *)&v16, (__int64)&v17);
            v8 = v27;
          }
        }
      }
      ++v9;
      v5 += 2;
      if ( v9 >= v19 )
      {
        v5 = v16;
        goto LABEL_13;
      }
    }
    v5 = v16;
  }
  else
  {
LABEL_13:
    if ( v8 >= 0 )
    {
      if ( v28 )
      {
        *(_QWORD *)&v23 = a2;
        *((_QWORD *)&v23 + 1) = &v27;
        va_copy(v24, va);
        if ( v5 )
        {
          v25 = v23;
          v26 = v24;
          SimpleHashTableHelpers::Enumerate<CGridGroup *,bool,_lambda_062d99daedad4a2a6b3c23760e110c56_>(
            (__int64)v5,
            (__int64)&v25);
          v8 = v27;
        }
      }
    }
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v19 = 0LL;
  v21 = 0LL;
  if ( v5 )
  {
    if ( v5[2] )
    {
      for ( i = 0; i < *((_DWORD *)v5 + 1); ++i )
      {
        v14 = v5[2];
        if ( *(_DWORD *)(v14 + 24LL * i) == 1 )
        {
          *(_DWORD *)(v14 + 24LL * i) = 2;
          ++*((_DWORD *)v5 + 2);
          --*(_DWORD *)v5;
        }
      }
      LocalFree((HLOCAL)v5[2]);
      v5[2] = 0LL;
    }
    *(_DWORD *)v5 = 0;
    operator delete(v5);
  }
  return (unsigned int)v8;
}
