/*
 * XREFs of ?WriteData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEBE_K@Z @ 0x1804EC9A4
 * Callers:
 *     ?WritePersistentData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEBE_K@Z @ 0x1804ECA00 (-WritePersistentData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEBE_K@Z.c)
 *     ?WriteSessionData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEBE_K@Z @ 0x1804ECA50 (-WriteSessionData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEBE_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopRegistryHelpers::WriteData(
        VirtualDesktopRegistryHelpers *this,
        HKEY a2,
        const WCHAR *a3,
        const unsigned __int8 *lpData,
        unsigned __int64 cbData)
{
  unsigned __int32 v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = RegSetValueExW(a2, a3, 0, 3u, lpData, cbData);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             75LL,
             (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
             (const char *)v5);
  else
    return 0LL;
}
