/*
 * XREFs of ??_GCPTPEngine@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPTPEngine@@UEAA@XZ
 *     GreDeleteFastMutex
 */

CPTPEngine *__fastcall CPTPEngine::`scalar deleting destructor'(CPTPEngine *Buffer, char a2)
{
  CPTPEngine::~CPTPEngine(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
