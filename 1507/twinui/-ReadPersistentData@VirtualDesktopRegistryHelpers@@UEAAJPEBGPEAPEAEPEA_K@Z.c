/*
 * XREFs of ?ReadPersistentData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEAPEAEPEA_K@Z @ 0x1800EC250
 * Callers:
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x1800E1410 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 * Callees:
 *     ?ReadData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEAPEAEPEA_K@Z @ 0x1800EC364 (-ReadData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEAPEAEPEA_K@Z.c)
 */

int __fastcall VirtualDesktopRegistryHelpers::ReadPersistentData(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int8 **a3,
        unsigned __int64 *a4)
{
  return VirtualDesktopRegistryHelpers::ReadData((VirtualDesktopRegistryHelpers *)this, this[3], a2, a3, a4);
}
