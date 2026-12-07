/*
 * XREFs of ?PrepareNextVSync@BLTQUEUE_EMULATED_VSYNC_SOURCE@@UEAAX_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BLTQUEUE_EMULATED_VSYNC_SOURCE::PrepareNextVSync(PEX_TIMER *this, LONGLONG a2)
{
  if ( *((_BYTE *)this + 8) )
  {
    ExSetTimer(this[2], a2, 0LL, 0LL);
  }
}
