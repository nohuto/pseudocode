/*
 * XREFs of ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x1804C5870
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CSnapRTask::InternalResumeRT(CSnapRTask *this)
{
  unsigned int v2; // ebx

  g_fDidUAGC = 2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_SnapRValues_Start);
  v2 = CUADBLog::_SnapRValuesSlow(*((_QWORD *)this + 9));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_SnapRValues_Stop);
  g_fDidUAGC = 3;
  return v2;
}
