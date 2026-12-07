/*
 * XREFs of MiGetFileHashPage
 * Callers:
 *     MiMapPageFileHash
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiGetPage
 *     MiReleaseNonPagedResources
 */

__int64 __fastcall MiGetFileHashPage(__int64 a1, unsigned int a2)
{
  ULONG_PTR *v2; // rdi
  __int64 Page; // rbx

  v2 = *(ULONG_PTR **)(a1 + 224);
  if ( (int)MiAcquireNonPagedResources(v2, 1uLL, 128LL, 2LL) < 0 )
  {
    ++dword_140E2F1B8;
    return -1LL;
  }
  else
  {
    Page = MiGetPage((__int64)v2, a2, 0x30u);
    if ( Page == -1 )
    {
      ++dword_140E2F1B8;
      MiReleaseNonPagedResources((__int64)v2, 1uLL);
    }
    else
    {
      _InterlockedIncrement64(&qword_140E37C68);
    }
    return Page;
  }
}
