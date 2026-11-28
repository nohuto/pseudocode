/*
 * XREFs of ?v_GetBackgroundColor@CFilePickerController@@EEAAJPEAK@Z @ 0x18042E210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_GetBackgroundColor(CFilePickerController *this, unsigned int *a2)
{
  *a2 = -1;
  if ( !*((_BYTE *)this + 1424) )
    return 2147943568LL;
  *a2 = *((_DWORD *)this + 368);
  return 0LL;
}
