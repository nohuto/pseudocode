/*
 * XREFs of PciDoeAllocateRequest @ 0x14007B4B8
 * Callers:
 *     PciDoeSendDoeRequest @ 0x14007AE68 (PciDoeSendDoeRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDoeAllocateRequest(__int16 a1, char a2, int a3, __int64 a4, PRKEVENT Event, __int64 a6)
{
  __int64 Pool2; // rax
  __int64 v11; // rbx

  Pool2 = ExAllocatePool2(64LL, 64LL, 1114202960LL);
  v11 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    *(_QWORD *)(Pool2 + 56) = a6;
    *(_WORD *)(Pool2 + 16) = a1;
    *(_BYTE *)(Pool2 + 18) = a2;
    *(_DWORD *)(Pool2 + 20) = a3;
    if ( a3 )
      *(_QWORD *)(Pool2 + 24) = a4;
    if ( Event )
    {
      *(_QWORD *)(Pool2 + 40) = Event;
      KeInitializeEvent(Event, NotificationEvent, 0);
    }
  }
  return v11;
}
