/*
 * XREFs of ??$As@UIDuiElementProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123274
 * Callers:
 *     ?Initialize@CTileDragDropTranslator@@QEAAJXZ @ 0x18011F140 (-Initialize@CTileDragDropTranslator@@QEAAJXZ.c)
 *     ?GetRootElement@CStartMenuHost@@UEAAJPEAPEAX@Z @ 0x1801218E0 (-GetRootElement@CStartMenuHost@@UEAAJPEAPEAX@Z.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1801C5350 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?GetRootElement@CTileHost@@UEAAJPEAPEAX@Z @ 0x1802A26B0 (-GetRootElement@CTileHost@@UEAAJPEAPEAX@Z.c)
 *     ?GetElement@CFileSystemTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802A5950 (-GetElement@CFileSystemTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileView>::As<IDuiElementProvider>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
           a2);
}
