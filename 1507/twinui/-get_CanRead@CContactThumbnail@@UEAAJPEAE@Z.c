/*
 * XREFs of ?get_CanRead@CContactThumbnail@@UEAAJPEAE@Z @ 0x1803CAAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactThumbnail::get_CanRead(CContactThumbnail *this, unsigned __int8 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**((_QWORD **)this + 7) + 104LL))(
           *((_QWORD *)this + 7),
           a2);
}
