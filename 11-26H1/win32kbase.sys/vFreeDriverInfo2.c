/*
 * XREFs of ?vFreeDriverInfo2@@YAXPEAU_DRIVER_INFO_2W@@@Z
 * Callers:
 *     NtGdiOpenDCW
 * Callees:
 *     FreeThreadBufferWithTag
 */

void __fastcall vFreeDriverInfo2(struct _DRIVER_INFO_2W *a1, __int64 a2, __int64 a3)
{
  if ( a1 )
  {
    FreeThreadBufferWithTag((__int64)a1, a2, a3);
  }
}
