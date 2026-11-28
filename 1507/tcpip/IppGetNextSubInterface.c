/*
 * XREFs of IppGetNextSubInterface @ 0x1C0155AB4
 * Callers:
 *     IpGetAllSubInterfaceParameters @ 0x1C005A770 (IpGetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008C868 (IppGetNextSubInterfaceOnInterface.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterface(__int64 a1, __int64 *a2, const void *a3)
{
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v7; // rsi
  volatile signed __int32 *NextSubInterfaceOnInterface; // rbp
  __int64 *i; // rdx
  volatile signed __int32 *v11; // rsi
  _QWORD *NextInterface; // rax
  void *v13; // rbx
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    InterfaceByLuid = IppFindInterfaceByLuid(a1, a2);
    v7 = InterfaceByLuid;
    if ( InterfaceByLuid )
    {
      NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface((__int64)InterfaceByLuid, a3, 0LL);
      IppDereferenceInterface((PVOID)v7);
      if ( NextSubInterfaceOnInterface )
        return NextSubInterfaceOnInterface;
    }
  }
  for ( i = a2; ; i = &v14 )
  {
    NextInterface = IppGetNextInterface(a1, i);
    v13 = NextInterface;
    if ( !NextInterface )
      return 0LL;
    v14 = NextInterface[2];
    v11 = IppGetNextSubInterfaceOnInterface((__int64)NextInterface, 0LL, 0LL);
    IppDereferenceInterface(v13);
    if ( v11 )
      break;
  }
  return v11;
}
