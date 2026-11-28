/*
 * XREFs of ?GetInputStreamAt@CContactThumbnail@@UEAAJ_KPEAPEAUIInputStream@Streams@Storage@Windows@@@Z @ 0x1803C1340
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactThumbnail::GetInputStreamAt(
        CContactThumbnail *this,
        __int64 a2,
        struct Windows::Storage::Streams::IInputStream **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct Windows::Storage::Streams::IInputStream **))(**((_QWORD **)this + 7) + 64LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
