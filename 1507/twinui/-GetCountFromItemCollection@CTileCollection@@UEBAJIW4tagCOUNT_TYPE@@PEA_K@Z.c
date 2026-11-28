/*
 * XREFs of ?GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z @ 0x180125FB0
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180125BF4 (-OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?GetItemsFromItemCollection@CTileCollection@@UEBAJIIIPEAV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@@Z @ 0x1801260B0 (-GetItemsFromItemCollection@CTileCollection@@UEBAJIIIPEAV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL.c)
 *     ?GetItemsFromItemCollectionForTileId@CTileCollection@@UEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@@Z @ 0x1802B8150 (-GetItemsFromItemCollectionForTileId@CTileCollection@@UEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@V-.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCollection::GetCountFromItemCollection(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  int v7; // edx
  unsigned int v8; // ecx
  __int64 v9; // rax
  _BYTE v11[56]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+8h] BYREF
  int v13; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, _BYTE *, int *))(**(_QWORD **)(a1 + 16) + 32LL))(
         *(_QWORD *)(a1 + 16),
         a3,
         0LL,
         &v12,
         v11,
         &v13);
  if ( v7 >= 0 )
  {
    if ( a2 == v13 )
    {
      v8 = *(_DWORD *)(a1 + 88);
      v7 = 0;
      if ( v8 )
      {
        v9 = v12;
        if ( v12 >= v8 )
          v9 = v8;
      }
      else
      {
        v9 = v12;
      }
      *a4 = v9;
    }
    else
    {
      return (unsigned int)-2147217663;
    }
  }
  return (unsigned int)v7;
}
