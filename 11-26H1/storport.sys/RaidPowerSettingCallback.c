/*
 * XREFs of RaidPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterSystemPowerHintsEnabled
 *     RaidIsAdapterControlSupported
 *     RaidLogPower
 *     StorpCSEntryTelemetry
 *     StorpCSExitTelemetry
 *     StorProcessDripsCallbackForDlrm
 */

__int64 __fastcall RaidPowerSettingCallback(
        _OWORD *SettingGuid,
        unsigned int *Value,
        ULONG ValueLength,
        _QWORD *Context)
{
  bool v5; // zf
  __int64 v6; // rax
  char v7; // si
  char *v8; // r14
  __int64 v9; // rcx
  int SystemPowerHint; // eax
  char v11; // cl
  int SystemPowerResumeLatency; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // r9
  char v17; // al
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // r9
  int *v23; // r8
  __int64 v24; // rdx
  char *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // esi
  __int64 v29; // rcx
  int v30; // eax
  char v31; // r15
  char v32; // al
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // cl
  char v36; // r12
  char v37; // cl
  __int64 v38; // rcx
  __int128 v40; // xmm0
  unsigned __int64 v41; // [rsp+40h] [rbp-19h] BYREF
  __int128 v42; // [rsp+48h] [rbp-11h] BYREF
  unsigned int *v43; // [rsp+58h] [rbp-1h]
  ULONG v44; // [rsp+60h] [rbp+7h]
  int v45; // [rsp+64h] [rbp+Bh]
  int v46; // [rsp+68h] [rbp+Fh] BYREF
  int v47; // [rsp+6Ch] [rbp+13h]
  __int64 v48; // [rsp+70h] [rbp+17h]

  v6 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
  v5 = *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
  v42 = 0uLL;
  v45 = 0;
  v48 = 0LL;
  if ( v5 )
  {
    v6 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
  }
  if ( !v6 )
  {
    if ( ValueLength == 4 && Value )
    {
      v7 = *(_BYTE *)Value;
      v8 = (char *)(Context + 47);
      if ( !RaidIsAdapterControlSupported((__int64)(Context + 47), 12) || !RaidAdapterSystemPowerHintsEnabled(Context) )
      {
        return 0LL;
      }
      SystemPowerHint = RaidAdapterGetSystemPowerHint(v9);
      RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint);
      v46 = 1;
      v47 = 16;
      if ( v7 == 1 )
      {
        v11 = *((_BYTE *)Context + 108);
        if ( (v11 & 1) == 0 )
        {
          *((_BYTE *)Context + 108) = v11 | 1;
          LODWORD(v48) = RaidAdapterGetSystemPowerHint((__int64)Context);
          SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(v48);
          HIDWORD(v48) = SystemPowerResumeLatency;
          if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
          {
            McTemplateK0qqqqq_EtwWriteTransfer(
              v14,
              v13,
              v15,
              *((_DWORD *)Context + 14),
              v13,
              v16,
              v15,
              SystemPowerResumeLatency);
          }
          StorpCSEntryTelemetry((__int64)Context);
        }
      }
      else if ( !v7 )
      {
        v17 = *((_BYTE *)Context + 108);
        if ( (v17 & 1) != 0 )
        {
          *((_BYTE *)Context + 108) = v17 & 0xFE;
          LODWORD(v48) = RaidAdapterGetSystemPowerHint((__int64)Context);
          v18 = RaidAdapterGetSystemPowerResumeLatency(v48);
          HIDWORD(v48) = v18;
          if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
          {
            McTemplateK0qqqqq_EtwWriteTransfer(v20, v19, v21, *((_DWORD *)Context + 14), v19, v22, v21, v18);
          }
          StorpCSExitTelemetry((__int64)Context);
        }
      }
      if ( (qword_140177448 & 0x100) != 0 )
      {
        RaidLogPower(
          (__int64)Context,
          51,
          (int)v48,
          HIDWORD(v48),
          *((unsigned int *)Context + 1523),
          *((unsigned int *)Context + 1260));
      }
      goto LABEL_22;
    }
    return 3221225485LL;
  }
  v26 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_DISK_MAX_POWER.Data1;
  if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_DISK_MAX_POWER.Data1 )
  {
    v26 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_DISK_MAX_POWER.Data4;
  }
  if ( !v26 )
  {
    if ( ValueLength >= 4 && Value )
    {
      v41 = *Value;
      if ( v41 <= 0x64 )
      {
        RaidAdapterSetMaxOperationalPower((__int64)Context, &v41, 1, 1u);
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  v27 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
  if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
  {
    v27 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
  }
  if ( !v27 )
  {
    if ( ValueLength != 4 || !Value )
    {
      return 3221225485LL;
    }
    v28 = *Value;
    if ( ((*((_BYTE *)Context + 111) & 8) != 0) == (*Value != 0) )
    {
      return 0LL;
    }
    v8 = (char *)(Context + 47);
    if ( !RaidIsAdapterControlSupported((__int64)(Context + 47), 12) || !RaidAdapterSystemPowerHintsEnabled(Context) )
    {
      return 0LL;
    }
    v30 = RaidAdapterGetSystemPowerHint(v29);
    v31 = v30;
    v32 = RaidAdapterGetSystemPowerResumeLatency(v30);
    v35 = *((_BYTE *)Context + 111);
    v36 = v32;
    v46 = 1;
    v47 = 16;
    if ( v28 )
    {
      if ( (v35 & 8) == 0 )
      {
        v37 = v35 | 8;
LABEL_43:
        *((_BYTE *)Context + 111) = v37;
        LODWORD(v48) = RaidAdapterGetSystemPowerHint((__int64)Context);
        HIDWORD(v48) = RaidAdapterGetSystemPowerResumeLatency(v48);
      }
    }
    else if ( (v35 & 8) != 0 )
    {
      v37 = v35 & 0xF7;
      goto LABEL_43;
    }
    if ( (qword_140177448 & 0x100) != 0 )
    {
      RaidLogPower(
        (__int64)Context,
        52,
        (int)v48,
        HIDWORD(v48),
        *((unsigned int *)Context + 1523),
        *((unsigned int *)Context + 1260));
    }
    v38 = Context[786];
    if ( v38 )
    {
      StorProcessDripsCallbackForDlrm(v38);
    }
    if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(v38, v33, v34, *((_DWORD *)Context + 14), v31, v36, v48, SBYTE4(v48));
    }
LABEL_22:
    v23 = &v46;
    v24 = 12LL;
    v25 = v8;
LABEL_54:
    RaCallMiniportAdapterControl((__int64)v25, v24, (__int64)v23);
    return 0LL;
  }
  v40 = *SettingGuid;
  v43 = Value;
  v44 = ValueLength;
  v42 = v40;
  if ( RaidIsAdapterControlSupported((__int64)(Context + 47), 5) )
  {
    v23 = (int *)&v42;
    v24 = 5LL;
    v25 = (char *)(Context + 47);
    goto LABEL_54;
  }
  return 0LL;
}
