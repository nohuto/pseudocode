/*
 * XREFs of ?AllocPointerInfoNodeList@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@K@Z
 * Callers:
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerInfoNode *__fastcall CTouchProcessor::AllocPointerInfoNodeList(PERESOURCE *this, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // ecx

  v2 = a2;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7794);
  }
  if ( (_DWORD)v2 && (v3 = 480 * v2, (unsigned __int64)(480 * v2) <= 0xFFFFFFFF) && v3 )
  {
    return (struct CPointerInfoNode *)Win32AllocPoolZInitImpl(256LL, v3, 1701868373LL);
  }
  else
  {
    return 0LL;
  }
}
