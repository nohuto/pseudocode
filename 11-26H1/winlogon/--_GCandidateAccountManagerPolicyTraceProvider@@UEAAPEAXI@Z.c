/*
 * XREFs of ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z @ 0x14003D390
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x14003D44C (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1400556AC (--3@YAXPEAX_K@Z.c)
 */

CandidateAccountManagerPolicyTraceProvider *__fastcall CandidateAccountManagerPolicyTraceProvider::`scalar deleting destructor'(
        CandidateAccountManagerPolicyTraceProvider *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x20uLL);
  return this;
}
