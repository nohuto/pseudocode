/*
 * XREFs of RtlpMuiRegCreateAndLoadRegistryInfo
 * Callers:
 *     LdrpSetThreadPreferredLangList
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitializeLangRegistryInfo
 *     RtlUpdateProcessRegistryInfo
 * Callees:
 *     _RtlpMuiRegAddNeutralToInstalled
 *     _RtlpMuiRegDeserializeRegistryInfo
 *     _RtlpMuiRegLoadInstalled
 *     DbgPrint
 *     GetGlobalizationUserModelType
 *     NtClose
 *     NtOpenKey
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlOpenCurrentUser
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegCreateRegistryInfo
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegLoadLicInformation
 *     RtlpSetProcUserMachineLangList
 *     wcslen
 *     ZwGetMUIRegistryInfo
 */

__int64 __fastcall RtlpMuiRegCreateAndLoadRegistryInfo(_QWORD *a1)
{
  _DWORD *v2; // rbx
  PVOID Heap_0; // rax
  void *v4; // rsi
  int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  _DWORD *RegistryInfo; // rax
  int LicInformation; // eax
  int Installed; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  size_t v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int128 v19; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  ULONG DataSize; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE KeyHandle; // [rsp+B8h] [rbp+58h] BYREF

  v2 = 0LL;
  v22 = 0LL;
  if ( !a1 || *a1 )
  {
    v5 = -1073741811;
    goto LABEL_48;
  }
  DataSize = 0;
  if ( ZwGetMUIRegistryInfo(0, &DataSize, 0LL) >= 0 )
  {
    if ( !DataSize )
    {
      goto LABEL_52;
    }
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, DataSize);
    v4 = Heap_0;
    if ( !Heap_0 )
    {
      goto LABEL_52;
    }
    if ( ZwGetMUIRegistryInfo(0, &DataSize, Heap_0) >= 0
      && (int)RtlpMuiRegDeserializeRegistryInfo((__int64)v4, DataSize, &v22) >= 0 )
    {
      v2 = (_DWORD *)v22;
      v5 = RtlpMuiRegAddNeutralToInstalled(v22);
      if ( v5 >= 0 )
      {
        if ( !*((_QWORD *)v2 + 5) )
        {
          goto LABEL_42;
        }
        Handle = 0LL;
        v19 = 0LL;
        KeyHandle = 0LL;
        v6 = GetGlobalizationUserModelType() - 1;
        if ( v6 )
        {
          v8 = v6 - 1;
          if ( v8 )
          {
            if ( v8 == 1 )
            {
              LODWORD(v22) = 0;
              v9 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, v7, &Handle, &v22);
              goto LABEL_32;
            }
LABEL_42:
            v22 = 0LL;
            if ( v2 )
            {
              RtlpMuiRegFreeRegistryInfo((__int64)v2, 8u);
              if ( (int)RtlpLoadLanguageConfigList(8u, (void **)&v22, (__int64)v2) >= 0 )
              {
                v17 = v22;
                if ( v22 )
                {
                  *v2 |= 8u;
                  *((_QWORD *)v2 + 6) = v17;
                }
                RtlpMuiRegFreeRegistryInfo((__int64)v2, 0x20u);
                if ( (int)RtlpSetProcUserMachineLangList((__int64)v2, 1u) >= 0 )
                {
                  RtlpMuiRegFreeRegistryInfo((__int64)v2, 0x10u);
                  RtlpSetProcUserMachineLangList((__int64)v2, 0);
                }
              }
            }
            goto LABEL_48;
          }
          v9 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &Handle);
        }
        else
        {
          v9 = RtlOpenCurrentUser(0x2000000u, &Handle);
        }
LABEL_32:
        if ( v9 >= 0 )
        {
          *(_QWORD *)&v19 = 0LL;
          *((_QWORD *)&v19 + 1) = L"Control Panel\\Desktop\\MuiCached\\MachineLanguageConfiguration";
          v15 = 2 * wcslen(L"Control Panel\\Desktop\\MuiCached\\MachineLanguageConfiguration");
          *(_QWORD *)&ObjectAttributes.Length = 48LL;
          *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
          KeyHandle = 0LL;
          if ( v15 >= 0xFFFE )
          {
            LOWORD(v15) = -4;
          }
          LOWORD(v19) = v15;
          WORD1(v19) = v15 + 2;
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v19;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
          {
            v22 = 0LL;
            if ( v2 )
            {
              RtlpMuiRegFreeRegistryInfo((__int64)v2, 4u);
              if ( (int)RtlpLoadLanguageConfigList(4u, (void **)&v22, (__int64)v2) >= 0 )
              {
                v16 = v22;
                if ( v22 )
                {
                  *v2 |= 4u;
                  *((_QWORD *)v2 + 5) = v16;
                }
              }
            }
            NtClose(KeyHandle);
          }
          NtClose(Handle);
        }
        goto LABEL_42;
      }
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  RegistryInfo = RtlpMuiRegCreateRegistryInfo();
  v2 = RegistryInfo;
  if ( !RegistryInfo )
  {
LABEL_52:
    v5 = -1073741801;
    goto LABEL_48;
  }
  v22 = 0LL;
  LicInformation = RtlpMuiRegLoadLicInformation((__int64)RegistryInfo);
  if ( LicInformation < 0 )
  {
    DbgPrint("*** RtlpMuiRegLoadLicInformation failed with status %x", LicInformation);
  }
  Installed = RtlpMuiRegLoadInstalled((__int64)v2);
  if ( Installed >= 0 )
  {
    RtlpMuiRegFreeRegistryInfo((__int64)v2, 4u);
    Installed = RtlpLoadLanguageConfigList(4u, (void **)&v22, (__int64)v2);
    if ( Installed >= 0 )
    {
      v13 = v22;
      if ( v22 )
      {
        *v2 |= 4u;
        *((_QWORD *)v2 + 5) = v13;
        v22 = 0LL;
      }
      RtlpMuiRegFreeRegistryInfo((__int64)v2, 8u);
      Installed = RtlpLoadLanguageConfigList(8u, (void **)&v22, (__int64)v2);
      if ( Installed >= 0 )
      {
        v14 = v22;
        if ( v22 )
        {
          *v2 |= 8u;
          *((_QWORD *)v2 + 6) = v14;
        }
        RtlpMuiRegFreeRegistryInfo((__int64)v2, 0x20u);
        Installed = RtlpSetProcUserMachineLangList((__int64)v2, 1u);
        if ( Installed >= 0 )
        {
          RtlpMuiRegFreeRegistryInfo((__int64)v2, 0x10u);
          Installed = RtlpSetProcUserMachineLangList((__int64)v2, 0);
        }
      }
    }
  }
  v5 = 0;
  if ( Installed < 0 )
  {
    v5 = Installed;
  }
  if ( v5 < 0 )
  {
    RtlpMuiRegFreeRegistryInfo((__int64)v2, 0xFFFu);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v2);
    v2 = 0LL;
  }
  else
  {
    v5 = 0;
    v2[3] = SharedUserData.LangGenerationCount;
  }
LABEL_48:
  *a1 = v2;
  return (unsigned int)v5;
}
