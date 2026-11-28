/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoLink @ 0x14003AABC
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x140089960 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 * Callees:
 *     <none>
 */

void __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoLink(__int64 a1)
{
  struct _KEVENT *v1; // rbx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v4; // rax

  v1 = *(struct _KEVENT **)(a1 + 1936);
  if ( v1 )
  {
    KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(a1 + 1920) )
    {
      Flink = v1[2].Header.WaitListHead.Flink;
      v4 = (_LIST_ENTRY *)(a1 + 1872);
      if ( (struct _KEVENT *)Flink->Flink != &v1[2] )
        __fastfail(3u);
      v4->Flink = (_LIST_ENTRY *)&v1[2];
      *(_QWORD *)(a1 + 1880) = Flink;
      Flink->Flink = v4;
      v1[2].Header.WaitListHead.Flink = v4;
      *(_BYTE *)(a1 + 1920) = 1;
    }
    KeSetEvent(v1, 0, 0);
  }
}
