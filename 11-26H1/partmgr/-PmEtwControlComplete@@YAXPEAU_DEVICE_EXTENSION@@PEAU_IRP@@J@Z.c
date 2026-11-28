/*
 * XREFs of ?PmEtwControlComplete@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@J@Z @ 0x140021284
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x14000CD40 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

void __fastcall PmEtwControlComplete(struct _DEVICE_EXTENSION *a1, struct _IRP *a2, char a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)a2 + 23);
  v8 = 0LL;
  if ( (int)IoGetActivityIdIrp(a2, &v8) >= 0 && (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(v7, v6, &v8, *((_DWORD *)a1 + 42), *(_DWORD *)(v3 + 24), a3);
}
