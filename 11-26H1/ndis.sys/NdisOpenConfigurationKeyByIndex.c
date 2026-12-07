/*
 * XREFs of NdisOpenConfigurationKeyByIndex
 * Callers:
 *     ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 * Callees:
 *     NdisOpenConfigurationKeyByName
 *     ndisOpenProtocolSubkey
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisOpenConfigurationKeyByIndex(
        PNDIS_STATUS Status,
        NDIS_HANDLE ConfigurationHandle,
        ULONG Index,
        PNDIS_STRING KeyName,
        PNDIS_HANDLE KeyHandle)
{
  PVOID *v9; // r14
  int v10; // eax
  void *v11; // rbp
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v13; // rsi
  NTSTATUS v14; // eax
  unsigned __int16 v15; // ax
  UNICODE_STRING SubKeyName; // [rsp+30h] [rbp-38h] BYREF
  ULONG Length; // [rsp+78h] [rbp+10h] BYREF

  Length = 0;
  SubKeyName = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x1Au,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigurationHandle,
      *(_QWORD *)&SubKeyName.Length,
      SubKeyName.Buffer);
  }
  v9 = KeyHandle;
  *KeyHandle = 0LL;
  if ( (*(_DWORD *)(*((_QWORD *)ConfigurationHandle + 2) + 16LL) & 2) == 0
    || *((_QWORD *)ConfigurationHandle + 4)
    || (v10 = ndisOpenProtocolSubkey((__int64)ConfigurationHandle), *Status = v10, v10 >= 0) )
  {
    v11 = (void *)*((_QWORD *)ConfigurationHandle + 4);
    Length = 280;
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x118uLL, '  DN');
    v13 = Pool2;
    if ( Pool2 )
    {
      v14 = ZwEnumerateKey(v11, Index, KeyBasicInformation, Pool2, Length, &Length);
      *Status = v14;
      if ( v14 >= 0 )
      {
        SubKeyName.MaximumLength = v13[6];
        SubKeyName.Length = SubKeyName.MaximumLength;
        SubKeyName.Buffer = v13 + 8;
        NdisOpenConfigurationKeyByName(Status, ConfigurationHandle, &SubKeyName, v9);
        if ( !*Status )
        {
          v15 = SubKeyName.Length;
          KeyName->MaximumLength = SubKeyName.Length;
          KeyName->Length = v15;
          KeyName->Buffer = (wchar_t *)((char *)*v9 + 176);
        }
      }
      ExFreePoolWithTag(v13, 0);
    }
    else
    {
      *Status = -1073741670;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x1Bu,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigurationHandle);
  }
}
