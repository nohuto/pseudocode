/*
 * XREFs of ?GetOutputStreamAt@CContactThumbnail@@UEAAJ_KPEAPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1803C27E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactThumbnail::GetOutputStreamAt(
        CContactThumbnail *this,
        __int64 a2,
        struct Windows::Storage::Streams::IOutputStream **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct Windows::Storage::Streams::IOutputStream **))(**((_QWORD **)this + 7) + 72LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
