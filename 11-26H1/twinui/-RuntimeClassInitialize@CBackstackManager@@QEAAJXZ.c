/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180010194
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18016A920 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800103D8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9CC4 (-CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 */

__int64 __fastcall CBackstackManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v1; // rbx
  const struct _GUID *v3; // rcx
  __int64 result; // rax

  v1 = punkSite + 17;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite[17]);
  result = CSwitcherNotificationService_CreateInstance(v3, (void **)&v1->__vftable);
  if ( (int)result >= 0 )
  {
    IUnknown_SetSite((IUnknown *)v1->__vftable, punkSite);
    if ( dword_1804E0E20 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804E0E20);
      if ( dword_1804E0E20 == -1 )
      {
        xmmword_1804DEDB0 = xmmword_18041BAB0;
        xmmword_1804DEDC0 = 0LL;
        xmmword_1804DEDD0 = xmmword_18041BAC0;
        qword_1804DEDE0 = (__int64)v1->__vftable;
        qword_1804DEDE8 = 0LL;
        Init_thread_footer(&dword_1804E0E20);
      }
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)&punkSite[3],
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1804DEDB0,
             2u);
  }
  return result;
}
