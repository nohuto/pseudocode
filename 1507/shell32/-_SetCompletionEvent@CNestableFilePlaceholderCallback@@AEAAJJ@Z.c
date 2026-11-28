/*
 * XREFs of ?_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z @ 0x1803C38D4
 * Callers:
 *     ?OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z @ 0x1803C2750 (-OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z.c)
 *     ?OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z @ 0x1803C27A0 (-OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z.c)
 *     ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x1803C2810 (-OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::_SetCompletionEvent(
        CNestableFilePlaceholderCallback *this,
        int a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  *((_DWORD *)this + 29) = a2;
  v2 = SetEvent(*((HANDLE *)this + 13));
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
