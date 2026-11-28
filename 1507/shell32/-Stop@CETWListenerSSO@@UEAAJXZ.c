/*
 * XREFs of ?Stop@CETWListenerSSO@@UEAAJXZ @ 0x1803C54D0
 * Callers:
 *     ??_ECETWListenerSSO@@EEAAPEAXI@Z @ 0x1803C4F60 (--_ECETWListenerSSO@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCETWListener@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803C51E0 (-Release@-$CTSmartObj@PEAVCETWListener@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@.c)
 *     ?StopListener@CETWListener@@QEAAJXZ @ 0x1805B6FE8 (-StopListener@CETWListener@@QEAAJXZ.c)
 */

__int64 __fastcall CETWListenerSSO::Stop(CETWListenerSSO *this)
{
  CETWListener **v1; // rbx
  CETWListener *v2; // rcx

  v1 = (CETWListener **)((char *)this + 16);
  v2 = (CETWListener *)*((_QWORD *)this + 2);
  if ( v2 && (int)CETWListener::StopListener(v2) >= 0 )
    CTSmartObj<CETWListener *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v1);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&g_spProcessEvent);
  return 0LL;
}
