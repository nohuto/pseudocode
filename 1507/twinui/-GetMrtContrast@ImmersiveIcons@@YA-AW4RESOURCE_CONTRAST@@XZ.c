/*
 * XREFs of ?GetMrtContrast@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@XZ @ 0x18052D5F4
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18052D754 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 */

__int64 ImmersiveIcons::GetMrtContrast()
{
  unsigned int v0; // ebx
  DWORD SysColor; // eax

  v0 = 0;
  if ( (unsigned int)IsHighContrast() )
  {
    SysColor = GetSysColor(5);
    LOBYTE(v0) = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024;
    v0 += 2;
  }
  return v0;
}
