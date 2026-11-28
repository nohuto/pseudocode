/*
 * XREFs of ?NotifyQuery@URL_STRING@@QEAAXXZ @ 0x180012CB0
 * Callers:
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800120B0 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::NotifyQuery(URL_STRING *this)
{
  if ( !*((_DWORD *)this + 4) )
    *((_DWORD *)this + 4) = *((_DWORD *)this + 1);
}
