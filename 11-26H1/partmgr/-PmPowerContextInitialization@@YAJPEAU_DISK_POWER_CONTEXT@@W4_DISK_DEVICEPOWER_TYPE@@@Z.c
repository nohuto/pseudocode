/*
 * XREFs of ?PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z @ 0x14000DE14
 * Callers:
 *     ?PmPowerCounterEnable@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E234 (-PmPowerCounterEnable@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     ?PmQueryDWORDValueKey@@YAJPEAXPEBGPEAK@Z @ 0x14000E2C8 (-PmQueryDWORDValueKey@@YAJPEAXPEBGPEAK@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

__int64 __fastcall PmPowerContextInitialization(_WORD *a1, int a2)
{
  HANDLE v3; // rcx
  NTSTATUS v4; // ebx
  int v5; // edx
  int v6; // edx
  const wchar_t *v7; // rdx
  __int64 v8; // rdi
  unsigned int *v9; // rsi
  __int16 v10; // ax
  char *v11; // rdi
  unsigned int v12; // esi
  unsigned int v13; // r15d
  __int64 v14; // rdi
  _WORD *v15; // rsi
  HANDLE v16; // rcx
  unsigned int v18; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-D8h] BYREF
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v23; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING String; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v25[10]; // [rsp+90h] [rbp-70h]
  char v26; // [rsp+E0h] [rbp-20h] BYREF

  v23 = 0LL;
  v18 = 0;
  v25[0] = L"SmallRandomReadPowerMw";
  v3 = 0LL;
  v25[1] = L"SmallRandomWritePowerMw";
  v4 = 0;
  KeyHandle = 0LL;
  v25[2] = L"SmallSequentialReadPowerMw";
  v25[3] = L"SmallSequentialWritePowerMw";
  v25[4] = L"LargeRandomReadPowerMw";
  v25[5] = L"LargeRandomWritePowerMw";
  v25[6] = L"LargeSequentialReadPowerMw";
  v25[7] = L"LargeSequentialWritePowerMw";
  v25[8] = L"FlushPowerMw";
  Handle = 0LL;
  DestinationString = 0LL;
  String = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
          goto LABEL_31;
        v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\NVME";
      }
      else
      {
        v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\HDD";
      }
    }
    else
    {
      v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\SSD";
    }
  }
  else
  {
    v7 = (const wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\SD";
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)v7);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v9 = (unsigned int *)(a1 + 84);
    while ( (unsigned int)v8 < 9 )
    {
      v4 = PmQueryDWORDValueKey(KeyHandle, v25[v8], &v18);
      if ( v4 < 0 )
        goto LABEL_28;
      v8 = (unsigned int)(v8 + 1);
      *v9++ = v18;
    }
    v4 = PmQueryDWORDValueKey(KeyHandle, L"IdleStatesNumber", &v18);
    if ( v4 >= 0 )
    {
      v10 = v18;
      *a1 = v18;
      if ( (unsigned __int16)(v10 - 1) > 4u )
      {
        v4 = -1073741811;
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, L"IdleState");
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Attributes = 576;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v4 = ZwOpenKey(&v23, 0x20019u, &ObjectAttributes);
        if ( v4 >= 0 )
        {
          v11 = 0LL;
          String.MaximumLength = 28;
          v12 = 0;
          String.Buffer = (PWCH)&v26;
          while ( v12 < (unsigned __int16)*a1 )
          {
            v13 = v12 + 1;
            String.Length = 26;
            v4 = RtlIntegerToUnicodeString(v12 + 1, 0xAu, &String);
            if ( v4 < 0 )
              goto LABEL_28;
            ObjectAttributes.RootDirectory = v23;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &String;
            ObjectAttributes.Attributes = 576;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v4 = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
            if ( v4 < 0 )
              goto LABEL_28;
            v4 = PmQueryDWORDValueKey(Handle, L"IdleExitLatencyMs", &v18);
            if ( v4 < 0 )
              goto LABEL_28;
            v14 = 16LL * v12;
            v15 = &a1[v14];
            *(_QWORD *)&a1[v14 + 4] = 10000 * v18;
            v4 = PmQueryDWORDValueKey(Handle, L"IdleExitEnergyMicroJoules", &v18);
            if ( v4 < 0 )
              goto LABEL_28;
            *((_QWORD *)v15 + 2) = 10000 * v18;
            v4 = PmQueryDWORDValueKey(Handle, L"IdleTimeLengthMs", &v18);
            if ( v4 < 0 )
              goto LABEL_28;
            *((_QWORD *)v15 + 3) = 10000 * v18;
            v4 = PmQueryDWORDValueKey(Handle, L"IdlePowerMw", &v18);
            if ( v4 < 0 )
              goto LABEL_28;
            v16 = Handle;
            v11 = (char *)a1 + ((v14 * 2) | 8);
            *((_DWORD *)v15 + 8) = v18;
            ZwClose(v16);
            Handle = 0LL;
            v12 = v13;
          }
          *((_QWORD *)v11 + 2) = -1LL;
        }
      }
    }
  }
LABEL_28:
  if ( Handle )
    ZwClose(Handle);
  v3 = KeyHandle;
LABEL_31:
  if ( v3 )
    ZwClose(v3);
  return (unsigned int)v4;
}
