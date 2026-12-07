/*
 * XREFs of InbvPortPutByte
 * Callers:
 *     HdlspDispatch
 *     HdlspSendStringAtBaud
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeStallExecutionProcessor
 */

void __fastcall InbvPortPutByte(unsigned int a1, __int64 a2)
{
  char v2; // si
  _QWORD *v3; // rdi
  unsigned int i; // ebx

  if ( a1 < 4 )
  {
    v2 = a2;
    v3 = (_QWORD *)((char *)&Ports + 40 * a1);
    if ( *v3 )
    {
      for ( i = 0; i < 0x80; ++i )
      {
        LOBYTE(a2) = v2;
        if ( !(unsigned int)guard_dispatch_icall_no_overrides((__int64)v3, a2, 0LL) )
        {
          break;
        }
        KeStallExecutionProcessor(0xAu);
      }
    }
  }
}
