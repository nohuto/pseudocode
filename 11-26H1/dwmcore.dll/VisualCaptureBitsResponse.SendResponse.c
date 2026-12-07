/*
 * XREFs of ?SendResponse@VisualCaptureBitsResponse@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VisualCaptureBitsResponse::SendResponse(HANDLE *this)
{
  if ( !*((_BYTE *)this + 1536) )
  {
    SetEvent(this[191]);
    *((_BYTE *)this + 1536) = 1;
  }
  *((_BYTE *)this + 33) = 1;
  return 0LL;
}
