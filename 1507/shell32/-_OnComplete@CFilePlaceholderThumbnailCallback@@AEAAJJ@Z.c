/*
 * XREFs of ?_OnComplete@CFilePlaceholderThumbnailCallback@@AEAAJJ@Z @ 0x1803C4974
 * Callers:
 *     ?OnCompleteForThumbnail@CFilePlaceholderThumbnailCallback@@UEAAJJII@Z @ 0x1803C4550 (-OnCompleteForThumbnail@CFilePlaceholderThumbnailCallback@@UEAAJJII@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailCallback::_OnComplete(CFilePlaceholderThumbnailCallback *this, int a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  *((_DWORD *)this + 12) = a2;
  v2 = SetEvent(*((HANDLE *)this + 5));
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
