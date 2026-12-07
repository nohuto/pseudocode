/*
 * XREFs of CmpCloneHwProfile
 * Callers:
 *     CmpCreateHardwareProfiles
 *     CmSetAcpiHwProfile
 * Callees:
 *     __security_check_cookie
 *     _wtoi
 *     CmCleanupThreadInfo
 *     CmpCopySyncTree
 *     CmpCreateHwProfileFriendlyName
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpRebuildKcbCache
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExUuidCreate
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     ObReferenceObjectByHandle
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringFromGUIDEx
 *     swprintf_s
 *     ZwClose
 *     ZwCreateKey
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 *     ZwQuerySecurityObject
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmpCloneHwProfile(
        void *a1,
        void *a2,
        void *a3,
        unsigned int a4,
        char a5,
        PHANDLE KeyHandle,
        unsigned int *a7)
{
  PVOID Pool2; // rdi
  PVOID v9; // r12
  NTSTATUS v11; // eax
  int v12; // ebx
  ULONG v13; // edi
  ULONG v14; // esi
  int v15; // eax
  unsigned int v16; // ebx
  HANDLE v17; // rcx
  _QWORD *v18; // rsi
  _QWORD *v19; // rdi
  __int64 v20; // rax
  ULONG_PTR v21; // rcx
  unsigned int v22; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  ULONG_PTR v26; // rcx
  unsigned int v27; // edx
  unsigned __int64 CellPaged; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int Data; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v36; // [rsp+68h] [rbp-98h] BYREF
  ULONG Disposition; // [rsp+70h] [rbp-90h] BYREF
  ULONG ResultLength; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  PVOID v40[2]; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v41; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING GuidString; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v45; // [rsp+E8h] [rbp-18h] BYREF
  _KAFFINITY_EX v46; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t Dst[64]; // [rsp+220h] [rbp+120h] BYREF

  Pool2 = 0LL;
  Object = a3;
  *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
  *KeyHandle = 0LL;
  *a7 = a4;
  Length = 0;
  v9 = a3;
  v36 = 0LL;
  Disposition = 0;
  DestinationString = 0LL;
  Data = 0;
  ValueName = 0LL;
  ResultLength = 0;
  *(_OWORD *)v40 = 0LL;
  v41 = 0LL;
  GuidString = 0LL;
  Handle = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  v45 = 0LL;
  memset(&v46, 0, 40);
  CmpInitializeDelayDerefContext(&v45);
  CmpInitializeThreadInfo(&v46);
  while ( *a7 < 0xC8 )
  {
    ++*a7;
    swprintf_s(Dst, 0x40uLL, L"%04d");
    RtlInitUnicodeString(&DestinationString, Dst);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwOpenKey(KeyHandle, 0x2001Fu, &ObjectAttributes);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( v11 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_60;
      }
      break;
    }
    ZwClose(*KeyHandle);
  }
  if ( ZwQuerySecurityObject(v9, 4u, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, '  MC');
    if ( Pool2 )
    {
      if ( ZwQuerySecurityObject(v9, 4u, Pool2, Length, &Length) < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = 0LL;
      }
    }
  }
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = Pool2;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v12 = ZwCreateKey(KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  v13 = 0;
  if ( v12 >= 0 )
  {
    if ( Disposition == 1 )
    {
      swprintf_s(Dst, 0x40uLL, L"Hardware Profiles\\%04d", *a7);
      RtlInitUnicodeString(&ValueName, Dst);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &ValueName;
      ObjectAttributes.RootDirectory = a1;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v12 = ZwCreateKey(&v36, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( v12 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"Hardware Profiles");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &ValueName;
        ObjectAttributes.RootDirectory = a1;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v12 = ZwOpenKey(&v41, KEY_READ, &ObjectAttributes);
        if ( v12 >= 0 )
        {
          v12 = ZwQueryKey(v41, KeyFullInformation, &v46.StaticBitmap[4], 0x100u, &ResultLength);
          if ( v12 >= 0 )
          {
            v14 = HIDWORD(v46.StaticBitmap[6]);
            v15 = -1;
            Data = -1;
            if ( HIDWORD(v46.StaticBitmap[6]) )
            {
              do
              {
                if ( ZwEnumerateKey(v41, v13, KeyBasicInformation, &v46.StaticBitmap[4], 0xFEu, &ResultLength) < 0 )
                {
                  break;
                }
                *((_WORD *)&v46.StaticBitmap[6] + ((unsigned __int64)HIDWORD(v46.StaticBitmap[5]) >> 1)) = 0;
                if ( wtoi((const wchar_t *)&v46.StaticBitmap[6]) )
                {
                  v16 = *a7;
                  if ( wtoi((const wchar_t *)&v46.StaticBitmap[6]) != v16 )
                  {
                    ValueName.Length = WORD2(v46.StaticBitmap[5]);
                    ObjectAttributes.Length = 48;
                    ValueName.MaximumLength = WORD2(v46.StaticBitmap[5]) + 2;
                    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                    ValueName.Buffer = (wchar_t *)&v46.StaticBitmap[6];
                    ObjectAttributes.RootDirectory = v41;
                    ObjectAttributes.ObjectName = &ValueName;
                    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                    if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) >= 0 )
                    {
                      RtlInitUnicodeString(&ValueName, L"PreferenceOrder");
                      if ( ZwQueryValueKey(
                             Handle,
                             &ValueName,
                             KeyValueFullInformation,
                             &v46.StaticBitmap[4],
                             0x100u,
                             &ResultLength) >= 0
                        && HIDWORD(v46.StaticBitmap[4]) == 4
                        && (*(_DWORD *)((char *)&v46.StaticBitmap[4] + LODWORD(v46.StaticBitmap[5])) > Data || Data == -1) )
                      {
                        Data = *(_DWORD *)((char *)&v46.StaticBitmap[4] + LODWORD(v46.StaticBitmap[5]));
                      }
                      ZwClose(Handle);
                    }
                    Handle = 0LL;
                  }
                }
                ++v13;
              }
              while ( v13 < v14 );
              v15 = Data;
              v9 = Object;
            }
            Data = v15 + 1;
            RtlInitUnicodeString(&ValueName, L"PreferenceOrder");
            ZwSetValueKey(v36, &ValueName, 0, 4u, &Data, 4u);
            if ( (int)CmpCreateHwProfileFriendlyName(a1, a5, *a7, (UNICODE_STRING *)v40) >= 0 )
            {
              RtlInitUnicodeString(&ValueName, L"FriendlyName");
              ZwSetValueKey(v36, &ValueName, 0, 1u, v40[1], LOWORD(v40[0]) + 2);
              RtlFreeAnsiString((PUNICODE_STRING)v40);
            }
            Data = 0;
            RtlInitUnicodeString(&ValueName, L"Aliasable");
            ZwSetValueKey(v36, &ValueName, 0, 4u, &Data, 4u);
            Data = 1;
            RtlInitUnicodeString(&ValueName, L"Cloned");
            ZwSetValueKey(v36, &ValueName, 0, 4u, &Data, 4u);
            if ( ExUuidCreate((UUID *)&v46.StaticBitmap[2]) >= 0
              && RtlStringFromGUIDEx((PGUID)&v46.StaticBitmap[2], &GuidString, 1u) >= 0 )
            {
              RtlInitUnicodeString(&ValueName, L"HwProfileGuid");
              ZwSetValueKey(v36, &ValueName, 0, 1u, GuidString.Buffer, GuidString.MaximumLength);
              RtlFreeAnsiString(&GuidString);
            }
            Object = 0LL;
            v12 = ObReferenceObjectByHandle(v9, 0x20019u, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
            if ( v12 >= 0 )
            {
              v17 = *KeyHandle;
              v40[0] = 0LL;
              v12 = ObReferenceObjectByHandle(v17, 0x20006u, (POBJECT_TYPE)CmKeyObjectType, 0, v40, 0LL);
              if ( v12 >= 0 )
              {
                v18 = Object;
                v19 = v40[0];
                CmpLockRegistryExclusive();
                v12 = CmpCopySyncTree(
                        *(_QWORD *)(v18[1] + 32LL),
                        *(_DWORD *)(v18[1] + 40LL),
                        *(_QWORD *)(v19[1] + 32LL),
                        *(_DWORD *)(v19[1] + 40LL),
                        2,
                        0);
                if ( v12 >= 0 )
                {
                  v20 = v18[1];
                  Object = (PVOID)0xFFFFFFFFLL;
                  v40[0] = (PVOID)0xFFFFFFFFLL;
                  v21 = *(_QWORD *)(v20 + 32);
                  v22 = *(_DWORD *)(v20 + 40);
                  if ( (*(_BYTE *)(v21 + 140) & 1) != 0 )
                  {
                    CellFlat = HvpGetCellFlat(v21, v22, (unsigned int *)&Object);
                  }
                  else
                  {
                    CellFlat = HvpGetCellPaged(v21, v22, &Object);
                  }
                  v24 = CellFlat;
                  if ( CellFlat )
                  {
                    v25 = v19[1];
                    v26 = *(_QWORD *)(v25 + 32);
                    v27 = *(_DWORD *)(v25 + 40);
                    if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
                    {
                      CellPaged = HvpGetCellFlat(v26, v27, (unsigned int *)v40);
                    }
                    else
                    {
                      CellPaged = HvpGetCellPaged(v26, v27, v40);
                    }
                    if ( CellPaged )
                    {
                      *(_WORD *)(CellPaged + 52) = *(_WORD *)(v24 + 52);
                      *(_DWORD *)(CellPaged + 56) = *(_DWORD *)(v24 + 56);
                      CmpRebuildKcbCache(v19[1], (__int64)&v45);
                      v29 = *(_QWORD *)(v19[1] + 32LL);
                      if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v29, (__int64)v40);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v29, (unsigned int *)v40);
                      }
                      v12 = 0;
                    }
                    else
                    {
                      v12 = -1073741670;
                    }
                    v30 = *(_QWORD *)(v18[1] + 32LL);
                    if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v30, (__int64)&Object);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v30, (unsigned int *)&Object);
                    }
                  }
                  else
                  {
                    v12 = -1073741670;
                  }
                }
                CmpDrainDelayDerefContext(&v45, 0);
                CmpUnlockRegistry();
              }
            }
          }
        }
        else
        {
          v41 = 0LL;
        }
      }
      else
      {
        v36 = 0LL;
      }
    }
    else
    {
      v12 = 0;
    }
  }
LABEL_60:
  ZwClose(v9);
  if ( v36 )
  {
    ZwClose(v36);
  }
  if ( v41 )
  {
    ZwClose(v41);
  }
  if ( v12 < 0 && *KeyHandle )
  {
    ZwClose(*KeyHandle);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v46);
  return (unsigned int)v12;
}
