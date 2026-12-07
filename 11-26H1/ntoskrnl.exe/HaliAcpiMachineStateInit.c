/*
 * XREFs of HaliAcpiMachineStateInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpHvSetSleepStateProperty
 *     HalpInterruptModel
 *     HalpIsXboxNanovisorPresent
 *     ZwPowerInformation
 */

int __fastcall HaliAcpiMachineStateInit(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v5; // di
  int v6; // eax
  _DWORD *v7; // rdx
  __int64 (__fastcall *v8)(unsigned int, __int64 (__fastcall *)(__int64), __int64, int, volatile signed __int32 *); // rax
  char v9; // cl
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // cl
  int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // cl
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // eax
  char v28; // cl
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int128 InputBuffer; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35; // [rsp+40h] [rbp-10h]

  v35 = 0LL;
  v5 = 0;
  InputBuffer = 0LL;
  HalpWakeupState = 1;
  v6 = HalpInterruptModel(a1, a2, a3, a4);
  *v7 = v6;
  if ( a1[9] && !HalpDisableHibernate )
  {
    v5 = HalpIsXboxNanovisorPresent() == 0;
  }
  v8 = HaliAcpiSleep;
  if ( *a1 )
  {
    v9 = a1[1];
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    v10 = a1[2] & 0xF;
    LODWORD(InputBuffer) = 0;
    BYTE4(InputBuffer) = 1;
    v35 = v9 & 0xF | (16 * (v10 | 0x510));
    ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      LOBYTE(v12) = a1[2];
      LOBYTE(v11) = a1[1];
      HalpHvSetSleepStateProperty(1LL, v11, v12);
    }
    v8 = HaliAcpiSleep;
  }
  if ( !HalpWakeVector )
  {
    goto LABEL_22;
  }
  if ( a1[3] )
  {
    v13 = a1[4];
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    v14 = a1[5] & 0xF;
    LODWORD(InputBuffer) = 1;
    BYTE4(InputBuffer) = 1;
    v15 = v13 & 0xF | (16 * (v14 | 0x520));
    if ( !HalpHvSleepEnlightenedCpuManager )
    {
      v15 |= 0x12000u;
    }
    v35 = v15;
    LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      LOBYTE(v17) = a1[5];
      LOBYTE(v16) = a1[4];
      LODWORD(v8) = HalpHvSetSleepStateProperty(2LL, v16, v17);
    }
  }
  if ( !a1[6] )
  {
    goto LABEL_22;
  }
  v18 = a1[7];
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  v19 = a1[8] & 0xF;
  LODWORD(InputBuffer) = 2;
  BYTE4(InputBuffer) = 1;
  v20 = v18 & 0xF | (16 * (v19 | 0x530));
  if ( !HalpHvSleepEnlightenedCpuManager )
  {
    v20 |= 0x32000u;
  }
  v35 = v20;
  LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  if ( HalpHvSleepEnlightenedCpuManager )
  {
    LOBYTE(v22) = a1[8];
    LOBYTE(v21) = a1[7];
    LODWORD(v8) = HalpHvSetSleepStateProperty(3LL, v21, v22);
  }
  if ( a1[6] )
  {
    if ( !v5 )
    {
      goto LABEL_26;
    }
    v23 = a1[8] & 0xF | 0x3740LL;
    BYTE4(InputBuffer) = (unsigned __int8)dword_140FBC130 >> 7;
    v24 = a1[7] & 0xF | (unsigned __int64)(16 * v23);
    LODWORD(InputBuffer) = 6;
    v35 = v24;
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  }
  else
  {
LABEL_22:
    if ( !v5 )
    {
      goto LABEL_26;
    }
  }
  v25 = a1[10] & 0xF;
  BYTE4(InputBuffer) = (unsigned __int8)dword_140FBC130 >> 7;
  v26 = a1[11] & 0xF;
  LODWORD(InputBuffer) = 3;
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  v27 = v25 | (16 * (v26 | 0x540));
  if ( !HalpHvSecureCpuResume )
  {
    v27 |= 0x10000u;
  }
  v35 = v27;
  LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
LABEL_26:
  if ( !a1[12] )
  {
    if ( !HalFirmwareTypeEfi )
    {
      goto LABEL_32;
    }
    goto LABEL_31;
  }
  if ( (HalpPlatformFlags & 1) == 0 )
  {
LABEL_31:
    HalpShutdownContext = 0;
    v35 = 0LL;
    *(_QWORD *)&InputBuffer = 4LL;
    *((_QWORD *)&InputBuffer + 1) = HalpLegacyShutdown;
    LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    goto LABEL_32;
  }
  v28 = a1[13];
  v29 = a1[14] & 0xF | 0x850;
  LODWORD(InputBuffer) = 4;
  v30 = v28 & 0xF | (unsigned int)(16 * v29);
  BYTE4(InputBuffer) = 0;
  HalpShutdownContext = v30;
  v35 = v30;
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  if ( !HalpHvSleepEnlightenedCpuManager )
  {
    return (int)v8;
  }
  LOBYTE(v32) = a1[14];
  LOBYTE(v31) = a1[13];
  LODWORD(v8) = HalpHvSetSleepStateProperty(5LL, v31, v32);
LABEL_32:
  if ( HalpHvSleepEnlightenedCpuManager )
  {
    LODWORD(v8) = HalpHvSetSleepStateProperty(6LL, 0LL, 0LL);
  }
  return (int)v8;
}
