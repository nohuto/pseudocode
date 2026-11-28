/*
 * XREFs of ?OnTileCountAvailable@CTileHost@@UEAAJ_K@Z @ 0x1802A3310
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::OnTileCountAvailable(CTileHost *this, __int64 a2)
{
  __int64 v4; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_OnTileCountAvailable, a2);
  if ( !a2 && !*((_BYTE *)this + 212) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 32LL))(*((_QWORD *)this + 28));
  *((_BYTE *)this + 212) = 1;
  v4 = **((_QWORD **)this + 18);
  if ( a2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v4 + 400))(*((_QWORD *)this + 18), 0LL);
  else
    return (*(__int64 (__fastcall **)(_QWORD))(v4 + 392))(*((_QWORD *)this + 18));
}
