/*
 * XREFs of ?SetScaleFactor@CPagedFileLayout@@UEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x180599120
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateMetricsForScaleFactor@CPagedLayoutMetrics@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x180418984 (-UpdateMetricsForScaleFactor@CPagedLayoutMetrics@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall CPagedFileLayout::SetScaleFactor(CPagedFileLayout *this, int a2)
{
  *((_DWORD *)this + 20) = a2;
  CPagedLayoutMetrics::UpdateMetricsForScaleFactor((CPagedFileLayout *)((char *)this + 120), a2);
  *((_BYTE *)this + 36) = 1;
}
