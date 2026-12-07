/*
 * XREFs of RtlGetCallersAddress
 * Callers:
 *     <none>
 * Callees:
 *     RtlCaptureStackBackTrace
 */

void RtlGetCallersAddress(PVOID *CallersAddress, PVOID *CallersCaller)
{
  USHORT v4; // ax
  void *v5; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = RtlCaptureStackBackTrace(2u, 2u, (PVOID *)&v6, 0LL);
  if ( !v4 )
  {
    *CallersAddress = 0LL;
    goto LABEL_5;
  }
  *CallersAddress = (PVOID)v6;
  if ( v4 < 2u )
  {
LABEL_5:
    v5 = 0LL;
    goto LABEL_6;
  }
  v5 = (void *)*((_QWORD *)&v6 + 1);
LABEL_6:
  *CallersCaller = v5;
}
