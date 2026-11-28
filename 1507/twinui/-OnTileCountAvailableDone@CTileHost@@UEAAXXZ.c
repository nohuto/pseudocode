/*
 * XREFs of ?OnTileCountAvailableDone@CTileHost@@UEAAXXZ @ 0x1802A33E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnTileCountAvailableDone(CTileHost *this)
{
  if ( !*((_BYTE *)this + 214) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 240LL))(*((_QWORD *)this + 28));
}
