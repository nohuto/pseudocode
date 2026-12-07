/*
 * XREFs of PspTimerDelayProcess
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     PspApplyTimerDelayProcess
 */

NTSTATUS __fastcall PspTimerDelayProcess(void *a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  int v4; // ebx
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  Object = 0LL;
  result = ObReferenceObjectByHandleWithTag(a1, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0, 'bJsP', &Object, 0LL);
  if ( result >= 0 )
  {
    v4 = PspApplyTimerDelayProcess((__int64)Object, a2);
    ObfDereferenceObjectWithTag(Object, 'bJsP');
    return v4;
  }
  return result;
}
