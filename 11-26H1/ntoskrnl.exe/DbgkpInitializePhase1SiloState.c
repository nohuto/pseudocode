/*
 * XREFs of DbgkpInitializePhase1SiloState
 * Callers:
 *     DbgkInitialize
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     DbgkpCreateNotificationEvent
 */

__int64 __fastcall DbgkpInitializePhase1SiloState(__int64 a1)
{
  NTSTATUS v1; // ecx
  __int64 result; // rax
  UNICODE_STRING v3; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v3.Length = 4718662LL;
  v3.Buffer = L"\\KernelObjects\\SystemErrorPortReady";
  v1 = DbgkpCreateNotificationEvent(&v3, (_QWORD *)(a1 + 24));
  result = 0LL;
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  return result;
}
