/*
 * XREFs of ?GetItemsFromItemCollection@CTileCollection@@UEBAJIIIPEAV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@@Z @ 0x1801260B0
 * Callers:
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z @ 0x180125FB0 (-GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCollection::GetItemsFromItemCollection(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5)
{
  int CountFromItemCollection; // esi
  void *v10; // r8
  unsigned int v11; // ebp
  __int64 v12; // rdi
  void *v13; // r8
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  __int64 v16; // rdi
  _QWORD v18[2]; // [rsp+30h] [rbp-38h] BYREF

  CountFromItemCollection = CTileCollection::GetCountFromItemCollection(a1, a2, 0, v18);
  if ( CountFromItemCollection >= 0 )
  {
    if ( a4 >= LODWORD(v18[0]) - a3 )
      a4 = LODWORD(v18[0]) - a3;
    CountFromItemCollection = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                (__int64)a5,
                                a4,
                                v10);
    v11 = a3 + a4;
    while ( 1 )
    {
      if ( a3 >= v11 || CountFromItemCollection < 0 )
        return (unsigned int)CountFromItemCollection;
      v12 = *(_QWORD *)(a1 + 16);
      v18[0] = 0LL;
      CountFromItemCollection = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v12 + 56LL))(
                                  v12,
                                  a2,
                                  a3,
                                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                                  v18);
      if ( CountFromItemCollection >= 0 )
      {
        v14 = a5[1];
        CountFromItemCollection = 0;
        if ( v14 != a5[3]
          || (CountFromItemCollection = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                          (__int64)a5,
                                          v14 + 1,
                                          v13),
              CountFromItemCollection >= 0) )
        {
          v15 = (_QWORD *)(*a5 + 8 * a5[1]++);
          if ( v15 )
          {
            *v15 = v18[0];
            if ( !v18[0] )
              goto LABEL_14;
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 8LL))(v18[0]);
          }
        }
      }
      v16 = v18[0];
      if ( v18[0] )
      {
        v18[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
LABEL_14:
      ++a3;
    }
  }
  return (unsigned int)CountFromItemCollection;
}
