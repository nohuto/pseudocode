/*
 * XREFs of ?Unadvise@CDelegatingTransfer@@UEAAJK@Z @ 0x180264E10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CheckAndReportError@$$CBG$08@@YAJJAEAY08$$CBG@Z @ 0x1802632AC (--$CheckAndReportError@$$CBG$08@@YAJJAEAY08$$CBG@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::Unadvise(CDelegatingTransfer *this, int a2)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx

  v2 = (__int64 *)((char *)this + 56);
  v3 = -2147024809;
  if ( *v2 && a2 == 489438027 )
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v2);
  }
  else
  {
    CheckAndReportError<unsigned short const,9>((__int64)v2, (__int64)L"dwCookie");
  }
  return v3;
}
