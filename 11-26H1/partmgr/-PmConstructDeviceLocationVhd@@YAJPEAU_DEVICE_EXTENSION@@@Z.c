/*
 * XREFs of ?PmConstructDeviceLocationVhd@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140021184
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14002509C (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmConstructDeviceLocationVhd(struct _DEVICE_EXTENSION *a1)
{
  ULONG i; // esi
  WCHAR *Pool2; // rax
  WCHAR *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi

  for ( i = 64; ; i += 64 )
  {
    Pool2 = (WCHAR *)ExAllocatePool2(66LL, i, 1112108368LL);
    v4 = Pool2;
    if ( !Pool2 )
      break;
    v5 = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x2D5928u, 0LL, 0, Pool2, i, 0);
    v6 = v5;
    if ( v5 >= 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)a1 + 28, v4);
      return v6;
    }
    if ( v5 != -1073741789 )
    {
      ExFreePoolWithTag(v4, 0);
      return v6;
    }
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)-1073741670;
}
