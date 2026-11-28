/*
 * XREFs of ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18001240C
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800040E4 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800124AC (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18009AC30 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180012A60 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180012CC4 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x18009AAE8 (-EraseMarkedText@URL_STRING@@QEAAXXZ.c)
 */

const unsigned __int16 *__fastcall URL::FeedPort(URL *this, const unsigned __int16 *a2, struct URL_STRING *a3)
{
  const unsigned __int16 *v5; // rsi
  const unsigned __int16 *v6; // rdx

  *((_DWORD *)a3 + 2) = *((_DWORD *)a3 + 1);
  v5 = URL::FeedUntil((URL *)0x23, a2, a3, 0x2Fu, 0x5Cu, 0x23u, 0x3Fu);
  if ( (*((_DWORD *)this + 6) & 0x8000000) != 0 )
    goto LABEL_6;
  switch ( *((_DWORD *)this + 4) )
  {
    case 1:
      v6 = L":21";
      break;
    case 2:
      v6 = L":80";
      break;
    case 3:
      v6 = L":70";
      break;
    case 0xB:
      v6 = L":443";
      break;
    default:
      goto LABEL_6;
  }
  if ( !URL_STRING::CompareMarkWith(a3, v6) )
  {
    URL_STRING::EraseMarkedText(a3);
    return v5;
  }
LABEL_6:
  *((_DWORD *)a3 + 2) = 0;
  return v5;
}
