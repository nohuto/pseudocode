/*
 * XREFs of ?ResultFromWin32Bool@@YAJH@Z @ 0x18003E4A0
 * Callers:
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18003CE90 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COpenResolutionURL@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D3D0 (-Invoke@COpenResolutionURL@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ??$_InitializeHelper@V_lambda_d3368df6544e7f0f5412946d63493ab5_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_d3368df6544e7f0f5412946d63493ab5_@@@Z @ 0x1800A82D8 (--$_InitializeHelper@V_lambda_d3368df6544e7f0f5412946d63493ab5_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C39D4 (-StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C5EFC (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x1800C62A0 (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800C789C (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ @ 0x1801C40CC (-HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z @ 0x1801F1224 (-_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z.c)
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x18023C734 (-GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     _lambda_1b8c73da39da7a488b2f3eafc2910604_::_helper_func_cdecl_ @ 0x180242630 (_lambda_1b8c73da39da7a488b2f3eafc2910604_--_helper_func_cdecl_.c)
 *     ?_GetCachedProfileType@@YAJPEAK@Z @ 0x1802427D0 (-_GetCachedProfileType@@YAJPEAK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall ResultFromWin32Bool(int a1)
{
  signed int result; // eax

  result = 0;
  if ( !a1 )
    return ResultFromKnownLastError();
  return result;
}
