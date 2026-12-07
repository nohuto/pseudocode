/*
 * XREFs of SiGetEspFromFirmware
 * Callers:
 *     SiGetEfiSystemDevice
 * Callees:
 *     _wcsicmp
 *     BiAcquirePrivilege
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlStringCbPrintfW
 *     SiBootEntryGetNtFilePath
 *     SiGetDeviceNumberInformation
 *     SiGetEfiBootEntryById
 *     SiIsValidWindowsBootEntry
 *     ZwEnumerateBootEntries
 *     ZwQueryBootEntryOrder
 *     ZwQueryBootOptions
 */

NTSTATUS __fastcall SiGetEspFromFirmware(int a1, void *a2)
{
  ULONG v2; // r14d
  wchar_t *v3; // rdi
  wchar_t *v4; // rsi
  NTSTATUS result; // eax
  void *v6; // r15
  ULONG *v7; // r12
  int *v8; // r13
  void *i; // rcx
  signed int DeviceNumberInformation; // ebx
  ULONG v11; // eax
  PVOID Pool2; // rax
  ULONG v13; // eax
  _BOOT_OPTIONS *v14; // rax
  ULONG v15; // r14d
  NTSTATUS v16; // eax
  unsigned int *EfiBootEntryById; // rax
  unsigned int *v18; // r14
  int NtFilePath; // eax
  bool IsValidWindowsBootEntry; // al
  ULONG v21; // r14d
  ULONG *j; // rcx
  ULONG v23; // eax
  ULONG *v24; // rax
  ULONG k; // ebx
  unsigned int *v26; // rax
  unsigned int *v27; // r14
  int v28; // eax
  _WORD *v29; // rdx
  __int64 v30; // rax
  ULONG v31; // eax
  unsigned int v32; // [rsp+30h] [rbp-28h] BYREF
  int v33; // [rsp+34h] [rbp-24h] BYREF
  PVOID v34; // [rsp+38h] [rbp-20h] BYREF
  PVOID P; // [rsp+40h] [rbp-18h] BYREF
  _QWORD v36[2]; // [rsp+48h] [rbp-10h] BYREF
  ULONG BufferLength; // [rsp+B0h] [rbp+58h] BYREF
  ULONG Count; // [rsp+B8h] [rbp+60h] BYREF

  v2 = 0;
  Count = 0;
  v3 = 0LL;
  v32 = 0;
  v4 = 0LL;
  BufferLength = 0;
  v33 = 0;
  v36[0] = 0LL;
  P = 0LL;
  v34 = 0LL;
  result = BiAcquirePrivilege(0x16u, (__int64)v36);
  if ( result >= 0 )
  {
    v6 = 0LL;
    BufferLength = 0;
    v7 = 0LL;
    v8 = 0LL;
    for ( i = 0LL; ; i = Pool2 )
    {
      DeviceNumberInformation = ZwEnumerateBootEntries(i, &BufferLength);
      if ( DeviceNumberInformation != -1073741789 )
      {
        break;
      }
      v11 = BufferLength;
      if ( v2 >= BufferLength )
      {
        goto LABEL_48;
      }
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
        v11 = BufferLength;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'KPYS');
      v6 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_9;
      }
      v2 = BufferLength;
    }
    if ( DeviceNumberInformation >= 0 )
    {
      if ( BufferLength )
      {
        v13 = 24;
        BufferLength = 24;
        while ( 1 )
        {
          if ( v8 )
          {
            ExFreePoolWithTag(v8, 0);
            v13 = BufferLength;
          }
          v14 = (_BOOT_OPTIONS *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'KPYS');
          v8 = (int *)v14;
          if ( !v14 )
          {
            break;
          }
          v15 = BufferLength;
          v16 = ZwQueryBootOptions(v14, &BufferLength);
          DeviceNumberInformation = v16;
          if ( v16 != STATUS_BUFFER_TOO_SMALL )
          {
            if ( v16 < 0 )
            {
              goto LABEL_48;
            }
            EfiBootEntryById = SiGetEfiBootEntryById((unsigned int *)v6, v8[3]);
            v18 = EfiBootEntryById;
            if ( EfiBootEntryById
              && (NtFilePath = SiBootEntryGetNtFilePath((__int64)EfiBootEntryById, (_FILE_PATH **)&P),
                  v3 = (wchar_t *)P,
                  DeviceNumberInformation = NtFilePath,
                  NtFilePath >= 0) )
            {
              IsValidWindowsBootEntry = SiIsValidWindowsBootEntry(v18, (__int64)P);
              v21 = 0;
              if ( IsValidWindowsBootEntry )
              {
                goto LABEL_48;
              }
              ExFreePoolWithTag(v3, 0);
              v3 = 0LL;
            }
            else
            {
              v21 = 0;
            }
            Count = 0;
            for ( j = 0LL; ; j = v24 )
            {
              DeviceNumberInformation = ZwQueryBootEntryOrder(j, &Count);
              if ( DeviceNumberInformation != -1073741789 )
              {
                break;
              }
              v23 = Count;
              if ( v21 >= Count )
              {
                goto LABEL_48;
              }
              if ( v7 )
              {
                ExFreePoolWithTag(v7, 0);
                v23 = Count;
              }
              v24 = (ULONG *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v23, 'KPYS');
              v7 = v24;
              if ( !v24 )
              {
                goto LABEL_9;
              }
              v21 = Count;
            }
            if ( !DeviceNumberInformation )
            {
              if ( !Count )
              {
                goto LABEL_12;
              }
              for ( k = 0; k < Count; ++k )
              {
                v26 = SiGetEfiBootEntryById((unsigned int *)v6, v7[k]);
                v27 = v26;
                if ( v26 )
                {
                  v28 = SiBootEntryGetNtFilePath((__int64)v26, (_FILE_PATH **)&v34);
                  v4 = (wchar_t *)v34;
                  if ( v28 >= 0 && SiIsValidWindowsBootEntry(v27, (__int64)v34) )
                  {
                    if ( v3 )
                    {
                      if ( wcsicmp(v3 + 6, v4 + 6) )
                      {
                        DeviceNumberInformation = -1073740719;
                        goto LABEL_48;
                      }
                    }
                    else
                    {
                      v3 = v4;
                      v34 = 0LL;
                      v4 = 0LL;
                    }
                  }
                  if ( v4 )
                  {
                    ExFreePoolWithTag(v4, 0);
                    v4 = 0LL;
                    v34 = 0LL;
                  }
                }
              }
              DeviceNumberInformation = v3 == 0LL ? 0xC0000225 : 0;
            }
            goto LABEL_48;
          }
          v13 = BufferLength;
          if ( v15 >= BufferLength )
          {
            goto LABEL_48;
          }
        }
LABEL_9:
        DeviceNumberInformation = -1073741801;
        goto LABEL_48;
      }
LABEL_12:
      DeviceNumberInformation = -1073741275;
    }
LABEL_48:
    BiReleasePrivilege((__int64)v36);
    if ( DeviceNumberInformation >= 0 )
    {
      if ( v3 )
      {
        if ( a1 )
        {
          v29 = v3 + 6;
          v30 = -1LL;
          do
          {
            ++v30;
          }
          while ( v29[v30] );
          v31 = 2 * v30 + 2;
          BufferLength = v31;
          if ( v31 <= 0x6A )
          {
            memmove(a2, v29, v31);
          }
          else
          {
            DeviceNumberInformation = -1073741789;
          }
        }
        else
        {
          DeviceNumberInformation = SiGetDeviceNumberInformation(v3 + 6, &v32, &v33);
          if ( DeviceNumberInformation >= 0 )
          {
            DeviceNumberInformation = RtlStringCbPrintfW(
                                        (NTSTRSAFE_PWSTR)a2,
                                        0x6AuLL,
                                        L"\\Device\\Harddisk%lu\\Partition%lu",
                                        v32,
                                        0LL);
          }
        }
      }
      else
      {
        DeviceNumberInformation = -1073741823;
      }
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    return DeviceNumberInformation;
  }
  return result;
}
