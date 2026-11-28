/*
 * XREFs of ?IsModified@CMVPEditControl@@UEAAJPEAH@Z @ 0x180370B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::IsModified(HWND *this, int *a2)
{
  if ( this[36] )
    *a2 = SendMessageW(this[36], 0xB8u, 0LL, 0LL);
  else
    *a2 = *((_DWORD *)this + 8);
  return 0LL;
}
