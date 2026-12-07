/*
 * XREFs of HT_DestroyDeviceHalftoneInfo
 * Callers:
 *     ?bDisableHalftone@PDEVOBJ@@QEAAHXZ
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     HT_DestroyDeviceHalftoneInfoWrap
 * Callees:
 *     CleanUpDHI
 */

__int64 __fastcall HT_DestroyDeviceHalftoneInfo(__int64 a1)
{
  if ( a1 && *(_DWORD *)(a1 + 40) == 1414021956 )
  {
    return CleanUpDHI((HSEMAPHORE *)a1);
  }
  else
  {
    return 0LL;
  }
}
