/*
 * XREFs of PipFindDeviceOverrideEntry
 * Callers:
 *     PiQueryRemovableDeviceOverride
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     memmove
 *     NLS_UPCASE
 *     PipCallbackHasDeviceOverrides
 *     PsGetCurrentServerSiloGlobals
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PipFindDeviceOverrideEntry(_WORD *Src, __int64 a2, __int64 a3)
{
  _WORD *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v9; // rdi
  __int16 v10; // bx
  __int16 *v11; // rax
  __int16 v12; // cx
  const WCHAR *v13; // r15
  NTSTATUS i; // ebx
  unsigned int v15; // r12d
  _QWORD *CurrentServerSiloGlobals; // rax
  wchar_t *Buffer; // r14
  __int64 v18; // r13
  int v19; // ebx
  int v20; // edx
  const UNICODE_STRING **v21; // r12
  const UNICODE_STRING *j; // r14
  __int64 v23; // rax
  HANDLE v25; // rdx
  UNICODE_STRING v26; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  HANDLE v28; // [rsp+88h] [rbp+48h] BYREF
  __int64 v29; // [rsp+90h] [rbp+50h]
  HANDLE Handle; // [rsp+98h] [rbp+58h] BYREF

  v29 = a3;
  v3 = Src;
  v26 = 0LL;
  v28 = 0LL;
  DestinationString = 0LL;
  Handle = 0LL;
  if ( *Src )
  {
    LODWORD(v4) = 0;
    do
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( Src[v5] );
      v6 = v5 + v4;
      v4 = (unsigned int)(v5 + v4 + 1);
      Src = &v3[v4];
    }
    while ( *Src );
    v7 = (unsigned int)(v6 + 2);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v7, 'nipP');
    v9 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, v3, 2 * v7);
      v26.Buffer = v9;
      v26.Length = 2 * v7;
      v26.MaximumLength = 2 * v7;
      v10 = v7 & 0x7FFF;
      if ( v10 )
      {
        v11 = (__int16 *)v9;
        do
        {
          --v10;
          v12 = *v11;
          if ( *v11 == 92 || v12 == 47 )
          {
            v12 = 35;
          }
          *v11++ = v12;
        }
        while ( v10 );
      }
      v13 = v9;
      for ( i = STATUS_OBJECT_NAME_NOT_FOUND; *v13; v13 += v23 + 1 )
      {
        RtlInitUnicodeString(&DestinationString, v13);
        v15 = 0;
        CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
        Buffer = DestinationString.Buffer;
        v18 = CurrentServerSiloGlobals[150];
        v19 = DestinationString.Length >> 1;
        if ( DestinationString.Length >= 2u )
        {
          do
          {
            v20 = *Buffer++;
            v15 = (unsigned __int16)NLS_UPCASE(v18, v20) + 65599 * v15;
            --v19;
          }
          while ( v19 );
        }
        i = STATUS_OBJECT_NAME_NOT_FOUND;
        v21 = (const UNICODE_STRING **)(PnpDeviceOverrideHashList + 16LL * (v15 % PnpDeviceOverrideHashListSize));
        for ( j = *v21; j != (const UNICODE_STRING *)v21; j = *(const UNICODE_STRING **)&j->Length )
        {
          if ( RtlEqualUnicodeString(&DestinationString, j + 1, 1u) )
          {
            v25 = v28;
            if ( !v28 )
            {
              *(_DWORD *)&v26.Length = 8781956;
              v26.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\DeviceOverrides";
              i = IopOpenRegistryKeyEx(&v28, 0LL, &v26, 0x20019u);
              if ( i < 0 )
              {
                goto LABEL_20;
              }
              v25 = v28;
            }
            i = IopOpenRegistryKeyEx(&Handle, v25, &DestinationString, 0x20019u);
            if ( i >= 0 )
            {
              if ( PipCallbackHasDeviceOverrides(Handle, v29) )
              {
                ZwClose(Handle);
                goto LABEL_20;
              }
              ZwClose(Handle);
              i = STATUS_OBJECT_NAME_NOT_FOUND;
            }
            break;
          }
        }
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( v13[v23] );
      }
    }
    else
    {
      i = STATUS_INSUFFICIENT_RESOURCES;
    }
LABEL_20:
    if ( v28 )
    {
      ZwClose(v28);
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return (unsigned int)i;
}
