/*
 * XREFs of ?ResultFromHeapFree@@YAJPEAX@Z @ 0x180031CD8
 * Callers:
 *     ?RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z @ 0x180031B08 (-RegQueryStringExpand@@YAJPEAUHKEY__@@PEBGPEAG_K@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x180032D98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x180032F38 (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180008758 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ResultFromHeapFree(PVOID P)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 0;
  if ( P )
  {
    LOBYTE(v2) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( !v2 )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
