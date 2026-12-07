/*
 * XREFs of BvgaNotifyDisplayOwnershipLost
 * Callers:
 *     BvgaNotifyDisplayOwnershipChange
 * Callees:
 *     BvgaAcquireLock
 *     BvgaReleaseLock
 */

void __fastcall BvgaNotifyDisplayOwnershipLost(__int64 a1)
{
  if ( BvgaBootDriverInstalled )
  {
    BvgaAcquireLock();
    if ( BvgaDisplayState != 2 )
    {
      VidCleanUp();
    }
    BvgaDisplayState = 2;
    BvgaResetDisplayParameters = a1;
    BvgaReleaseLock();
  }
  else
  {
    BvgaDisplayState = 2;
    BvgaResetDisplayParameters = a1;
  }
}
