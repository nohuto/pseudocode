/*
 * XREFs of ?Uninitialize@Log@CoreMessagingK@@SAXXZ
 * Callers:
 *     CoreMsgUninitialize
 * Callees:
 *     <none>
 */

void __fastcall CoreMessagingK::Log::Uninitialize(__int64 a1, __int64 a2)
{
  __int64 CurrentProcess; // rax
  REGHANDLE v3; // rcx

  CurrentProcess = PsGetCurrentProcess(a1, a2);
  if ( !(unsigned int)PsGetProcessSessionId(CurrentProcess) )
  {
    v3 = qword_1402AC250;
    qword_1402AC250 = 0LL;
    dword_1402AC230 = 0;
    EtwUnregister(v3);
  }
}
