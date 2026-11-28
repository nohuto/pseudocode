/*
 * XREFs of ?_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z @ 0x1803BF494
 * Callers:
 *     ?Commit@CExtrinsicPropertyStore@@UEAAJXZ @ 0x1803BE3D0 (-Commit@CExtrinsicPropertyStore@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateEmptyFileStream@CExtrinsicPropertyStore@@AEAAJPEBGPEAPEAUIStream@@@Z @ 0x1803BF1A8 (-_CreateEmptyFileStream@CExtrinsicPropertyStore@@AEAAJPEBGPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_UpdateProperties(const unsigned __int16 **this, struct IPersistStream *a2)
{
  int v2; // edi
  struct IStream *v5; // rbx
  struct IStream *v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v7);
    v2 = CExtrinsicPropertyStore::_CreateEmptyFileStream((CExtrinsicPropertyStore *)this, this[14], &v7);
    if ( v2 >= 0 )
    {
      v5 = v7;
      v2 = ((__int64 (__fastcall *)(struct IPersistStream *, struct IStream *, __int64))a2->lpVtbl[2].QueryInterface)(
             a2,
             v7,
             1LL);
      if ( v2 >= 0 )
        v2 = ((__int64 (__fastcall *)(struct IStream *, __int64))v5->lpVtbl->Commit)(v5, 4LL);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v2;
}
