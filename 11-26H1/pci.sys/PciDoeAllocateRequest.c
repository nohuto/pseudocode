/*
 * XREFs of PciDoeAllocateRequest
 * Callers:
 *     PciDoeSendDoeRequest
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciDoeAllocateRequest(__int16 a1, char a2, int a3, __int64 a4, PRKEVENT Event, __int64 a6)
{
  _QWORD *Pool2; // rax
  _QWORD *v11; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'BicP');
  v11 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    Pool2[7] = a6;
    *((_WORD *)Pool2 + 8) = a1;
    *((_BYTE *)Pool2 + 18) = a2;
    *((_DWORD *)Pool2 + 5) = a3;
    if ( a3 )
    {
      Pool2[3] = a4;
    }
    if ( Event )
    {
      Pool2[5] = Event;
      KeInitializeEvent(Event, NotificationEvent, 0);
    }
  }
  return v11;
}
