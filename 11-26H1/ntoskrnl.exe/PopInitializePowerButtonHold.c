/*
 * XREFs of PopInitializePowerButtonHold
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopInitializeWorkItem
 *     PopPowerButtonBugcheckConfigure
 *     RtlGetPersistedStateLocation
 *     RtlInitUnicodeString
 *     RtlIsStateSeparationEnabled
 *     ZwOpenKey
 */

void __fastcall PopInitializePowerButtonHold(int a1)
{
  char v1; // bl
  struct _KLOCK_ENTRIES *v2; // r9
  struct _KLOCK_ENTRIES *v3; // r9
  _BYTE v4[8]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  ULONG BufferLengthOut[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[264]; // [rsp+A0h] [rbp-60h] BYREF

  KeyHandle = 0LL;
  v4[0] = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( !a1 )
  {
    PopPowerButtonBugcheckConfig = 0;
    PopPowerButtonLiveDumpConfig = 0;
    PopPowerButtonBugcheckLock = 0LL;
    memset_0(&unk_140F0D528, 0, 0xE8uLL);
    memset_0(&PopPowerButtonTriageBlock, 0, 0xA0uLL);
    LODWORD(PopPowerButtonTriageBlock) = 2;
    qword_140F0D4B0 = (__int64)&PopBlackBoxEntries;
    qword_140F0D490 = 0LL;
    word_140F0D498 = 0;
    dword_140F0D49C = 0;
    byte_140F0D4A0 = 0;
    qword_140F0D4A4 = 0LL;
    dword_140F0D4B8 = 26;
    PopPowerButtonHold = 0LL;
    PopInitializeWorkItem((__int64)&unk_140F0D5B0, (__int64)PopPowerButtonWorkCallback, 0LL);
    return;
  }
  if ( a1 == 1 )
  {
    if ( RtlIsStateSeparationEnabled() )
    {
      v1 = 0;
      if ( RtlGetPersistedStateLocation(
             L"PowerButton",
             0LL,
             0LL,
             LocationTypeRegistry,
             SourceString,
             0x208u,
             BufferLengthOut) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&KeyHandle, 0x11u, &ObjectAttributes) >= 0 )
        {
          qword_140F0D4F8 = (__int64)KeyHandle;
          qword_140F0D4F0 = (__int64)PopPowerButtonBugcheckWatchCallback;
          *(_QWORD *)PopPowerButtonBugcheckWatchWorkItem = 0LL;
          PopPowerButtonBugcheckConfigure(KeyHandle, 1, v4, v2);
          if ( v4[0] )
          {
            return;
          }
        }
      }
    }
    else
    {
      v1 = 1;
    }
    RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\CONTROL\\POWER");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, 0x11u, &ObjectAttributes) >= 0 )
    {
      if ( v1 )
      {
        qword_140F0D4F0 = (__int64)PopPowerButtonBugcheckWatchCallback;
        qword_140F0D4F8 = (__int64)KeyHandle;
        *(_QWORD *)PopPowerButtonBugcheckWatchWorkItem = 0LL;
      }
      PopPowerButtonBugcheckConfigure(KeyHandle, v1, v4, v3);
    }
  }
}
