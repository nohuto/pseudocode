/*
 * XREFs of IopGetDriverNameFromKeyNode
 * Callers:
 *     IopInitializeBootDrivers
 *     IopInitializeSystemDrivers
 *     IopLoadDriver
 *     IopUnloadDriver
 *     PiGetDefaultMessageString
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipInitializeCoreDriversByGroup
 *     PipInitializeEarlyLaunchDrivers
 *     PnpLoadBootFilterDriver
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     ZwQueryKey
 */

__int64 __fastcall IopGetDriverNameFromKeyNode(HANDLE KeyHandle, PUNICODE_STRING Destination)
{
  wchar_t *v4; // rdi
  int v5; // ecx
  unsigned int v6; // r15d
  const WCHAR *v7; // r13
  unsigned __int16 *Pool2; // rsi
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  unsigned int v11; // ecx
  unsigned __int16 v12; // bx
  wchar_t *v13; // rax
  _WORD *v15; // r10
  unsigned int v16; // ecx
  __int16 *v17; // r8
  unsigned int v18; // r9d
  __int16 v19; // ax
  UNICODE_STRING Source; // [rsp+30h] [rbp-10h] BYREF
  ULONG Length; // [rsp+90h] [rbp+50h] BYREF
  PVOID P; // [rsp+98h] [rbp+58h] BYREF

  P = 0LL;
  Length = 0;
  if ( IopGetRegistryValue(KeyHandle, L"ObjectName", 64, &P) >= 0 )
  {
    v4 = (wchar_t *)P;
    if ( *((_DWORD *)P + 3) > 2u && *((_DWORD *)P + 1) == 1 )
    {
      v15 = P;
      v16 = (unsigned __int16)(*((_WORD *)P + 6) - 2);
      Destination->Length = v16;
      Destination->MaximumLength = v4[6];
      v17 = (__int16 *)((char *)v4 + *((unsigned int *)v4 + 2));
      v18 = v16 >> 1;
      if ( (unsigned __int16)v16 >= 2u )
      {
        do
        {
          v19 = *v17++;
          *v15++ = v19;
          --v18;
        }
        while ( v18 );
      }
      Destination->Buffer = v4;
      return 0LL;
    }
    v10 = STATUS_ILL_FORMED_SERVICE_ENTRY;
    goto LABEL_16;
  }
  Source = 0LL;
  if ( IopGetRegistryValue(KeyHandle, L"Type", 0, &P) >= 0 )
  {
    v4 = (wchar_t *)P;
    if ( *((_DWORD *)P + 3) )
    {
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v5 == 2 || v5 == 8 )
      {
        v7 = L"\\FileSystem\\";
        v6 = 24;
      }
      else
      {
        v6 = 16;
        v7 = L"\\Driver\\";
      }
      Length = 164;
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA4uLL, 'eKoI');
      if ( !Pool2 )
      {
        goto LABEL_24;
      }
      v9 = ZwQueryKey(KeyHandle, KeyBasicInformation, Pool2, Length, &Length);
      v10 = v9;
      if ( v9 == STATUS_BUFFER_OVERFLOW || v9 == STATUS_BUFFER_TOO_SMALL )
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Length, 'eKoI');
        if ( !Pool2 )
        {
          goto LABEL_24;
        }
        v10 = ZwQueryKey(KeyHandle, KeyBasicInformation, Pool2, Length, &Length);
      }
      if ( v10 < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        goto LABEL_16;
      }
      v11 = v6 + *((_DWORD *)Pool2 + 3);
      if ( v11 < v6 )
      {
        ExFreePoolWithTag(Pool2, 0);
        v10 = STATUS_INTEGER_OVERFLOW;
LABEL_16:
        ExFreePoolWithTag(v4, 0);
        return (unsigned int)v10;
      }
      v12 = v6 + Pool2[6];
      v13 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)v11, '1NoI');
      Destination->Buffer = v13;
      if ( v13 )
      {
        Destination->MaximumLength = v12;
        Destination->Length = 0;
        RtlAppendUnicodeToString(Destination, v7);
        Source.Length = Pool2[6];
        Source.MaximumLength = Source.Length;
        Source.Buffer = Pool2 + 8;
        RtlAppendUnicodeStringToString(Destination, &Source);
        ExFreePoolWithTag(Pool2, 0);
        ExFreePoolWithTag(v4, 0);
        return 0LL;
      }
      ExFreePoolWithTag(Pool2, 0);
LABEL_24:
      v10 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_16;
    }
    ExFreePoolWithTag(P, 0);
  }
  return 3221225824LL;
}
