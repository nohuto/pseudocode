/*
 * XREFs of ?WritePersistentData@VirtualDesktopRegistryHelpers@@UEAAJPEBGPEBE_K@Z @ 0x1804ECA00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEBE_K@Z @ 0x1804EC9A4 (-WriteData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEBE_K@Z.c)
 */

__int64 __fastcall VirtualDesktopRegistryHelpers::WritePersistentData(
        HKEY *this,
        const WCHAR *a2,
        const unsigned __int8 *a3,
        unsigned __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = VirtualDesktopRegistryHelpers::WriteData((VirtualDesktopRegistryHelpers *)this, this[3], a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x33,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
