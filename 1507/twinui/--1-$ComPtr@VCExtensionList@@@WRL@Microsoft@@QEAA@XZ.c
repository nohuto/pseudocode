/*
 * XREFs of ??1?$ComPtr@VCExtensionList@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF6D0
 * Callers:
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x18053D9C0 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CExtensionList>::~ComPtr<CExtensionList>(CExtensionList **a1)
{
  return Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(a1);
}
