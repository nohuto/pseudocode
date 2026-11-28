/*
 * XREFs of HRESULTFromLastErrorError @ 0x1805581E4
 * Callers:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18004EE64 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     sub_1800A85D8 @ 0x1800A85D8 (sub_1800A85D8.c)
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ResourceStringFindAndSizeEx @ 0x1800B5F34 (ResourceStringFindAndSizeEx.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x180557EA4 (ResourceStringCoAllocFormatMessageVA.c)
 * Callees:
 *     <none>
 */

signed int HRESULTFromLastErrorError()
{
  signed int result; // eax

  result = GetLastError();
  if ( !result )
    result = 1;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
