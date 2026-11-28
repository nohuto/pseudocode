/*
 * XREFs of ?_GetAdjacentGroup@CGroupRearrangePreview@@AEAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAPEAVCGridGroup@@@Z @ 0x1802F5740
 * Callers:
 *     ?StartRearranging@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@PEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAUIGridLayout@@@Z @ 0x1802F4DE4 (-StartRearranging@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@PEAV-$CSimpleHashTable@_KPEAVCGri.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 */

__int64 __fastcall CGroupRearrangePreview::_GetAdjacentGroup(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 result; // rax
  char v7; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 40) + 200LL))(
         *(_QWORD *)(a1 + 40),
         a2,
         a3,
         0LL,
         &v7) != -2147483637 )
    return CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             *(_QWORD *)(a1 + 24),
             (__int64)&v7,
             a4);
  result = 0LL;
  *a4 = 0LL;
  return result;
}
