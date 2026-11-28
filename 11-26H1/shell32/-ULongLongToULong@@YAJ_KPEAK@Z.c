/*
 * XREFs of ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x180151510
 * Callers:
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18027CB84 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1803E2484 (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x1804B1A2C (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x180535BB8 (SHCreateUserPictureFromPictureBytes.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180588C44 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18058D0E4 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18058D210 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18058D3E4 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongToULong(unsigned __int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = a1;
  if ( a1 > 0xFFFFFFFF )
    v2 = -1;
  *a2 = v2;
  return a1 > 0xFFFFFFFF ? 0x80070216 : 0;
}
