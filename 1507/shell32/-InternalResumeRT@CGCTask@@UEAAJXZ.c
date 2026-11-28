/*
 * XREFs of ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x18006A290
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18006BDA0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall CGCTask::InternalResumeRT(CGCTask *this)
{
  unsigned int v2; // ebx

  g_fDidUAGC = 2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_GarbageCollect_Start);
  v2 = CUADBLog::_GarbageCollectSlow(*((_QWORD *)this + 9));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_GarbageCollect_Stop);
  g_fDidUAGC = 3;
  return v2;
}
