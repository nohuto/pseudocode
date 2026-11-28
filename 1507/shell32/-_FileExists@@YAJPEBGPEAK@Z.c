/*
 * XREFs of ?_FileExists@@YAJPEBGPEAK@Z @ 0x1803FD9DC
 * Callers:
 *     ?RenameElement@CFSFolder@@UEAAJPEBG0@Z @ 0x1803F9140 (-RenameElement@CFSFolder@@UEAAJPEBG0@Z.c)
 *     ?_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z @ 0x180405550 (-_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _FileExists(const unsigned __int16 *a1, unsigned int *a2)
{
  return (unsigned int)PathFileExistsAndAttributesW(a1, a2) == 0 ? 0x80030002 : 0;
}
