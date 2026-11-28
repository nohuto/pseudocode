/*
 * XREFs of ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0015150
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C0003620 (PmDecrementPendingPartitionsCount.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmSendDeviceControl @ 0x1C00153FC (PmSendDeviceControl.c)
 */

void __fastcall PmCheckDrt(struct _DEVICE_EXTENSION *a1)
{
  _DEVICE_OBJECT *v1; // rcx
  int InputBuffer; // [rsp+40h] [rbp-58h] BYREF
  __int64 v3; // [rsp+44h] [rbp-54h]
  __int64 v4; // [rsp+4Ch] [rbp-4Ch]
  __int64 v5; // [rsp+54h] [rbp-44h]
  _DWORD v6[10]; // [rsp+60h] [rbp-38h] BYREF

  memset(v6, 0, 36);
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v1 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 3);
  InputBuffer = 28;
  v3 = 0x180000008LL;
  if ( (int)PmSendDeviceControl(v1, 0x2D9404u, &InputBuffer, 0x1Cu, v6, 0x24u, 0) >= 0 )
  {
    if ( v6[3] )
      ZwUpdateWnfStateData(&WNF_DISK_SCRUB_REQUIRED, 0LL, 0, 0LL, 0LL, 0, 0);
  }
}
