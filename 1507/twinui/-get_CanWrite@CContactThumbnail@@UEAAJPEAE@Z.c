/*
 * XREFs of ?get_CanWrite@CContactThumbnail@@UEAAJPEAE@Z @ 0x1803CAB40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactThumbnail::get_CanWrite(CContactThumbnail *this, unsigned __int8 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**((_QWORD **)this + 7) + 112LL))(
           *((_QWORD *)this + 7),
           a2);
}
