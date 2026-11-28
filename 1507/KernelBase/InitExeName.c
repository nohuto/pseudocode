/*
 * XREFs of InitExeName @ 0x18000C8EC
 * Callers:
 *     ConsoleInitialize @ 0x18000C6DC (ConsoleInitialize.c)
 * Callees:
 *     __report_rangecheckfailure @ 0x180075C30 (__report_rangecheckfailure.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

void InitExeName()
{
  _LIST_ENTRY *Flink; // rdx
  unsigned __int16 v1; // bx
  unsigned __int64 v2; // rax

  if ( !ExeNameInitialized )
  {
    Flink = NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink;
    if ( LOWORD(Flink[5].Blink) >= 0x200u )
    {
      v1 = 255;
      ExeNameLength = 255;
    }
    else
    {
      v1 = LOWORD(Flink[5].Blink) >> 1;
      ExeNameLength = v1;
    }
    memcpy_0(&ExeNameBuffer, Flink[6].Flink, LOWORD(Flink[5].Blink));
    v2 = 2LL * v1;
    if ( v2 >= 0x200 )
      _report_rangecheckfailure();
    *(_WORD *)((char *)&ExeNameBuffer + v2) = 0;
    ExeNameInitialized = 1;
  }
}
