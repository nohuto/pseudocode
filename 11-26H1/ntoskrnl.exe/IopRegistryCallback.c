/*
 * XREFs of IopRegistryCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwOpenKey
 */

NTSTATUS __fastcall IopRegistryCallback(unsigned int a1)
{
  wchar_t *v1; // rbx
  __int64 v2; // rsi
  wchar_t **v3; // r14
  unsigned __int16 i; // cx
  ULONG *v5; // rbx
  NTSTATUS result; // eax
  wchar_t *v7; // rdi
  bool v8; // bl
  UNICODE_STRING v9; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+6Fh] BYREF

  v1 = (wchar_t *)a1;
  v2 = 14LL * a1;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, (&IopRegistryRegisteredCallbacks)[v2]);
  *(&IopRegistryRegisteredCallbacks + v2 + 11) = v1;
  (&IopRegistryRegisteredCallbacks)[v2 + 5] = (wchar_t *)IopRegistryCallback;
  v3 = &(&IopRegistryRegisteredCallbacks)[v2];
  (&IopRegistryRegisteredCallbacks)[v2 + 4] = 0LL;
  if ( (*(_DWORD *)(&IopRegistryRegisteredCallbacks + v2 + 5) & 1) == 0
    || (guard_dispatch_icall_no_overrides((__int64)*(&IopRegistryRegisteredCallbacks + v2 + 3)),
        result = ZwNotifyChangeKey(
                   (&IopRegistryRegisteredCallbacks)[v2 + 2],
                   0LL,
                   (PIO_APC_ROUTINE)(v3 + 8),
                   (PVOID)1,
                   (PIO_STATUS_BLOCK)&(&IopRegistryRegisteredCallbacks)[v2 + 6],
                   *((_DWORD *)&IopRegistryRegisteredCallbacks + 2 * v2 + 2),
                   1u,
                   0LL,
                   0,
                   1u),
        result < 0) )
  {
    v9 = DestinationString;
    KeyHandle = 0LL;
    while ( 1 )
    {
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = &v9;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      ObjectAttributes.RootDirectory = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&KeyHandle, KEY_NOTIFY, &ObjectAttributes) >= 0 )
      {
        break;
      }
      for ( i = v9.Length; ; v9.Length = i )
      {
        if ( !i )
        {
          goto LABEL_6;
        }
        if ( v9.Buffer[((unsigned __int64)i >> 1) - 1] == 92 )
        {
          break;
        }
        i -= 2;
      }
      v9.Length = i - 2;
      if ( i == 2 )
      {
LABEL_6:
        v5 = (ULONG *)((char *)&IopRegistryRegisteredCallbacks + v2 * 8 + 8);
        goto LABEL_7;
      }
    }
    v7 = (wchar_t *)KeyHandle;
    v8 = v9.Length == DestinationString.Length;
    ZwClose((&IopRegistryRegisteredCallbacks)[v2 + 2]);
    (&IopRegistryRegisteredCallbacks)[v2 + 2] = v7;
    if ( v8 )
    {
      *((_DWORD *)&IopRegistryRegisteredCallbacks + 2 * v2 + 10) |= 1u;
      guard_dispatch_icall_no_overrides((__int64)*(&IopRegistryRegisteredCallbacks + v2 + 3));
    }
    v5 = (ULONG *)((char *)&IopRegistryRegisteredCallbacks + v2 * 8 + 8);
    result = ZwNotifyChangeKey(
               (&IopRegistryRegisteredCallbacks)[v2 + 2],
               0LL,
               (PIO_APC_ROUTINE)(v3 + 8),
               (PVOID)1,
               (PIO_STATUS_BLOCK)&(&IopRegistryRegisteredCallbacks)[v2 + 6],
               *v5,
               1u,
               0LL,
               0,
               1u);
    if ( result < 0 )
    {
LABEL_7:
      result = ZwClose((&IopRegistryRegisteredCallbacks)[v2 + 2]);
      *v5 = 0;
    }
  }
  return result;
}
