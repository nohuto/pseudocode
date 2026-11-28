/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x1803AA3A8
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1803A6C48 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 */

Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3)
{
  return (Start *)StartList::Start(this, a2, a3, (int)a3, 0);
}
