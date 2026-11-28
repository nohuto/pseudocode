/*
 * XREFs of ??_ECThumbnailAndIconExtractorClassic@@UEAAPEAXI@Z @ 0x1801032B0
 * Callers:
 *     ??_GCAppsFolderThumbnailProvider@@EEAAPEAXI@Z @ 0x18002F860 (--_GCAppsFolderThumbnailProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CThumbnailAndIconExtractorClassic *__fastcall CThumbnailAndIconExtractorClassic::`vector deleting destructor'(
        CThumbnailAndIconExtractorClassic *this,
        char a2)
{
  __int64 v2; // rsi
  __int64 v5; // rsi

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
