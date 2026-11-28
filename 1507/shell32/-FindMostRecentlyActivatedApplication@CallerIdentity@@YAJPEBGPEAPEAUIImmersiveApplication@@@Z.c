/*
 * XREFs of ?FindMostRecentlyActivatedApplication@CallerIdentity@@YAJPEBGPEAPEAUIImmersiveApplication@@@Z @ 0x1805539BC
 * Callers:
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x180256A00 (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindMostRecentlyActivatedApplication@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIImmersiveApplication@@@Z @ 0x1805538DC (-FindMostRecentlyActivatedApplication@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIImmersiveAppl.c)
 */

__int64 __fastcall CallerIdentity::FindMostRecentlyActivatedApplication(
        struct IUnknown *this,
        const unsigned __int16 *a2,
        struct IImmersiveApplication **a3)
{
  HRESULT Instance; // ebx
  struct IImmersiveApplication **v6; // r9
  CallerIdentity *ppv[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)ppv);
  if ( Instance >= 0 )
    Instance = CallerIdentity::FindMostRecentlyActivatedApplication(ppv[0], this, a2, v6);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
