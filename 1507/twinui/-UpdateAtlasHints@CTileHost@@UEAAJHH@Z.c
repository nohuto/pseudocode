/*
 * XREFs of ?UpdateAtlasHints@CTileHost@@UEAAJHH@Z @ 0x1802A3FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::UpdateAtlasHints(CTileHost *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 23);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 216LL))(*((_QWORD *)this + 23), a2, a3);
  else
    return 2147500037LL;
}
