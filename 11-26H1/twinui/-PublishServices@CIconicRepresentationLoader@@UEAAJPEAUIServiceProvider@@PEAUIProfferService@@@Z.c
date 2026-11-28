/*
 * XREFs of ?PublishServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800B1250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconicRepresentationLoader::PublishServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return ((__int64 (__fastcall *)(struct IProfferService *, GUID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
           a3,
           &IID_ISplashScreenIconicBitmap,
           ((unsigned __int64)this + 8) & -(__int64)(this != (CIconicRepresentationLoader *)24),
           (char *)this + 104);
}
