/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1400808E4
 * Callers:
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x14007F1EC (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 *     TestClose @ 0x140080648 (TestClose.c)
 *     TestCreate @ 0x14008069C (TestCreate.c)
 *     TestQueryData @ 0x140080738 (TestQueryData.c)
 *     TestReport @ 0x1400807B0 (TestReport.c)
 *     TestUnlockData @ 0x140080804 (TestUnlockData.c)
 * Callees:
 *     <none>
 */

HMODULE tip_details_GetKernelBaseModuleHandle()
{
  HMODULE result; // rax

  result = (HMODULE)g_tip_details_kernelbaseModuleHandle;
  if ( !g_tip_details_kernelbaseModuleHandle )
  {
    result = GetModuleHandleW(L"kernelbase.dll");
    g_tip_details_kernelbaseModuleHandle = (__int64)result;
  }
  return result;
}
