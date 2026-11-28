/*
 * XREFs of ?SetModified@CTextPropertyControl@@UEAAJH@Z @ 0x1802FCB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTextPropertyControl::SetModified(CTextPropertyControl *this, unsigned int a2)
{
  HWND v2; // rcx

  *((_DWORD *)this + 8) = a2;
  v2 = (HWND)*((_QWORD *)this + 7);
  if ( v2 )
    SendMessageW(v2, 0xB9u, a2, 0LL);
  return 0LL;
}
