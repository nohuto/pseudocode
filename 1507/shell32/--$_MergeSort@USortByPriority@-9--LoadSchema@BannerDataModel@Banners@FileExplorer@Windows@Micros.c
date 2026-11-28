/*
 * XREFs of ??$_MergeSort@USortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXAEBUSortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@_K2@Z @ 0x1805D70B4
 * Callers:
 *     ??$_MergeSort@USortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXAEBUSortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@_K2@Z @ 0x1805D70B4 (--$_MergeSort@USortByPriority@-9--LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Micros.c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z @ 0x1805D7AB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z.c)
 * Callees:
 *     ??$_MergeSort@USortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXAEBUSortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@_K2@Z @ 0x1805D70B4 (--$_MergeSort@USortByPriority@-9--LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Micros.c)
 *     ??$_MergeThem@USortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXAEBUSortByPriority@?9??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@4567@@Z@_K2@Z @ 0x1805D7198 (--$_MergeThem@USortByPriority@-9--LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Micros.c)
 */

_DWORD *__fastcall ____MergeSort_USortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z____CTSimpleArray_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardCompareHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardMergeHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft______QEAAXAEBUSortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z__K2_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _DWORD *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  result = (_DWORD *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = (_QWORD *)(*(_QWORD *)a1 + 8 * a3);
      result = (_DWORD *)v10[1];
      if ( *(_DWORD *)(*v10 + 192LL) - result[48] > 0 )
      {
        memmove(*(void **)(a1 + 16), v10, 8uLL);
        memmove((void *)(*(_QWORD *)a1 + 8 * a3), (const void *)(*(_QWORD *)a1 + 8 * a3 + 8), 8uLL);
        return memmove((void *)(*(_QWORD *)a1 + 8 * (a3 + 1)), *(const void **)(a1 + 16), 8uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      ____MergeSort_USortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z____CTSimpleArray_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardCompareHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardMergeHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft______QEAAXAEBUSortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z__K2_Z(
        a1,
        a2,
        a3,
        a4 >> 1);
      ____MergeSort_USortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z____CTSimpleArray_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardCompareHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardMergeHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft______QEAAXAEBUSortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z__K2_Z(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (_DWORD *)____MergeThem_USortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z____CTSimpleArray_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardCompareHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft____V__CSimpleArrayStandardMergeHelper_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft______QEAAXAEBUSortByPriority__9__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXW4SchemaType_4567__Z__K2_Z(
                         a1,
                         v9,
                         a3,
                         a4);
    }
  }
  return result;
}
