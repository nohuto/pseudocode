/*
 * XREFs of ?ULongLongToULong@@YAJ_KPEAK@Z
 * Callers:
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z
 *     SHCreateUserPictureFromPictureBytes
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongToULong(unsigned __int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = a1;
  if ( a1 > 0xFFFFFFFF )
  {
    v2 = -1;
  }
  *a2 = v2;
  return a1 > 0xFFFFFFFF ? 0x80070216 : 0;
}
