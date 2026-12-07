/*
 * XREFs of FlProcessorAddHandler
 * Callers:
 *     TcpipProcessorAddCallback
 * Callees:
 *     _guard_dispatch_icall
 *     Fl48ProcessorAddHandler
 *     Fl4tProcessorAddHandler
 *     Fl68ProcessorAddHandler
 *     Fl6tProcessorAddHandler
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
    {
      break;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < 4 );
  return result;
}
