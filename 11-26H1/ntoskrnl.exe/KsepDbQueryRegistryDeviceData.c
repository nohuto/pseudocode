/*
 * XREFs of KsepDbQueryRegistryDeviceData
 * Callers:
 *     KseQueryDeviceData
 * Callees:
 *     KsepPoolFreePaged
 *     KsepRegistryCloseKey
 *     KsepRegistryQueryValue
 *     KsepStringConcatenate
 *     KsepStringDuplicate
 *     KsepStringTransform
 *     ZwOpenKey
 */

__int64 __fastcall KsepDbQueryRegistryDeviceData(_WORD *a1, const WCHAR *a2, _DWORD *a3, _DWORD *a4, void *a5)
{
  int v8; // ebx
  HANDLE v10; // rdi
  int v11; // eax
  NTSTATUS v12; // ebx
  unsigned __int64 v13; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-41h] BYREF
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  void *v16; // [rsp+40h] [rbp-31h]
  __int64 v17; // [rsp+48h] [rbp-29h] BYREF
  _WORD *v18; // [rsp+50h] [rbp-21h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-19h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v8 = KsepStringTransform((__int64)&v17, a1);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v10 = 0LL;
    v16 = 0LL;
    KeyHandle = 0LL;
    memset(&ObjectAttributes, 0, 44);
    if ( v18 )
    {
      v11 = KsepStringConcatenate(
              (__int64)&v15,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Compatibility\\Device",
              v18,
              1);
    }
    else
    {
      v11 = KsepStringDuplicate(
              (__int64)&v15,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Compatibility\\Device");
    }
    v12 = v11;
    if ( v11 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v15;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v12 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
      if ( v12 >= 0 )
      {
        v10 = KeyHandle;
        _InterlockedIncrement(&dword_140F154B8);
      }
    }
    if ( v16 )
    {
      KsepPoolFreePaged(v16);
    }
    if ( v12 < 0
      || (v13 = (unsigned int)*a4,
          LODWORD(KeyHandle) = 0,
          v15 = v13,
          v8 = KsepRegistryQueryValue(v10, a2, &KeyHandle, a5, v13, (size_t *)&v15),
          *a4 = v15,
          v8 == -1073741772) )
    {
      v8 = -1073741275;
    }
    else if ( v8 >= 0 )
    {
      *a3 |= (unsigned int)KeyHandle | 0x10000000;
      v8 = 0;
    }
    if ( v10 )
    {
      KsepRegistryCloseKey(v10);
    }
  }
  if ( v18 )
  {
    KsepPoolFreePaged(v18);
  }
  return (unsigned int)v8;
}
