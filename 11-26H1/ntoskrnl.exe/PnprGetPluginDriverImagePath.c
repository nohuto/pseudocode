/*
 * XREFs of PnprGetPluginDriverImagePath
 * Callers:
 *     PnprLoadPluginDriver
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     wcscpy_s
 *     wcsncat_s
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PnprGetPluginDriverImagePath(PUNICODE_STRING DestinationString)
{
  wchar_t *Pool2; // rdi
  int CachedContextBaseKey; // ebx
  NTSTATUS v4; // eax
  __int64 v5; // rax
  unsigned __int64 v6; // r14
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  rsize_t v9; // r14
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING DestinationStringa; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+B8h] [rbp+38h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+40h] BYREF
  void *v16; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0LL;
  ResultLength = 0;
  KeyHandle = 0LL;
  Pool2 = 0LL;
  DestinationStringa = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ValueName = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v16);
  if ( CachedContextBaseKey >= 0 )
  {
    RtlInitUnicodeString(&DestinationStringa, L"Control\\Pnp");
    ObjectAttributes.RootDirectory = v16;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationStringa;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    CachedContextBaseKey = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( CachedContextBaseKey >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"ReplaceDriver");
      v4 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      CachedContextBaseKey = v4;
      if ( v4 == STATUS_BUFFER_OVERFLOW || v4 == STATUS_BUFFER_TOO_SMALL )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'QpnP');
        if ( Pool2 )
        {
          CachedContextBaseKey = ZwQueryValueKey(
                                   KeyHandle,
                                   &ValueName,
                                   KeyValuePartialInformation,
                                   Pool2,
                                   ResultLength,
                                   &ResultLength);
          if ( CachedContextBaseKey >= 0 )
          {
            if ( (unsigned int)(*((_DWORD *)Pool2 + 1) - 1) > 1 || (v5 = *((unsigned int *)Pool2 + 2), (v5 & 1) != 0) )
            {
              CachedContextBaseKey = -1073741811;
            }
            else
            {
              v6 = v5 + 26;
              v7 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (v5 + 26) & 0xFFFFFFFFFFFFFFFEuLL, 'QpnP');
              v8 = v7;
              if ( DestinationString )
              {
                v9 = v6 >> 1;
                wcscpy_s(v7, v9, L"\\systemroot\\");
                wcsncat_s(v8, v9, Pool2 + 6, (unsigned __int64)*((unsigned int *)Pool2 + 2) >> 1);
                RtlInitUnicodeString(DestinationString, v8);
              }
              else
              {
                CachedContextBaseKey = -1073741670;
                if ( v7 )
                {
                  ExFreePoolWithTag(v7, 'QpnP');
                }
              }
            }
          }
        }
        else
        {
          CachedContextBaseKey = -1073741670;
        }
      }
      else if ( v4 >= 0 )
      {
        CachedContextBaseKey = -1073741823;
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'QpnP');
  }
  return (unsigned int)CachedContextBaseKey;
}
