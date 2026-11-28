/*
 * XREFs of ?_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ @ 0x1801E64D0
 * Callers:
 *     ?v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z @ 0x1800CC2B0 (-v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z.c)
 *     ?_CreatePnPNotification@CFSInterruptSource@@IEAAXPEBGPEAX@Z @ 0x1801E63E8 (-_CreatePnPNotification@CFSInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     ?SuspendDevice@CFSInterruptSource@@UEAAJHPEAX@Z @ 0x1802524D0 (-SuspendDevice@CFSInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFSInterruptSource::_ReleasePnPNotification(CFSInterruptSource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
}
