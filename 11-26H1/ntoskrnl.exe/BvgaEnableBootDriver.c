/*
 * XREFs of BvgaEnableBootDriver
 * Callers:
 *     <none>
 * Callees:
 *     BvgaAcquireLock
 *     BvgaReleaseLock
 */

void __fastcall BvgaEnableBootDriver(char a1)
{
  if ( BvgaBootDriverFullyInitialized )
  {
    if ( BvgaDisplayState < 2 )
    {
      BvgaAcquireLock();
      if ( !BvgaDisplayState )
      {
        VidCleanUp();
      }
      BvgaDisplayState = a1 == 0;
      BvgaReleaseLock();
    }
  }
  else
  {
    BvgaDisplayState = a1 == 0;
  }
}
