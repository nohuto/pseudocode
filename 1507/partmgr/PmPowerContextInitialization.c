/*
 * XREFs of PmPowerContextInitialization @ 0x1C0007E20
 * Callers:
 *     PmPowerCounterEnable @ 0x1C00081E0 (PmPowerCounterEnable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     PmQueryDWORDValueKey @ 0x1C00082D8 (PmQueryDWORDValueKey.c)
 */

__int64 __fastcall PmPowerContextInitialization(_WORD *a1, int a2)
{
  NTSTATUS DWORDValueKey; // ebx
  int v4; // edx
  const WCHAR *v5; // rdx
  _DWORD *v6; // rdi
  unsigned int v7; // esi
  _QWORD *v8; // r14
  __int64 v9; // rdi
  int v10; // esi
  unsigned int v11; // r14d
  HANDLE v12; // rcx
  unsigned int v13; // eax
  int v15; // [rsp+28h] [rbp-E0h]
  HANDLE Handle; // [rsp+30h] [rbp-D8h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B8h] BYREF
  _UNICODE_STRING String; // [rsp+80h] [rbp-88h] BYREF
  HANDLE v21; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v22[10]; // [rsp+98h] [rbp-70h] BYREF
  char v23; // [rsp+E8h] [rbp-20h] BYREF

  v22[0] = L"SmallRandomReadPowerMw";
  v22[1] = L"SmallRandomWritePowerMw";
  v22[2] = L"SmallSequentialReadPowerMw";
  v22[3] = L"SmallSequentialWritePowerMw";
  v22[4] = L"LargeRandomReadPowerMw";
  v22[5] = L"LargeRandomWritePowerMw";
  v22[6] = L"LargeSequentialReadPowerMw";
  v22[7] = L"LargeSequentialWritePowerMw";
  v22[8] = L"FlushPowerMw";
  KeyHandle = 0LL;
  DWORDValueKey = 0;
  Handle = 0LL;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return (unsigned int)DWORDValueKey;
      v5 = (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\HDD";
    }
    else
    {
      v5 = (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\SSD";
    }
  }
  else
  {
    v5 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\SD";
  }
  RtlInitUnicodeString(&DestinationString, v5);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DWORDValueKey = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( DWORDValueKey >= 0 )
  {
    v6 = a1 + 84;
    v7 = 0;
    v8 = v22;
    while ( 1 )
    {
      DWORDValueKey = PmQueryDWORDValueKey(KeyHandle);
      if ( DWORDValueKey < 0 )
        break;
      ++v7;
      *v6 = v15;
      ++v8;
      ++v6;
      if ( v7 >= 9 )
      {
        DWORDValueKey = PmQueryDWORDValueKey(KeyHandle);
        if ( DWORDValueKey >= 0 )
        {
          *a1 = v15;
          if ( (unsigned __int16)(v15 - 1) > 4u )
          {
            DWORDValueKey = -1073741811;
          }
          else
          {
            RtlInitUnicodeString(&DestinationString, L"IdleState");
            ObjectAttributes.RootDirectory = KeyHandle;
            ObjectAttributes.Attributes = 576;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Length = 48;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            DWORDValueKey = ZwOpenKey(&v21, 0x20019u, &ObjectAttributes);
            if ( DWORDValueKey >= 0 )
            {
              v9 = 0LL;
              v10 = 0;
              String.MaximumLength = 28;
              String.Buffer = (PWCH)&v23;
              if ( *a1 )
              {
                while ( 1 )
                {
                  v11 = v10 + 1;
                  String.Length = 26;
                  DWORDValueKey = RtlIntegerToUnicodeString(v10 + 1, 0xAu, &String);
                  if ( DWORDValueKey < 0 )
                    break;
                  ObjectAttributes.RootDirectory = v21;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &String;
                  ObjectAttributes.Attributes = 576;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  DWORDValueKey = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
                  if ( DWORDValueKey < 0 )
                    break;
                  v9 = (__int64)&a1[16 * v10 + 4];
                  DWORDValueKey = PmQueryDWORDValueKey(Handle);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)v9 = (unsigned int)(10000 * v15);
                  DWORDValueKey = PmQueryDWORDValueKey(Handle);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)(v9 + 8) = (unsigned int)(10000 * v15);
                  DWORDValueKey = PmQueryDWORDValueKey(Handle);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)(v9 + 16) = (unsigned int)(10000 * v15);
                  DWORDValueKey = PmQueryDWORDValueKey(Handle);
                  if ( DWORDValueKey < 0 )
                    break;
                  v12 = Handle;
                  *(_DWORD *)(v9 + 24) = v15;
                  ZwClose(v12);
                  v13 = (unsigned __int16)*a1;
                  ++v10;
                  Handle = 0LL;
                  if ( v11 >= v13 )
                    goto LABEL_22;
                }
              }
              else
              {
LABEL_22:
                *(_QWORD *)(v9 + 16) = -1LL;
              }
            }
          }
        }
        break;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)DWORDValueKey;
}
