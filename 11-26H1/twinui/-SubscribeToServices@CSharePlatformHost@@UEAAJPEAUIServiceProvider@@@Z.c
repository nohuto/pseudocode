/*
 * XREFs of ?SubscribeToServices@CSharePlatformHost@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009EF70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePlatformHost::SubscribeToServices(CSharePlatformHost *this, struct IServiceProvider *a2)
{
  char *v2; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi

  v2 = (char *)this + 112;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  return ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
           a2,
           &SID_SharePlatformCore,
           &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25,
           v2);
}
