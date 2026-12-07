/*
 * XREFs of PopBatteryInitialize
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgPrintEx
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline
 *     IoSynchronousCallDriver
 *     PopPrepareIoctl
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall PopBatteryInitialize(__int64 a1)
{
  IRP *v2; // rcx
  NTSTATUS result; // eax
  int v4; // eax
  __int128 v5; // xmm1
  IRP *v6; // rcx
  NTSTATUS v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  bool v12; // zf
  const char *v13; // rcx
  _QWORD *v14; // rdx
  PCSID ExplicitScope; // [rsp+20h] [rbp-E0h]
  WNF_CHANGE_STAMP MatchingChangeStamp[2]; // [rsp+28h] [rbp-D8h]
  int v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+58h] [rbp-A8h]
  int v21; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+70h] [rbp-90h] BYREF
  __int128 Buffer; // [rsp+78h] [rbp-88h] BYREF
  int v25; // [rsp+88h] [rbp-78h]
  __int128 v26; // [rsp+90h] [rbp-70h] BYREF
  __m256i v27; // [rsp+A0h] [rbp-60h] BYREF
  int v28; // [rsp+C0h] [rbp-40h]
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+C8h] [rbp-38h] BYREF
  int *v30; // [rsp+E8h] [rbp-18h]
  __int64 v31; // [rsp+F0h] [rbp-10h]
  int v32; // [rsp+F8h] [rbp-8h] BYREF
  char v33; // [rsp+FCh] [rbp-4h]

  v25 = 0;
  v27.m256i_i64[0] = *(unsigned int *)(a1 + 108);
  v2 = *(IRP **)(a1 + 56);
  v28 = 0;
  Buffer = 0LL;
  v26 = 0LL;
  memset(&v27.m256i_u64[1], 0, 24);
  PopPrepareIoctl(v2, 0x294044u, 0, (struct _IRP *)&v27, 0xCu, 0x24u);
  result = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
  if ( result < 0 )
  {
    return result;
  }
  v4 = v28;
  v5 = *(_OWORD *)&v27.m256i_u64[2];
  *(_OWORD *)(a1 + 112) = *(_OWORD *)v27.m256i_i8;
  *(_OWORD *)(a1 + 128) = v5;
  *(_DWORD *)(a1 + 144) = v4;
  if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline()
    && HIBYTE(word_140F116C0) )
  {
    v6 = *(IRP **)(a1 + 56);
    v26 = *(unsigned int *)(a1 + 108);
    PopPrepareIoctl(v6, 0x294078u, 0, (struct _IRP *)&v26, 8u, 0x10u);
    v7 = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
    v8 = -1;
    if ( v7 < 0 )
    {
      *(_DWORD *)(a1 + 148) = 0;
      LOBYTE(v9) = 0;
      *(_DWORD *)(a1 + 152) = -1;
      v10 = -1;
      *(_DWORD *)(a1 + 156) = -1;
      v11 = -1;
      *(_DWORD *)(a1 + 160) = -1;
      BYTE3(Buffer) = 0;
    }
    else
    {
      v9 = v26;
      if ( (v26 & 6) != 0 )
      {
        v10 = DWORD2(v26);
        v11 = HIDWORD(v26);
        *(_DWORD *)(a1 + 288) = -1;
        *(_DWORD *)(a1 + 284) = -1;
        v8 = DWORD1(v26);
        *(_DWORD *)(a1 + 156) = v10;
        *(_DWORD *)(a1 + 160) = v11;
        *(_DWORD *)(a1 + 148) = v9;
        BYTE3(Buffer) = 1;
      }
      else
      {
        *(_DWORD *)(a1 + 148) = 0;
        LOBYTE(v9) = 0;
        *(_DWORD *)(a1 + 156) = -1;
        v10 = -1;
        *(_DWORD *)(a1 + 160) = -1;
        v11 = -1;
        BYTE3(Buffer) = 0;
      }
      *(_DWORD *)(a1 + 152) = v8;
      if ( (v9 & 2) != 0 )
      {
        BYTE4(Buffer) = 1;
LABEL_12:
        v25 = v11;
        *((_QWORD *)&Buffer + 1) = __PAIR64__(v10, v8);
        BYTE5(Buffer) = (v9 & 4) != 0;
        BYTE7(Buffer) = v9 & 1;
        BYTE6(Buffer) = (v9 & 8) != 0;
        LOBYTE(Buffer) = 0;
        ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LIMIT_CAPABILITIES, &Buffer, 0x14u, 0LL, 0LL, 0, 0);
        goto LABEL_13;
      }
    }
    BYTE4(Buffer) = 0;
    goto LABEL_12;
  }
LABEL_13:
  v12 = *(_BYTE *)(a1 + 116) == 0;
  v13 = "non-rechargeable";
  v32 = *(_DWORD *)(a1 + 120);
  if ( !v12 )
  {
    v13 = "rechargeable";
  }
  v22 = *(_DWORD *)(a1 + 144);
  v21 = *(_DWORD *)(a1 + 140);
  v20 = *(_DWORD *)(a1 + 136);
  v19 = *(_DWORD *)(a1 + 132);
  v18 = *(_DWORD *)(a1 + 128);
  v17 = *(_DWORD *)(a1 + 124);
  MatchingChangeStamp[0] = *(_DWORD *)(a1 + 112);
  LODWORD(ExplicitScope) = *(_DWORD *)(a1 + 108);
  v33 = 0;
  DbgPrintEx(
    0x92u,
    2u,
    "\n"
    "Battery Information [%p]\n"
    "|-- Tag                 = %u\n"
    "|-- Capabilities        = 0x%08x\n"
    "|-- Technology          = %s\n"
    "|-- Chemistry           = %s\n"
    "|-- DesignedCapacity    = %u\n"
    "|-- FullChargedCapacity = %u\n"
    "|-- DefaultAlert1       = %u\n"
    "|-- DefaultAlert2       = %u\n"
    "|-- CriticalBias        = %u\n"
    "|-- CycleCount          = %u\n",
    a1,
    ExplicitScope,
    *(_QWORD *)MatchingChangeStamp,
    v13,
    &v32,
    v17,
    v18,
    v19,
    v20,
    v21,
    v22);
  *(_DWORD *)(a1 + 104) = 3;
  if ( (unsigned int)Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline()
    && PopBatteryTestExemptPolicy
    && (*(_DWORD *)(a1 + 112) & 0x10) == 0 )
  {
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      v23 = *(_DWORD *)(a1 + 108);
      v31 = 4LL;
      v30 = &v23;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)&byte_140050CFF,
        0LL,
        0LL,
        3u,
        &v29);
    }
  }
  else
  {
    v14 = (_QWORD *)qword_140F11458;
    if ( *(__int64 **)qword_140F11458 != &qword_140F11450 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 64) = &qword_140F11450;
    *(_QWORD *)(a1 + 72) = v14;
    *v14 = a1 + 64;
    ++dword_140F11434;
    byte_140F11438 = 1;
    qword_140F11458 = a1 + 64;
  }
  ++dword_140F114B4;
  return 0;
}
