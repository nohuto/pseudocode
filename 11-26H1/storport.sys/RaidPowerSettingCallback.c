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
  unsigned int SystemPowerHint; // eax
  unsigned int SystemPowerResumeLatency; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // cl
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  char v21; // r9
  char v22; // al
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // r9
  int *v29; // r8
  __int64 v30; // rdx
  char *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // esi
  __int64 v35; // rcx
  int v36; // eax
  char v37; // r15
  char v38; // al
  __int64 v39; // rdx
  __int64 v40; // r8
  char v41; // cl
  char v42; // r12
  char v43; // cl
  __int64 v44; // rcx
  __int128 v46; // xmm0
  unsigned __int64 v47; // [rsp+40h] [rbp-19h] BYREF
  __int128 v48; // [rsp+48h] [rbp-11h] BYREF
  unsigned int *v49; // [rsp+58h] [rbp-1h]
  ULONG v50; // [rsp+60h] [rbp+7h]
  int v51; // [rsp+64h] [rbp+Bh]
  int v52; // [rsp+68h] [rbp+Fh] BYREF
  int v53; // [rsp+6Ch] [rbp+13h]
  __int64 v54; // [rsp+70h] [rbp+17h]

  v6 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
  v5 = *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
  v48 = 0uLL;
  v51 = 0;
  v54 = 0LL;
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
      SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint, SystemPowerHint);
      v52 = 1;
      v14 = SystemPowerResumeLatency;
      v53 = 16;
      if ( v7 == 1 )
      {
        v15 = *((_BYTE *)Context + 108);
        if ( (v15 & 1) == 0 )
        {
          *((_BYTE *)Context + 108) = v15 | 1;
          LODWORD(v54) = RaidAdapterGetSystemPowerHint((__int64)Context, v12, v13, SystemPowerResumeLatency);
          v17 = RaidAdapterGetSystemPowerResumeLatency(v54, v16, (unsigned int)v54);
          HIDWORD(v54) = v17;
          if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
          {
            McTemplateK0qqqqq_EtwWriteTransfer(v19, v18, v20, *((_DWORD *)Context + 14), v18, v21, v20, v17);
          }
          StorpCSEntryTelemetry((__int64)Context);
        }
      }
      else if ( !v7 )
      {
        v22 = *((_BYTE *)Context + 108);
        if ( (v22 & 1) != 0 )
        {
          *((_BYTE *)Context + 108) = v22 & 0xFE;
          LODWORD(v54) = RaidAdapterGetSystemPowerHint((__int64)Context, v12, v13, v14);
          v24 = RaidAdapterGetSystemPowerResumeLatency(v54, v23, (unsigned int)v54);
          HIDWORD(v54) = v24;
          if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
          {
            McTemplateK0qqqqq_EtwWriteTransfer(v26, v25, v27, *((_DWORD *)Context + 14), v25, v28, v27, v24);
          }
          StorpCSExitTelemetry((__int64)Context, v25, v27);
        }
      }
      if ( (qword_140177448 & 0x100) != 0 )
      {
        RaidLogPower(
          (__int64)Context,
          51,
          (int)v54,
          HIDWORD(v54),
          *((unsigned int *)Context + 1523),
          *((unsigned int *)Context + 1260));
      }
      goto LABEL_22;
    }
    return 3221225485LL;
  }
  v32 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_DISK_MAX_POWER.Data1;
  if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_DISK_MAX_POWER.Data1 )
  {
    v32 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_DISK_MAX_POWER.Data4;
  }
  if ( !v32 )
  {
    if ( ValueLength >= 4 && Value )
    {
      v47 = *Value;
      if ( v47 <= 0x64 )
      {
        RaidAdapterSetMaxOperationalPower((__int64)Context, &v47, 1, 1u);
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  v33 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
  if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
  {
    v33 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
  }
  if ( !v33 )
  {
    if ( ValueLength != 4 || !Value )
    {
      return 3221225485LL;
    }
    v34 = *Value;
    if ( ((*((_BYTE *)Context + 111) & 8) != 0) == (*Value != 0) )
    {
      return 0LL;
    }
    v8 = (char *)(Context + 47);
    if ( !RaidIsAdapterControlSupported((__int64)(Context + 47), 12) || !RaidAdapterSystemPowerHintsEnabled(Context) )
    {
      return 0LL;
    }
    v36 = RaidAdapterGetSystemPowerHint(v35);
    v37 = v36;
    v38 = RaidAdapterGetSystemPowerResumeLatency(v36);
    v41 = *((_BYTE *)Context + 111);
    v42 = v38;
    v52 = 1;
    v53 = 16;
    if ( v34 )
    {
      if ( (v41 & 8) == 0 )
      {
        v43 = v41 | 8;
LABEL_43:
        *((_BYTE *)Context + 111) = v43;
        LODWORD(v54) = RaidAdapterGetSystemPowerHint((__int64)Context);
        HIDWORD(v54) = RaidAdapterGetSystemPowerResumeLatency(v54);
      }
    }
    else if ( (v41 & 8) != 0 )
    {
      v43 = v41 & 0xF7;
      goto LABEL_43;
    }
    if ( (qword_140177448 & 0x100) != 0 )
    {
      RaidLogPower(
        (__int64)Context,
        52,
        (int)v54,
        HIDWORD(v54),
        *((unsigned int *)Context + 1523),
        *((unsigned int *)Context + 1260));
    }
    v44 = Context[786];
    if ( v44 )
    {
      StorProcessDripsCallbackForDlrm(v44);
    }
    if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(v44, v39, v40, *((_DWORD *)Context + 14), v37, v42, v54, SBYTE4(v54));
    }
LABEL_22:
    v29 = &v52;
    v30 = 12LL;
    v31 = v8;
LABEL_54:
    RaCallMiniportAdapterControl((__int64)v31, v30, (__int64)v29);
    return 0LL;
  }
  v46 = *SettingGuid;
  v49 = Value;
  v50 = ValueLength;
  v48 = v46;
  if ( RaidIsAdapterControlSupported((__int64)(Context + 47), 5) )
  {
    v29 = (int *)&v48;
    v30 = 5LL;
    v31 = (char *)(Context + 47);
    goto LABEL_54;
  }
  return 0LL;
}
