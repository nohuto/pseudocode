/*
 * XREFs of ?GetItemsFromItemCollectionForTileId@CTileCollection@@UEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@@Z @ 0x1802B8150
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z @ 0x180125FB0 (-GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 */

__int64 __fastcall CTileCollection::GetItemsFromItemCollectionForTileId(__int64 a1, __int64 *a2, _QWORD *a3)
{
  signed int CountFromItemCollection; // esi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  __int64 v9; // rdi
  void *v10; // r8
  __int64 v11; // rdx
  unsigned __int64 *v12; // rdx
  unsigned __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  CountFromItemCollection = CTileCollection::GetCountFromItemCollection(a1, *(_DWORD *)(a1 + 84), 0, &v14);
  if ( CountFromItemCollection >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 48);
    v8 = 0LL;
    CountFromItemCollection = v14 < v7 ? 0x80040F01 : 0;
    if ( v7 )
    {
      do
      {
        if ( CountFromItemCollection < 0 )
          break;
        if ( (int)CSet<unsigned int>::Contains(a2, *(_QWORD *)(a1 + 40) + 4 * v8) >= 0 )
        {
          v9 = *(_QWORD *)(a1 + 16);
          v14 = 0LL;
          CountFromItemCollection = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, unsigned __int64 *))(*(_QWORD *)v9 + 56LL))(
                                      v9,
                                      *(unsigned int *)(a1 + 84),
                                      (unsigned int)v8,
                                      &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                                      &v14);
          if ( CountFromItemCollection >= 0 )
          {
            v11 = a3[1];
            CountFromItemCollection = 0;
            if ( v11 != a3[3]
              || (CountFromItemCollection = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                              (__int64)a3,
                                              v11 + 1,
                                              v10),
                  CountFromItemCollection >= 0) )
            {
              v12 = (unsigned __int64 *)(*a3 + 8 * a3[1]++);
              if ( v12 )
              {
                *v12 = v14;
                if ( v14 )
                  (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v14);
        }
        ++v8;
      }
      while ( v8 < *(_QWORD *)(a1 + 48) );
    }
  }
  return (unsigned int)CountFromItemCollection;
}
