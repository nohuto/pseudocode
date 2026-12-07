/*
 * XREFs of RtlQueryImageFileKeyOption
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeExecutionOptions
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpMinimalMapModule
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     LdrpQueryIllegalCWDDevices
 *     RtlpHpQueryGCTimerInterval
 *     RtlpQueryEafPlusModuleList
 *     RtlQueryApplicationKeyOption
 *     RtlQueryImageFileExecutionOptions
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlUnicodeStringToInteger
 *     wcslen
 */

NTSTATUS __fastcall RtlQueryImageFileKeyOption(
        HANDLE KeyHandle,
        wchar_t *String,
        int a3,
        ULONG *a4,
        unsigned int a5,
        ULONG *a6)
{
  size_t v10; // rax
  unsigned int v11; // esi
  NTSTATUS result; // eax
  NTSTATUS v13; // ebx
  _BYTE *v14; // rdi
  void *v15; // r12
  int v16; // ecx
  ULONG Length; // ebx
  void *ProcessHeap; // rcx
  _BYTE *Heap_0; // rax
  NTSTATUS v20; // eax
  ULONG v21; // eax
  size_t v22; // r8
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-C8h] BYREF
  ULONG *v25; // [rsp+48h] [rbp-B8h]
  _BYTE KeyValueInformation[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v25 = a6;
  memset_thunk_772440563353939046(KeyValueInformation, 0, 0x400uLL);
  ResultLength = 0;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = String;
  if ( String )
  {
    v10 = wcslen(String);
    if ( v10 > 0x7FFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
    ValueName.Length = 2 * v10;
    ValueName.MaximumLength = 2 * v10 + 2;
  }
  v11 = a5;
  if ( a5 >= 0x3F4 )
  {
    Length = a5 + 12;
    goto LABEL_31;
  }
  result = NtQueryValueKey(
             KeyHandle,
             &ValueName,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x400u,
             &ResultLength);
  v13 = result;
  if ( result >= 0 )
  {
    v14 = KeyValueInformation;
    v15 = 0LL;
LABEL_9:
    if ( !a3 )
    {
      if ( *((_DWORD *)v14 + 2) > a5 )
      {
        ResultLength = *((_DWORD *)v14 + 2);
        goto LABEL_40;
      }
      a3 = *((_DWORD *)v14 + 1);
      v11 = *((_DWORD *)v14 + 2);
    }
    v16 = *((_DWORD *)v14 + 1);
    if ( ((v16 - 3) & 0xFFFFFFFB) != 0 )
    {
      switch ( v16 )
      {
        case 4:
          if ( a3 == 4 )
          {
            if ( v11 == 4 && *((_DWORD *)v14 + 2) == 4 )
            {
              ResultLength = 4;
              if ( a4 )
              {
                *a4 = *((_DWORD *)v14 + 3);
                goto LABEL_24;
              }
LABEL_40:
              v13 = STATUS_BUFFER_OVERFLOW;
              goto LABEL_24;
            }
            goto LABEL_57;
          }
          break;
        case 11:
          if ( a3 == 11 )
          {
            if ( v11 == 8 && *((_DWORD *)v14 + 2) == 8 )
            {
              ResultLength = 8;
              if ( a4 )
              {
                *(_QWORD *)a4 = *(_QWORD *)(v14 + 12);
                goto LABEL_24;
              }
              goto LABEL_40;
            }
            goto LABEL_57;
          }
          break;
        case 1:
          if ( a3 == 4 )
          {
            if ( v11 == 4 )
            {
              if ( ((unsigned __int8)a4 & 3) == 0 )
              {
                ResultLength = 4;
                if ( a4 )
                {
                  ValueName.Buffer = (wchar_t *)(v14 + 12);
                  ValueName.Length = *((_WORD *)v14 + 4);
                  ValueName.MaximumLength = *((_WORD *)v14 + 4);
                  v13 = RtlUnicodeStringToInteger(&ValueName, 0, a4);
LABEL_24:
                  if ( v25 && ((int)(v13 + 0x80000000) < 0 || v13 == STATUS_BUFFER_OVERFLOW) )
                  {
                    *v25 = ResultLength;
                  }
                  goto LABEL_25;
                }
                goto LABEL_40;
              }
              v13 = STATUS_DATATYPE_MISALIGNMENT;
LABEL_25:
              if ( v15 )
              {
LABEL_26:
                RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v15);
              }
              return v13;
            }
LABEL_57:
            v13 = STATUS_INFO_LENGTH_MISMATCH;
            goto LABEL_25;
          }
          v21 = *((_DWORD *)v14 + 2);
          ResultLength = v21;
          if ( v21 > v11 )
          {
            goto LABEL_40;
          }
          v22 = v21;
LABEL_37:
          memmove(a4, v14 + 12, v22);
          goto LABEL_24;
        default:
          v13 = STATUS_OBJECT_TYPE_MISMATCH;
          goto LABEL_24;
      }
    }
    else if ( a3 == v16 )
    {
      ResultLength = *((_DWORD *)v14 + 2);
      if ( !a4 || *((_DWORD *)v14 + 2) > v11 )
      {
        goto LABEL_40;
      }
      v22 = *((unsigned int *)v14 + 2);
      goto LABEL_37;
    }
    v13 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_25;
  }
  if ( result == STATUS_BUFFER_OVERFLOW )
  {
    while ( 1 )
    {
      Length = ResultLength;
LABEL_31:
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      if ( !ProcessHeap )
      {
        return STATUS_NO_MEMORY;
      }
      Heap_0 = RtlAllocateHeap_0(ProcessHeap, NtdllBaseTag + 1572864, Length);
      v14 = Heap_0;
      if ( !Heap_0 )
      {
        return STATUS_NO_MEMORY;
      }
      v15 = Heap_0;
      v20 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap_0, Length, &ResultLength);
      v13 = v20;
      if ( v20 >= 0 )
      {
        goto LABEL_9;
      }
      if ( v20 != STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_26;
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v14);
    }
  }
  return result;
}
