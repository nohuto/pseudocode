/*
 * XREFs of DxgkFreeUnicodeString
 * Callers:
 *     ?CheckKernelBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 *     ?CheckRuntimeBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 *     DpiFdoResetFdo
 *     DpiFreeAdapterInfo
 *     DpiGetAdapterInfo
 *     DpiMiracastInterfaceChange
 *     DpiMiracastTargetDeviceChange
 * Callees:
 *     <none>
 */

void __fastcall DxgkFreeUnicodeString(struct _UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx

  Buffer = a1->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    *a1 = 0LL;
  }
}
