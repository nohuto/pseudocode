/*
 * XREFs of ?PublishServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800F8E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::PublishServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  char *v3; // rsi

  v3 = 0LL;
  if ( this != (CIconicRepresentationLoader *)16 )
    v3 = (char *)this + 8;
  return ((__int64 (__fastcall *)(struct IProfferService *, GUID *, char *, char *))a3->lpVtbl->ProfferService)(
           a3,
           &IID_ISplashScreenIconicBitmap,
           v3,
           (char *)this + 88);
}
