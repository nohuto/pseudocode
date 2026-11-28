/*
 * XREFs of ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ @ 0x1801E53B4
 * Callers:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1801E91F4 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Win.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 *     ?Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAE@Z @ 0x180408C00 (-Insert@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAU-$IVector@PEAUHSTRING__@@@Collec.c)
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1805205C8 (-CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Windows::Internal::StringReference::HasEmbeddedNull(HSTRING *this)
{
  BOOL hasEmbedNull; // [rsp+30h] [rbp+8h] BYREF

  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  return hasEmbedNull;
}
