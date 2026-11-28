/*
 * XREFs of FlProcessorAddHandler @ 0x1401AA2BC
 * Callers:
 *     TcpipProcessorAddCallback @ 0x14015AD60 (TcpipProcessorAddCallback.c)
 * Callees:
 *     Fl68ProcessorAddHandler @ 0x1401B27B0 (Fl68ProcessorAddHandler.c)
 *     Fl48ProcessorAddHandler @ 0x1401B2A00 (Fl48ProcessorAddHandler.c)
 *     Fl4tProcessorAddHandler @ 0x1401B2C00 (Fl4tProcessorAddHandler.c)
 *     Fl6tProcessorAddHandler @ 0x1401B2E20 (Fl6tProcessorAddHandler.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = 0LL;
  do
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))FlProcessorAddHandlers[v4])(a1, a2);
    if ( (int)result < 0 )
      break;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < 4 );
  return result;
}
