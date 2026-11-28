/*
 * XREFs of ??$_MergeThem@USortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXAEBUSortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@_K2@Z @ 0x1805D7198
 * Callers:
 *     ??$_MergeSort@USortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXAEBUSortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@_K2@Z @ 0x1805D70B4 (--$_MergeSort@USortByPriority@-9--LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Micros.c)
 * Callees:
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

void *__fastcall ____MergeThem_USortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z____CTSimpleArray_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardCompareHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardMergeHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft______QEAAXAEBUSortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z__K2_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  char v11; // si
  __int64 v12; // rbp
  char *v13; // rbx
  const void *v14; // rdx
  void *result; // rax
  unsigned __int64 v16; // [rsp+58h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    v14 = (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10);
    if ( *(_DWORD *)(*(_QWORD *)v14 + 192LL) - *(_DWORD *)(*(_QWORD *)v13 + 192LL) <= 0 )
    {
      result = memmove(v8, v14, 8uLL);
      ++v12;
      ++v10;
      v8 += 8;
      if ( v10 == v16 )
        v11 = 1;
    }
    else
    {
      result = memmove(v8, v13, 8uLL);
      v8 += 8;
      ++v12;
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        result = memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
