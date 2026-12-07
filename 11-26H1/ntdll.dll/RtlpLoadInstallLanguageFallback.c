/*
 * XREFs of RtlpLoadInstallLanguageFallback
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 *     _RtlpMuiRegPopulateBaseLanguages
 *     LdrpMergeLangFallbackLists
 *     RtlpAddNeutralsToMergedList
 *     RtlpGetSystemDefaultUILanguage
 * Callees:
 *     _MuiRegAllocArray
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     wcslen
 */

__int64 __fastcall RtlpLoadInstallLanguageFallback(__int64 a1, _WORD *a2, _WORD *a3)
{
  PVOID v5; // rax
  void *v6; // rsi
  size_t v7; // rax
  NTSTATUS v8; // ebx
  HANDLE v9; // rbx
  size_t v10; // rax
  _DWORD *Heap_0; // rdi
  NTSTATUS v12; // eax
  int v13; // r15d
  wchar_t *i; // rdi
  __int16 *v15; // rcx
  size_t v17; // rax
  size_t v18; // rax
  __int16 v19; // ax
  HANDLE KeyHandle; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  DWORD Lcid; // [rsp+C0h] [rbp+40h] BYREF
  ULONG ResultLength; // [rsp+D8h] [rbp+58h] BYREF

  KeyHandle = 0LL;
  Lcid = 0;
  ValueName = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    v6 = 0LL;
    v8 = STATUS_INVALID_PARAMETER;
    goto LABEL_24;
  }
  v5 = MuiRegAllocArray(a1, 0xACu);
  v6 = v5;
  if ( !v5 )
  {
    v8 = STATUS_NO_MEMORY;
    goto LABEL_24;
  }
  memset_thunk_772440563353939046(v5, 0, 0x158uLL);
  *a2 = 0;
  ValueName.Buffer = (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NLS\\Language";
  *a3 = 0;
  *(_QWORD *)&ValueName.Length = 0LL;
  v7 = 2 * wcslen(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NLS\\Language");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v7 >= 0xFFFE )
  {
    LOWORD(v7) = -4;
  }
  ValueName.Length = v7;
  ValueName.MaximumLength = v7 + 2;
  ObjectAttributes.ObjectName = &ValueName;
  v8 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v8 >= 0 )
  {
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = (wchar_t *)L"InstallLanguageFallback";
    v9 = KeyHandle;
    v10 = 2 * wcslen(L"InstallLanguageFallback");
    ResultLength = 0;
    if ( v10 >= 0xFFFE )
    {
      LOWORD(v10) = -4;
    }
    ValueName.Length = v10;
    ValueName.MaximumLength = v10 + 2;
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x164uLL);
    if ( !Heap_0 )
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_24;
    }
    v12 = NtQueryValueKey(v9, &ValueName, KeyValuePartialInformation, Heap_0, 0x164u, &ResultLength);
    v8 = v12;
    if ( v12 >= 0 )
    {
      if ( Heap_0[2] > 0x158u )
      {
        v8 = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        memmove(v6, Heap_0 + 3, (unsigned int)Heap_0[2]);
      }
    }
    else
    {
      v13 = 0;
      if ( v12 != STATUS_BUFFER_OVERFLOW )
      {
LABEL_17:
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
        if ( v8 >= 0 )
        {
          if ( v13 != 1 )
          {
            goto LABEL_45;
          }
          for ( i = (wchar_t *)v6; *i; ++i )
          {
            v15 = (__int16 *)(i + 1);
            if ( *i == 44 )
            {
              *i++ = 0;
              v19 = *v15;
              if ( *v15 )
              {
                do
                {
                  if ( v19 != 32 )
                  {
                    break;
                  }
                  v19 = *++i;
                }
                while ( *i );
              }
              break;
            }
          }
          *(_QWORD *)&ValueName.Length = 0LL;
          ValueName.Buffer = (wchar_t *)v6;
          v17 = 2 * wcslen((const wchar_t *)v6);
          if ( v17 >= 0xFFFE )
          {
            LOWORD(v17) = -4;
          }
          ValueName.Length = v17;
          ValueName.MaximumLength = v17 + 2;
          if ( RtlCultureNameToLCID(&ValueName, &Lcid) )
          {
            *a2 = Lcid;
            if ( *i )
            {
              *(_QWORD *)&ValueName.Length = 0LL;
              ValueName.Buffer = i;
              v18 = 2 * wcslen(i);
              if ( v18 >= 0xFFFE )
              {
                LOWORD(v18) = -4;
              }
              ValueName.Length = v18;
              ValueName.MaximumLength = v18 + 2;
              if ( RtlCultureNameToLCID(&ValueName, &Lcid) )
              {
                *a3 = Lcid;
              }
              else
              {
                v8 = STATUS_UNSUCCESSFUL;
                *a2 = 0;
              }
            }
          }
          else
          {
LABEL_45:
            v8 = STATUS_UNSUCCESSFUL;
          }
        }
        goto LABEL_24;
      }
    }
    v13 = Heap_0[1];
    goto LABEL_17;
  }
LABEL_24:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  if ( v6 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return (unsigned int)v8;
}
