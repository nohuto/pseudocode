/*
 * XREFs of PopPowerAdapterPublishRecState
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExSystemTimeToLocalTime
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerAdapterPublishRecState(__int64 a1, LARGE_INTEGER *a2)
{
  unsigned int updated; // esi
  unsigned int HighPart; // r15d
  LARGE_INTEGER v6; // rcx
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER v8; // rcx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // r9
  const CHAR *v12; // rdx
  const CHAR *v13; // r9
  const CHAR *v14; // rdx
  LARGE_INTEGER v15; // rcx
  char *v16; // rdx
  __int64 v17; // r8
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // r9
  const CHAR *v21; // rdx
  LARGE_INTEGER v22; // rcx
  ULONG ExplicitScope; // [rsp+20h] [rbp-E0h]
  LARGE_INTEGER LocalTime; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 QuadPart; // [rsp+58h] [rbp-A8h] BYREF
  __int128 Buffer; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER v30; // [rsp+70h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v34[16]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v35[2]; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER *p_SystemTime; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  LARGE_INTEGER *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  LARGE_INTEGER *p_LocalTime; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]

  v27.QuadPart = 0LL;
  v30.QuadPart = 0LL;
  LocalTime.QuadPart = 0LL;
  Buffer = 0LL;
  if ( !(unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline()
    && (a2->HighPart & 4) != 0 )
  {
    return (unsigned int)-1073741101;
  }
  HighPart = a2->HighPart;
  if ( ((*(_DWORD *)(a1 + 4) >> 1) & 7) != ((HighPart >> 1) & 7)
    || *(_QWORD *)(a1 + 24) != a2[3].QuadPart
    || (updated = 0, *(_QWORD *)(a1 + 32) != a2[4].QuadPart) )
  {
    if ( (HighPart & 2) != 0 )
    {
      SystemTime.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart + 10000000 * a2[3].QuadPart;
      ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
      v6 = a2[4];
      v7.QuadPart = -1LL;
      if ( v6.QuadPart != -1 )
      {
        SystemTime.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart + 10000000 * v6.QuadPart;
        ExSystemTimeToLocalTime(&SystemTime, &v27);
        v7 = v27;
      }
      v8 = LocalTime;
    }
    else
    {
      v7.QuadPart = -1LL;
      v8.QuadPart = -1LL;
    }
    *((LARGE_INTEGER *)&Buffer + 1) = v8;
    *(_WORD *)((char *)&Buffer + 1) = 0;
    BYTE3(Buffer) = 0;
    LOBYTE(Buffer) = 0;
    DWORD1(Buffer) = (HighPart >> 1) & 7;
    v30 = v7;
    updated = ZwUpdateWnfStateData(&WNF_PO_POWER_ADAPTER_REC_STATUS, &Buffer, 0x18u, 0LL, 0LL, 0, 0);
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
      {
        v9 = "Power Adapter Online";
        if ( (HighPart & 1) == 0 )
        {
          v9 = "Power Adapter Offline";
        }
        tlgCreate1Sz_char((__int64)v32, v9);
        v10 = "REC Engaged";
        if ( (HighPart & 2) == 0 )
        {
          v10 = "-";
        }
        tlgCreate1Sz_char((__int64)v33, v10);
        v12 = "REC Overridden";
        if ( (HighPart & 4) == 0 )
        {
          v12 = v11;
        }
        tlgCreate1Sz_char((__int64)v34, v12);
        v14 = "REC Enabled";
        if ( (HighPart & 8) == 0 )
        {
          v14 = v13;
        }
        tlgCreate1Sz_char((__int64)v35, v14);
        v15 = a2[3];
        p_SystemTime = &SystemTime;
        v16 = byte_14005011D;
        v27 = a2[4];
        v38 = &v27;
        p_LocalTime = &LocalTime;
        v42 = &QuadPart;
        ExplicitScope = 10;
        SystemTime = v15;
        v37 = v17;
        v39 = v17;
        v41 = 4LL;
        QuadPart = 0x1000000LL;
        v43 = v17;
LABEL_33:
        LocalTime.LowPart = updated;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)v16,
          0LL,
          0LL,
          ExplicitScope,
          &v31);
      }
    }
    else if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v18 = "Power Adapter Online";
      if ( (HighPart & 1) == 0 )
      {
        v18 = "Power Adapter Offline";
      }
      tlgCreate1Sz_char((__int64)v32, v18);
      v19 = "REC Engaged";
      if ( (HighPart & 2) == 0 )
      {
        v19 = "-";
      }
      tlgCreate1Sz_char((__int64)v33, v19);
      v21 = "REC Overridden";
      if ( (HighPart & 4) == 0 )
      {
        v21 = v20;
      }
      tlgCreate1Sz_char((__int64)v34, v21);
      v22 = a2[3];
      v35[0] = &QuadPart;
      v16 = byte_140050055;
      SystemTime = a2[4];
      p_SystemTime = &SystemTime;
      v38 = &LocalTime;
      p_LocalTime = &v27;
      ExplicitScope = 9;
      QuadPart = v22.QuadPart;
      v35[1] = 8LL;
      v37 = 8LL;
      v39 = 4LL;
      v27.QuadPart = 0x1000000LL;
      v41 = 8LL;
      goto LABEL_33;
    }
  }
  return updated;
}
