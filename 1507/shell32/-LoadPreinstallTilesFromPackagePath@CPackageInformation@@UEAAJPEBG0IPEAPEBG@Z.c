/*
 * XREFs of ?LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803D26A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Initialize@CMrtResourceHelper@@QEAAJPEBGIPEBQEBG@Z @ 0x1803D1A90 (-Initialize@CMrtResourceHelper@@QEAAJPEBGIPEBQEBG@Z.c)
 *     ?_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z @ 0x1803D4710 (-_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z.c)
 */

__int64 __fastcall CPackageInformation::LoadPreinstallTilesFromPackagePath(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  CPackageInformation *v9; // rcx
  int v10; // edi
  struct IXMLDOMDocument *v12; // [rsp+40h] [rbp-48h] BYREF

  v12 = 0LL;
  *((_DWORD *)this + 34) = 1;
  *((_DWORD *)this + 35) = 1;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  v10 = CPackageInformation::_LoadManifestForPackage(v9, a3, &v12);
  if ( v10 >= 0 )
  {
    v10 = CMrtResourceHelper::Initialize(
            (CPackageInformation *)((char *)this + 312),
            a2,
            a4,
            (const unsigned __int16 *const *)a5);
    if ( v10 >= 0 )
    {
      v10 = CPackageInformation::_Load(this, v12, 0LL, a2, 0LL, a3, 1);
      if ( v10 < 0 && !*((_DWORD *)this + 64) )
        *((_DWORD *)this + 64) = 12;
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v10;
}
