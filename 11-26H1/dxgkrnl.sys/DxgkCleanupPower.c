/*
 * XREFs of DxgkCleanupPower
 * Callers:
 *     DriverEntry
 *     DxgkUnload
 * Callees:
 *     <none>
 */

void DxgkCleanupPower()
{
  signed __int64 v0; // rax

  if ( byte_14016AE98 )
  {
    if ( Handle )
    {
      PoUnregisterPowerSettingCallback(Handle);
      Handle = 0LL;
    }
    if ( qword_14016B380 )
    {
      PoUnregisterPowerSettingCallback(qword_14016B380);
      qword_14016B380 = 0LL;
    }
    if ( qword_14016B410 )
    {
      KeCancelTimer(&Timer);
      KeFlushQueuedDpcs();
      v0 = _InterlockedCompareExchange64(&qword_14016B410, qword_14016B410 | 3, qword_14016B410 | 1);
      if ( (v0 & 1) == 0 )
      {
        IoFreeWorkItem((PIO_WORKITEM)(v0 & 0xFFFFFFFFFFFFFFFCuLL));
        qword_14016B410 = 0LL;
      }
    }
  }
}
