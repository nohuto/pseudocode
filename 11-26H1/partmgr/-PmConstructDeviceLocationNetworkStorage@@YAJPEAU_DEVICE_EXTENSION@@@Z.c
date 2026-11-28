/*
 * XREFs of ?PmConstructDeviceLocationNetworkStorage@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1400210DC
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14002509C (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x140003D24 (RtlStringCbPrintfW.c)
 */

__int64 __fastcall PmConstructDeviceLocationNetworkStorage(struct _DEVICE_EXTENSION *a1)
{
  wchar_t *Pool2; // rbx
  NTSTATUS v3; // edi

  Pool2 = (wchar_t *)ExAllocatePool2(66LL, 76LL, 1112108368LL);
  if ( Pool2 )
  {
    v3 = RtlStringCbPrintfW(Pool2, 8uLL, L"%s %u", L"Network storage on Adapter", *((_DWORD *)a1 + 104));
    if ( v3 < 0 )
      ExFreePoolWithTag(Pool2, 0);
    else
      RtlInitUnicodeString((PUNICODE_STRING)a1 + 28, (PCWSTR)Pool2);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v3;
}
