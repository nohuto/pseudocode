/*
 * XREFs of ??1?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAA@XZ @ 0x1801B965C
 * Callers:
 *     ??1?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ @ 0x1801B9634 (--1-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ.c)
 *     ??_G?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAAPEAXI@Z @ 0x180280E80 (--_G-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void **__fastcall CItemIDFactory<APPITEM,1397772353>::~CItemIDFactory<APPITEM,1397772353>(_QWORD *a1)
{
  __int64 v1; // rdi
  void **result; // rax

  v1 = a1[1];
  result = &CItemIDFactory<APPITEM,1397772353>::`vftable';
  *a1 = &CItemIDFactory<APPITEM,1397772353>::`vftable';
  if ( v1 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
