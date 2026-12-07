/*
 * XREFs of ?IsMockDriverStateEnabled@DXGADAPTER@@QEAA_NXZ
 * Callers:
 *     VidSchiCompleteFlipEntry
 *     VidSchiSetFlipDevice
 *     VidSchSubmitCommand
 *     VidSchSubmitCommandToHwQueue
 * Callees:
 *     <none>
 */

bool __fastcall DXGADAPTER::IsMockDriverStateEnabled(DXGADAPTER *this)
{
  bool result; // al

  if ( !*((_BYTE *)this + 5088) )
  {
    return 0;
  }
  result = 1;
  if ( *((_DWORD *)this + 74) != 1 )
  {
    return 0;
  }
  return result;
}
