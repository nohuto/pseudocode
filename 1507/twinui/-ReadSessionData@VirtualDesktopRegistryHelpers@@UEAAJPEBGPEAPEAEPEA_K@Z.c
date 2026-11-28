/*
 * XREFs of ?ReadSessionData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEAPEAEPEA_K@Z @ 0x1804EC980
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEAPEAEPEA_K@Z @ 0x1800EC364 (-ReadData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEAPEAEPEA_K@Z.c)
 */

LSTATUS __fastcall VirtualDesktopRegistryHelpers::ReadSessionData(
        HKEY *this,
        const WCHAR *a2,
        unsigned __int8 **a3,
        unsigned __int64 *a4)
{
  return VirtualDesktopRegistryHelpers::ReadData((VirtualDesktopRegistryHelpers *)this, this[2], a2, a3, a4);
}
