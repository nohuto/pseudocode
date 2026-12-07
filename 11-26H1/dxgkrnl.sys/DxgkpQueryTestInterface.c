/*
 * XREFs of ?DxgkpQueryTestInterface@@YAJPEAXIIW4_DXGKTEST_INTERFACE_TYPE@@@Z
 * Callers:
 *     DxgkInternalDeviceIoctl
 * Callees:
 *     ?SysMmQueryTestInterface@@YAJPEAXII@Z
 *     DxgkpIsDrtEnabled
 */

__int64 __fastcall DxgkpQueryTestInterface(_QWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v6; // esi

  v6 = a2;
  if ( !DxgkpIsDrtEnabled((__int64)a1, a2) )
  {
    return 3221225485LL;
  }
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      return SysMmQueryTestInterface(a1, v6, a3);
    }
    return 3221225485LL;
  }
  if ( a3 || v6 < 0x30 )
  {
    return 3221225485LL;
  }
  *a1 = DxgkTestBeginTest;
  a1[1] = DxgkTestEndTest;
  a1[2] = DxgkEnumAdapters3Internal;
  a1[3] = DxgkOpenAdapterFromLuidInternal;
  a1[4] = DxgkCloseAdapterInternal;
  a1[5] = DxgkQueryAdapterInfoInternal;
  a1[6] = DxgkTestGetSysMmAdapter;
  return 0LL;
}
