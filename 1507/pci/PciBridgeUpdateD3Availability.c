/*
 * XREFs of PciBridgeUpdateD3Availability @ 0x1C00058D8
 * Callers:
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciProcessBus @ 0x1C0037390 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

char __fastcall PciBridgeUpdateD3Availability(struct _KEVENT **a1)
{
  _LIST_ENTRY *v2; // rax
  struct _KEVENT *v3; // rbx
  char v4; // si
  char v5; // bp
  char v6; // bl
  _LIST_ENTRY *i; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v9; // rdx
  int Blink; // ecx
  char v11; // r8
  char v12; // r9
  unsigned int v13; // ecx

  do
  {
    LODWORD(v2) = *((_DWORD *)a1 + 166);
    if ( ((unsigned __int8)v2 & 0x40) == 0 )
      break;
    v3 = *a1 + 5;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v3, Executive, 0, 0, 0LL);
    v4 = 0;
    v5 = 1;
    v6 = 0;
    for ( i = (*a1)[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
    {
      Flink = i[89].Flink;
      if ( ((unsigned __int64)Flink & 0x20000) != 0 )
        v4 = 1;
      v5 = ((unsigned int)Flink & 0x40000) != 0LL ? v5 : 0;
      if ( BYTE4(i[2].Blink) == 1 && ((__int64)i[89].Blink & 1) != 0 )
        v6 = 1;
    }
    KeSetEvent(*a1 + 5, 0, 0);
    KeLeaveCriticalRegion();
    v9 = (*a1)[9].Header.WaitListHead.Blink[4].Flink;
    Blink = (int)v9[89].Blink;
    v11 = Blink & 1;
    LOBYTE(v2) = v5 != 0 ? v4 : 0;
    v12 = (char)v2;
    if ( v6 )
      v12 = 1;
    v13 = v12 ? Blink | 1 : Blink & 0xFFFFFFFE;
    LODWORD(v9[89].Blink) = v13;
    if ( v12 )
    {
      if ( v11 )
        return (char)v2;
    }
    else if ( !v11 )
    {
      return (char)v2;
    }
    v2 = v9[5].Flink;
    a1 = (struct _KEVENT **)v2[6].Flink;
  }
  while ( a1 );
  return (char)v2;
}
