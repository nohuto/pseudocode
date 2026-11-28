/*
 * XREFs of ??9?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1801DF1DC
 * Callers:
 *     ?SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z @ 0x1802E7D60 (-SetDropEffectHint@CGridGroup@@QEAAXPEAV1@0@Z.c)
 *     ?_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z @ 0x1802E8DC0 (-_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z.c)
 *     ?SetDropEffectHint@CGridTileElement@@UEAAXW4GRID_UIA_CAPTION_FORMAT@@PEBG01_K_N@Z @ 0x1803478A0 (-SetDropEffectHint@CGridTileElement@@UEAAXW4GRID_UIA_CAPTION_FORMAT@@PEBG01_K_N@Z.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180029CF0 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator!=(
        const WCHAR **a1,
        const WCHAR *a2)
{
  char v2; // bl
  bool v3; // zf

  v2 = 0;
  if ( a2 )
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(a1, a2, -1) == 2;
  else
    v3 = *a1 == 0LL;
  if ( !v3 )
    return 1;
  return v2;
}
