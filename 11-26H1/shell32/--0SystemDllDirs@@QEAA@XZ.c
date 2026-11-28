/*
 * XREFs of ??0SystemDllDirs@@QEAA@XZ @ 0x18036357C
 * Callers:
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x1803646B4 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

SystemDllDirs *__fastcall SystemDllDirs::SystemDllDirs(SystemDllDirs *this)
{
  memset_0(&word_18072B7B0, 0, 0x208uLL);
  dword_18072B9B8 = 0;
  memset_0(&word_18072B9BC, 0, 0x208uLL);
  dword_18072BBC4 = 0;
  dword_18072B9B8 = GetSystemDirectoryW(&word_18072B7B0, 0x104u);
  if ( (unsigned int)(dword_18072B9B8 - 1) > 0x102 )
    dword_18072B9B8 = 0;
  dword_18072BBC4 = GetSystemWow64DirectoryW(&word_18072B9BC, 0x104u);
  if ( (unsigned int)(dword_18072BBC4 - 1) > 0x102 )
    dword_18072BBC4 = 0;
  return (SystemDllDirs *)&word_18072B7B0;
}
