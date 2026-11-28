/*
 * XREFs of ExpressOverrideLinkPowerManagement @ 0x1C0037314
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C0036BB0 (ExpressBridgeProcessLinkForPowerManagement.c)
 * Callees:
 *     <none>
 */

char __fastcall ExpressOverrideLinkPowerManagement(__int64 a1)
{
  char v1; // di
  struct _KEVENT *v2; // rbx
  _LIST_ENTRY *i; // rcx

  v1 = 0;
  v2 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
  for ( i = v2[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
  {
    if ( ((__int64)i[90].Flink & 0x100000) != 0 )
    {
      v1 = 1;
      break;
    }
  }
  KeSetEvent(v2 + 5, 0, 0);
  KeLeaveCriticalRegion();
  return v1;
}
