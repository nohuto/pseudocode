/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CCortanaExperienceManager@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x18001A240
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::InitializeTrustedComponentForegroundControl(
        CCortanaExperienceManager *this,
        struct ITrustedComponentForegroundControl *a2)
{
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((char *)this + 632, a2);
  return 0LL;
}
