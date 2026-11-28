/*
 * XREFs of ?Seek@CContactThumbnail@@UEAAJ_K@Z @ 0x1803C8520
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactThumbnail::Seek(CContactThumbnail *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 88LL))(*((_QWORD *)this + 7), a2);
}
