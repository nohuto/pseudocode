/*
 * XREFs of ?DxgMmsDeInitDebug@@YAXXZ
 * Callers:
 *     DriverUnload
 * Callees:
 *     <none>
 */

void DxgMmsDeInitDebug(void)
{
  if ( P )
  {
    KeDeregisterBugCheckReasonCallback(P);
    ExFreePoolWithTag(P, 'KgxD');
    P = 0LL;
    qword_14008C2F0 = 0LL;
  }
}
