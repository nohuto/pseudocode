/*
 * XREFs of ?GetSpriteFillColorOverrideForCurrentProcess@@YAKXZ
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 GetSpriteFillColorOverrideForCurrentProcess(void)
{
  unsigned int Buffer_high; // esi
  char v1; // r13
  __int64 v2; // rdx
  WCHAR *v3; // rcx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  __int64 CurrentProcess; // rax
  unsigned int *v7; // rbx
  unsigned __int64 ULong64FromUser; // rax
  unsigned __int64 v9; // rdx
  ULONG64 v10; // r8
  int Length; // eax
  _WORD *v12; // rcx
  __int64 v13; // r8
  WCHAR *v14; // rax
  _WORD *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r15
  WCHAR *v18; // r8
  int v19; // edx
  __int64 v20; // rax
  WCHAR v21; // r10
  volatile void *Address; // [rsp+38h] [rbp-320h] BYREF
  ULONG ResultLength[4]; // [rsp+40h] [rbp-318h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-308h] BYREF
  int v26; // [rsp+60h] [rbp-2F8h]
  _WORD *v27; // [rsp+68h] [rbp-2F0h]
  __int64 v28; // [rsp+70h] [rbp-2E8h]
  WCHAR *v29; // [rsp+78h] [rbp-2E0h]
  __int64 v30; // [rsp+80h] [rbp-2D8h]
  __int64 v31; // [rsp+88h] [rbp-2D0h]
  __int64 v32; // [rsp+90h] [rbp-2C8h]
  WCHAR *v33; // [rsp+98h] [rbp-2C0h]
  __int64 v34; // [rsp+A0h] [rbp-2B8h]
  _WORD *v35; // [rsp+A8h] [rbp-2B0h]
  __int64 v36; // [rsp+B0h] [rbp-2A8h]
  __int64 v37; // [rsp+B8h] [rbp-2A0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-298h] BYREF
  UNICODE_STRING KeyValueInformation; // [rsp+100h] [rbp-258h] BYREF
  WCHAR SourceString[264]; // [rsp+120h] [rbp-238h] BYREF

  Buffer_high = 0;
  v1 = 0;
  v2 = 260LL;
  v3 = SourceString;
  do
  {
    if ( v2 == -2147483386 )
    {
      break;
    }
    v4 = *(WCHAR *)((char *)v3
                  + (char *)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Image File Execution Options\\"
                  - (char *)SourceString);
    if ( !v4 )
    {
      break;
    }
    *v3++ = v4;
    --v2;
  }
  while ( v2 );
  v5 = v3 - 1;
  if ( v2 )
  {
    v5 = v3;
  }
  *v5 = 0;
  v27 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v3, v2);
  Address = (volatile void *)PsGetProcessPeb(CurrentProcess);
  v31 = 1LL;
  ProbeForRead(Address, 1uLL, 1u);
  v7 = (unsigned int *)*((_QWORD *)Address + 4);
  v32 = 1LL;
  ProbeForRead(v7, 1uLL, 1u);
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  *(_DWORD *)&DestinationString.Length = RtlReadULongFromUser(v7 + 24);
  ULong64FromUser = RtlReadULong64FromUser(v7 + 26);
  v9 = ULong64FromUser;
  DestinationString.Buffer = (PWCH)ULong64FromUser;
  KeyValueInformation = DestinationString;
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v10 = ULong64FromUser + DestinationString.Length + 2LL;
  if ( v10 <= ULong64FromUser || v10 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( DestinationString.Length > DestinationString.MaximumLength || (DestinationString.Length & 1) != 0 )
  {
    if ( (DestinationString.Length & 1) != 0 )
    {
      LODWORD(Address) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 383);
    }
    ExRaiseAccessViolation();
  }
  Length = DestinationString.Length;
  v12 = (_WORD *)(v9 + DestinationString.Length);
  v27 = v12;
  while ( Length )
  {
    v15 = v12 - 1;
    if ( *(v12 - 1) == 92 )
    {
      break;
    }
    --v12;
    v27 = v15;
    Length -= 2;
  }
  v28 = 0LL;
  v13 = 260LL;
  v34 = 260LL;
  v14 = SourceString;
  v33 = SourceString;
  while ( v13 && *v14 )
  {
    v33 = ++v14;
    v34 = --v13;
  }
  v19 = 0;
  if ( !v13 )
  {
    v19 = -1073741811;
  }
  if ( v19 < 0 )
  {
    v28 = 0LL;
  }
  else
  {
    v28 = 260 - v13;
  }
  if ( v19 >= 0 )
  {
    v16 = 2147483646LL;
    v37 = 2147483646LL;
    v35 = v12;
    v17 = 260 - v28;
    v36 = 260 - v28;
    v18 = &SourceString[v28];
    v29 = v18;
    v19 = 0;
    v20 = 0LL;
    v30 = 0LL;
    while ( v17 )
    {
      if ( !v16 )
      {
        goto LABEL_26;
      }
      v21 = *v12;
      if ( !*v12 )
      {
        goto LABEL_26;
      }
      v35 = ++v12;
      *v18++ = v21;
      v29 = v18;
      v36 = --v17;
      v37 = --v16;
      v30 = ++v20;
    }
    v29 = --v18;
    v30 = v20 - 1;
    v19 = -2147483643;
LABEL_26:
    *v18 = 0;
  }
  v26 = v19;
  if ( v19 >= 0 )
  {
    DestinationString = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    Address = 0LL;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey((PHANDLE)&Address, KEY_READ, &ObjectAttributes) >= 0 )
    {
      ResultLength[0] = 0;
      RtlInitUnicodeString(&DestinationString, L"SpriteFillColor");
      if ( ZwQueryValueKey(
             (HANDLE)Address,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             ResultLength) >= 0
        && *(_DWORD *)(&KeyValueInformation.MaximumLength + 1) == 4
        && LODWORD(KeyValueInformation.Buffer) == 4 )
      {
        Buffer_high = HIDWORD(KeyValueInformation.Buffer);
        v1 = 1;
      }
      ZwClose((HANDLE)Address);
    }
  }
  if ( v1 && Buffer_high )
  {
    if ( (Buffer_high & 0xFF000000) != 0 )
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1;
  }
  return Buffer_high;
}
