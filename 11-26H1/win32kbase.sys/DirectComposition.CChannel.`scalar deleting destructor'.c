/*
 * XREFs of ??_GCChannel@DirectComposition@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CChannel@DirectComposition@@MEAA@XZ
 *     GreDeleteFastMutex
 */

DirectComposition::CChannel *__fastcall DirectComposition::CChannel::`scalar deleting destructor'(
        DirectComposition::CChannel *Buffer,
        char a2)
{
  DirectComposition::CChannel::~CChannel(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
