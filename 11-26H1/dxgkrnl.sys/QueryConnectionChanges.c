/*
 * XREFs of ?QueryConnectionChanges@@YAJPEAU_DEVICE_OBJECT@@U_LUID@@PEAU_GUID@@2@Z
 * Callers:
 *     ?CallDriverCancelDdi@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAA_N_NAEAW4DISPLAY_MUX_SWITCH_PROGRESS@@AEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@AEA_N@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 *     _lambda_81c4496798e6cbc83c2bde0911ff3b32_::operator()
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DxgkQueryConnectionChanges
 */

__int64 __fastcall QueryConnectionChanges(
        struct _DEVICE_OBJECT *a1,
        struct _LUID a2,
        struct _GUID *a3,
        struct _GUID *a4)
{
  const GUID *v8; // r8
  struct _GUID *v9; // r9
  ULONG ConnectionChanges; // edi
  struct _LUID v12; // [rsp+30h] [rbp-59h] BYREF
  struct _LUID v13; // [rsp+38h] [rbp-51h] BYREF
  __int64 v14; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v15[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v16; // [rsp+70h] [rbp-19h]
  __int64 v17; // [rsp+78h] [rbp-11h]
  struct _GUID *v18; // [rsp+80h] [rbp-9h]
  __int64 v19; // [rsp+88h] [rbp-1h]
  struct _LUID *v20; // [rsp+90h] [rbp+7h]
  __int64 v21; // [rsp+98h] [rbp+Fh]
  struct _LUID *v22; // [rsp+A0h] [rbp+17h]
  __int64 v23; // [rsp+A8h] [rbp+1Fh]

  if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
  {
    v18 = v9;
    v20 = &v12;
    v12 = a2;
    v16 = (__int64 *)&v13;
    v13 = (struct _LUID)2048LL;
    v21 = 8LL;
    v19 = 16LL;
    v17 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401685B8, byte_1401488C4, v8, 0LL, 5u, v15);
  }
  ConnectionChanges = DxgkQueryConnectionChanges((__int64)a1, 0, 0, 0, 1u, 0);
  if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
  {
    v12.LowPart = ConnectionChanges;
    v22 = &v12;
    v13 = a2;
    v20 = &v13;
    v14 = 2048LL;
    v16 = &v14;
    v23 = 4LL;
    v21 = 8LL;
    v18 = a4;
    v19 = 16LL;
    v17 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401685B8, byte_140148858, a3, 0LL, 6u, v15);
  }
  return ConnectionChanges;
}
