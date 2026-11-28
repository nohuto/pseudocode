/*
 * XREFs of ?PmEtwControlStart@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140027CD4
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14000CCD8 (McTemplateK0qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

void __fastcall PmEtwControlStart(struct _DEVICE_EXTENSION *a1, struct _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-38h]
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v6 = 0LL;
  if ( (int)IoGetActivityIdIrp(a2, &v6) >= 0 && (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
  {
    LODWORD(v5) = *(_DWORD *)(v2 + 24);
    McTemplateK0qq_EtwWriteTransfer(v4, &ControlStart, &v6, *((_DWORD *)a1 + 42), v5);
  }
}
