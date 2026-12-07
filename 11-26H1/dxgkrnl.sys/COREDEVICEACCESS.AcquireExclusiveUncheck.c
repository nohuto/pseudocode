/*
 * XREFs of ?AcquireExclusiveUncheck@COREDEVICEACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 */

void __fastcall COREDEVICEACCESS::AcquireExclusiveUncheck(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 144) )
  {
    COREACCESS::AcquireExclusive(a1 + 72, 2, 0);
  }
  COREACCESS::AcquireExclusive(a1 + 8, 2, 0);
}
