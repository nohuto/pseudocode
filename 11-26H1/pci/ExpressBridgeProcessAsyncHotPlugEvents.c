/*
 * XREFs of ExpressBridgeProcessAsyncHotPlugEvents @ 0x14001EC3C
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x14000FC60 (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x140025CA4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ExpressBridgeProcessAsyncHotPlugEvents(int *a1)
{
  int v1; // edx
  __int64 v2; // rax
  bool v3; // zf
  int *SynchronizeContext; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  v1 = *a1;
  v2 = 0LL;
  SynchronizeContext = a1;
  v6 = 0LL;
  if ( v1 == 4 )
  {
    v3 = a1[659] == 3;
    *(_QWORD *)&v6 = *((_QWORD *)a1 + 322);
    *((_QWORD *)&v6 + 1) = a1 + 650;
    v2 = *((_QWORD *)a1 + 367);
    if ( v3 )
      v2 = *(_QWORD *)(v2 + 24);
  }
  else if ( v1 == 6 )
  {
    *(_QWORD *)&v6 = *((_QWORD *)a1 + 322);
    *((_QWORD *)&v6 + 1) = a1 + 650;
    v2 = *((_QWORD *)a1 + 368);
  }
  return KeSynchronizeExecution(
           (PKINTERRUPT)v2,
           (PKSYNCHRONIZE_ROUTINE)ExpressBridgeSimulateHotPlugInterrupt,
           &SynchronizeContext);
}
