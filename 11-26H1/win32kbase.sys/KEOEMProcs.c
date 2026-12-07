/*
 * XREFs of KEOEMProcs
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     _guard_dispatch_icall
 */

char __fastcall KEOEMProcs(struct tagKE *a1)
{
  __int64 (__fastcall **i)(struct tagKE *); // rbx

  for ( i = aKEProcOEM; ; ++i )
  {
    if ( !*i )
    {
      return 1;
    }
    if ( !(unsigned int)(*i)(a1) )
    {
      break;
    }
  }
  InputTraceLogging::Keyboard::DropInput(11);
  return 0;
}
