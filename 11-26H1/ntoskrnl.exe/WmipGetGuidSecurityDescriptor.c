/*
 * XREFs of WmipGetGuidSecurityDescriptor
 * Callers:
 *     WmipCreateGuidObject
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlGetPersistedStateLocation
 *     RtlLengthSecurityDescriptor
 *     RtlpQueryRegistryValues
 */

__int64 __fastcall WmipGetGuidSecurityDescriptor(UNICODE_STRING *a1, PVOID *a2)
{
  ULONG BufferLengthIn; // esi
  WCHAR *Pool2; // rdi
  int RegistryValues; // eax
  NTSTATUS PersistedStateLocation; // eax
  PVOID v8; // rcx
  ULONG TargetPath; // [rsp+20h] [rbp-E0h]
  ULONG TargetPatha; // [rsp+20h] [rbp-E0h]
  ULONG BufferLengthOut; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v15[2]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *Buffer; // [rsp+70h] [rbp-90h]
  PSECURITY_DESCRIPTOR *v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+80h] [rbp-80h]
  PSECURITY_DESCRIPTOR *v19; // [rsp+88h] [rbp-78h]
  ULONG v20; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v21)(__int64, int, void *, ULONG, __int64, _QWORD *); // [rsp+98h] [rbp-68h]
  int v22; // [rsp+A0h] [rbp-60h]
  const wchar_t *v23; // [rsp+A8h] [rbp-58h]
  PVOID *p_P; // [rsp+B0h] [rbp-50h]
  int v25; // [rsp+B8h] [rbp-48h]
  PVOID *v26; // [rsp+C0h] [rbp-40h]
  ULONG v27; // [rsp+C8h] [rbp-38h]

  SecurityDescriptor[0] = 0LL;
  P = 0LL;
  BufferLengthIn = 0;
  BufferLengthOut = 0;
  Pool2 = 0LL;
  memset_0(v15, 0, 0xA8uLL);
  v22 = 0;
  *(_QWORD *)v15 = WmipSDRegistryQueryRoutine;
  v18 = 3;
  v17 = SecurityDescriptor;
  Buffer = a1->Buffer;
  p_P = &P;
  v21 = WmipSDRegistryQueryRoutine;
  v25 = 3;
  v23 = L"00000000-0000-0000-0000-000000000000";
  RegistryValues = RtlpQueryRegistryValues(2, L"WMI\\Security", (__int64)v15, 0LL, TargetPath, 1);
  *a2 = 0LL;
  if ( RegistryValues < 0 )
  {
    goto LABEL_17;
  }
  while ( 1 )
  {
    if ( BufferLengthIn )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLengthIn, 'pimW');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
    }
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"ETWSecurityPath",
                               0LL,
                               0LL,
                               LocationTypeRegistry,
                               Pool2,
                               BufferLengthIn,
                               &BufferLengthOut);
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      Pool2 = 0LL;
    }
    BufferLengthIn = BufferLengthOut;
  }
  if ( !PersistedStateLocation )
  {
    if ( SecurityDescriptor[0] )
    {
      v19 = SecurityDescriptor;
      v20 = RtlLengthSecurityDescriptor(SecurityDescriptor[0]);
    }
    if ( P )
    {
      v26 = &P;
      v27 = RtlLengthSecurityDescriptor(P);
    }
    RtlpQueryRegistryValues(0, Pool2, (__int64)v15, 0LL, TargetPatha, 1);
  }
  if ( SecurityDescriptor[0] )
  {
    v8 = P;
    *a2 = SecurityDescriptor[0];
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
  }
  else if ( P )
  {
    *a2 = P;
  }
  if ( !*a2 )
  {
LABEL_17:
    *a2 = (PVOID)WmipDefaultAccessSd;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
