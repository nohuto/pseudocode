/*
 * XREFs of IppPktMonRegisterProtocol @ 0x140189DC0
 * Callers:
 *     TcpipPktMonRegistrationCallback @ 0x14015AD00 (TcpipPktMonRegistrationCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     IppPktMonRegisterInterface @ 0x14012DCB4 (IppPktMonRegisterInterface.c)
 */

void __fastcall IppPktMonRegisterProtocol(_BYTE *a1)
{
  _BYTE *v1; // rdi
  __int64 *v2; // rdx
  _QWORD *NextInterface; // rax
  void *v4; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( *a1 )
  {
    v2 = 0LL;
    while ( 1 )
    {
      NextInterface = IppGetNextInterface((__int64)a1, v2);
      v4 = NextInterface;
      if ( !NextInterface )
        break;
      v5 = NextInterface[2];
      IppPktMonRegisterInterface((volatile signed __int32 *)NextInterface);
      IppDereferenceInterface(v4);
      v2 = &v5;
      a1 = v1;
    }
  }
}
