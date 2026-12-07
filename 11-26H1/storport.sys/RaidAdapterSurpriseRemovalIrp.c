/*
 * XREFs of RaidAdapterSurpriseRemovalIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaForwardIrp
 *     RaidAdapterDisableDeviceInterface
 *     RaidAdapterDisableMFNDInterface
 *     RaidAdapterDisableNonPoFxMiniportInterface
 *     RaidAdapterDisableRpmbInterface
 *     RaidAdapterMarkChildrenMissing
 *     RaidAdapterReleaseResources
 *     RaidIsAdapterControlSupported
 *     RaidReleaseAdapterRemoveLockAndWait
 */

NTSTATUS __fastcall RaidAdapterSurpriseRemovalIrp(__int64 a1, _IRP *a2)
{
  int v2; // r13d
  int v3; // r12d
  char v4; // r15
  __int32 v7; // esi
  __int64 v8; // rcx
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  ULONG Status; // [rsp+20h] [rbp-B9h]
  char v16; // [rsp+30h] [rbp-A9h] BYREF
  char v17; // [rsp+31h] [rbp-A8h] BYREF
  char v18; // [rsp+32h] [rbp-A7h] BYREF
  int v19; // [rsp+34h] [rbp-A5h] BYREF
  int v20; // [rsp+38h] [rbp-A1h] BYREF
  GUID Guid; // [rsp+40h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+50h] [rbp-89h] BYREF
  __int64 v23; // [rsp+70h] [rbp-69h]
  __int64 v24; // [rsp+78h] [rbp-61h]
  int *v25; // [rsp+80h] [rbp-59h]
  __int64 v26; // [rsp+88h] [rbp-51h]
  char v27[16]; // [rsp+90h] [rbp-49h] BYREF
  char *v28; // [rsp+A0h] [rbp-39h]
  __int64 v29; // [rsp+A8h] [rbp-31h]
  char v30[16]; // [rsp+B0h] [rbp-29h] BYREF
  char *v31; // [rsp+C0h] [rbp-19h]
  __int64 v32; // [rsp+C8h] [rbp-11h]
  char *v33; // [rsp+D0h] [rbp-9h]
  __int64 v34; // [rsp+D8h] [rbp-1h]
  int *v35; // [rsp+E0h] [rbp+7h]
  __int64 v36; // [rsp+E8h] [rbp+Fh]

  v2 = *(_DWORD *)(a1 + 56);
  v3 = 0;
  v4 = 0;
  v7 = _InterlockedExchange((volatile __int32 *)(a1 + 88), 5);
  if ( (unsigned int)(v7 - 5) > 1 )
  {
    RaidAdapterDisableDeviceInterface(a1);
    RaidAdapterDisableMFNDInterface(a1);
    RaidAdapterDisableNonPoFxMiniportInterface((UNICODE_STRING *)a1);
    RaidAdapterDisableRpmbInterface(a1);
    if ( RaidIsAdapterControlSupported(a1 + 376, 16) )
    {
      v3 = RaCallMiniportAdapterControl(a1 + 376, 16LL, 0LL);
      v4 = 1;
    }
    RaidReleaseAdapterRemoveLockAndWait(a1);
    RaidAdapterMarkChildrenMissing(a1);
    RaidAdapterReleaseResources(a1, (__int64)a2);
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1401784B2 & 0x20) != 0 )
    {
      Status = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v8, &EventPnpRequestComplete, &Guid, a2, Status);
    }
  }
  if ( (unsigned int)dword_140177178 > 5
    && (qword_140177188 & 0x400000000000LL) != 0
    && (qword_140177190 & 0x400000000000LL) == qword_140177190 )
  {
    v10 = *(const wchar_t **)(a1 + 4784);
    v23 = a1 + 5128;
    v24 = 16LL;
    v25 = &v19;
    v19 = v2;
    v26 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v27, v10);
    v11 = *(const wchar_t **)(a1 + 4792);
    v16 = *(_BYTE *)(a1 + 4340);
    v28 = &v16;
    v29 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v30, v11);
    v17 = v7;
    v31 = &v17;
    v32 = 1LL;
    v33 = &v18;
    v35 = &v20;
    v18 = v4;
    v34 = 1LL;
    v20 = v3;
    v36 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_1401645B3, v13, v14, 0xAu, &v22);
  }
  return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
}
