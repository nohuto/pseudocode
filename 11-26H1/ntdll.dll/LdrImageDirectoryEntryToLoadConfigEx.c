/*
 * XREFs of LdrImageDirectoryEntryToLoadConfigEx
 * Callers:
 *     LdrInitSecurityCookie
 *     LdrpInitializeCfgScpHelpers
 *     LdrpInitializeProcess
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpUnsuppressAddressTakenIat
 *     RtlGetImageEnclaveConfig
 *     RtlGuardRestoreContext
 *     RtlpGetTargetRvaFlag
 *     RtlpUnsuppressForwardReferencingCallTarget
 * Callees:
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 */

_DWORD *__fastcall LdrImageDirectoryEntryToLoadConfigEx(PVOID BaseOfImage)
{
  _DWORD *v2; // rdx
  _DWORD *result; // rax
  PIMAGE_NT_HEADERS v4; // [rsp+30h] [rbp+8h] BYREF
  ULONG Size; // [rsp+38h] [rbp+10h] BYREF

  Size = 0;
  v4 = 0LL;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &v4);
  if ( !BaseOfImage )
  {
    return 0LL;
  }
  v2 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0xAu, &Size);
  if ( !v2 || !Size || Size != *v2 )
  {
    return 0LL;
  }
  result = 0LL;
  if ( v4->FileHeader.Machine == 0x8664 )
  {
    return v2;
  }
  return result;
}
