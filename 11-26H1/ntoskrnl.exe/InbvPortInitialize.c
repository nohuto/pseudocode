/*
 * XREFs of InbvPortInitialize
 * Callers:
 *     HdlspEnableTerminal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmMapIoSpaceEx
 */

char __fastcall InbvPortInitialize(
        int a1,
        unsigned int a2,
        PHYSICAL_ADDRESS a3,
        _DWORD *a4,
        char a5,
        unsigned __int8 a6,
        char a7,
        char a8)
{
  char v9; // bl
  _DWORD *v10; // r13
  __int64 v11; // r8
  __int64 v13; // rbp
  PHYSICAL_ADDRESS *v14; // r14
  unsigned __int8 v15; // al
  char v16; // di
  char v17; // si
  int v18; // eax

  v9 = 1;
  v10 = a4;
  v11 = 1LL;
  if ( a2 )
  {
    v11 = a2;
  }
  if ( (unsigned int)v11 > 4 )
  {
    return 0;
  }
  v13 = (unsigned int)(v11 - 1);
  v14 = (PHYSICAL_ADDRESS *)((char *)&Ports + 40 * v13);
  if ( v14->QuadPart )
  {
    return 0;
  }
  v15 = a6;
  if ( a6 )
  {
    v9 = a8;
    v17 = a7;
    v16 = a5;
  }
  else
  {
    v16 = 0;
    v17 = 8;
    if ( a3.QuadPart )
    {
      v15 = 1;
      goto LABEL_12;
    }
    a3.QuadPart = (unsigned int)v11;
  }
  if ( !a3.QuadPart || a6 >= 0x15u )
  {
    return 0;
  }
LABEL_12:
  UartHardwareDriver = (__int64)UartHardwareDrivers[v15];
  if ( !UartHardwareDriver )
  {
    return 0;
  }
  if ( v16 )
  {
    a3.QuadPart = (LONGLONG)MmMapIoSpaceEx(a3, 0x1000uLL, 0x204u);
    if ( !a3.QuadPart )
    {
      return 0;
    }
  }
  *v14 = a3;
  v18 = 19200;
  if ( a1 )
  {
    v18 = a1;
  }
  LOBYTE(a4) = v9;
  dword_140EF0568[10 * v13] = v18;
  LOBYTE(v11) = v16;
  *v10 = v13;
  return guard_dispatch_icall_no_overrides(0LL, (char *)&Ports + 40 * v13, v11, a4, v17);
}
