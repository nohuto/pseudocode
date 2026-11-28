/*
 * XREFs of ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802CE864
 * Callers:
 *     ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z @ 0x1802CDE20 (-EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x1802CDF2C (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1802CE170 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTypeFromPath(const unsigned __int16 *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  wchar_t *ExtensionW; // rax

  ExtensionW = PathFindExtensionW(a1);
  return GetTypeFromExtension(ExtensionW, a2);
}
