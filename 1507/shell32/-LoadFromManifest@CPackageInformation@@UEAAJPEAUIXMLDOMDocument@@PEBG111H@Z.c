/*
 * XREFs of ?LoadFromManifest@CPackageInformation@@UEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CPackageInformation::LoadFromManifest(
        CPackageInformation *this,
        struct IXMLDOMDocument *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        int a7)
{
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // edi

  *((_DWORD *)this + 35) = 2;
  *((_DWORD *)this + 34) = a7 != 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &TileManagement_PackageInfo_LoadFromManifest_Start, a4);
  v11 = CPackageInformation::_Load(this, a2, a3, a4, a5, a6, a7);
  v13 = v11;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v12, &TileManagement_PackageInfo_LoadFromManifest_Stop, v11);
  if ( v13 < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  return (unsigned int)v13;
}
