/*
 * XREFs of ?get_Size@CContactThumbnail@@UEAAJPEA_K@Z @ 0x1803CB380
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactThumbnail::get_Size(CContactThumbnail *this, unsigned __int64 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 7) + 48LL))(
           *((_QWORD *)this + 7),
           a2);
}
