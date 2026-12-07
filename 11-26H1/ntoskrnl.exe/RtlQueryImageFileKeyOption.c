/*
 * XREFs of RtlQueryImageFileKeyOption
 * Callers:
 *     KiInitializeNormalPriorityAntiStarvationPolicies
 *     PspAllocateProcess
 *     PspIsDfssEnabled
 *     PspQueryComPlusRunUnderWoW
 *     PspReadDfssConfigurationValues
 *     PspReadIFEONodeOptions
 *     PspReadIFEOPerfOptions
 *     PspReadOptionsMapFromIFEO
 *     RtlQueryImageFileExecutionOptions
 *     SepCheckAndSetAuditModeForProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     RtlUnicodeStringToInteger
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall RtlQueryImageFileKeyOption(
        HANDLE KeyHandle,
        const WCHAR *a2,
        int a3,
        _DWORD *a4,
        unsigned int a5,
        ULONG *a6)
{
  NTSTATUS result; // eax
  unsigned int v10; // esi
  NTSTATUS v11; // ebx
  ULONG Length; // ebx
  PVOID Pool2; // rax
  void *v14; // r15
  unsigned __int16 *p_KeyValueInformation; // rdi
  NTSTATUS v16; // eax
  int v17; // ecx
  size_t v18; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  ULONG *v21; // [rsp+48h] [rbp-28h]
  __int128 KeyValueInformation; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-10h]

  v21 = a6;
  v23 = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result < 0 )
  {
    return result;
  }
  v10 = a5;
  if ( a5 >= 8 )
  {
    Length = a5 + 12;
    goto LABEL_7;
  }
  result = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength);
  v11 = result;
  if ( result < 0 )
  {
    if ( result == STATUS_BUFFER_OVERFLOW )
    {
      while ( 1 )
      {
        Length = ResultLength;
LABEL_7:
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'kItR');
        v14 = Pool2;
        if ( !Pool2 )
        {
          return STATUS_NO_MEMORY;
        }
        p_KeyValueInformation = (unsigned __int16 *)Pool2;
        v16 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, Length, &ResultLength);
        v11 = v16;
        if ( v16 >= 0 )
        {
          goto LABEL_13;
        }
        if ( v16 != STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_28;
        }
        ExFreePoolWithTag(p_KeyValueInformation, 0);
      }
    }
    return result;
  }
  p_KeyValueInformation = (unsigned __int16 *)&KeyValueInformation;
  v14 = 0LL;
LABEL_13:
  if ( !a3 )
  {
    if ( *((_DWORD *)p_KeyValueInformation + 2) > a5 )
    {
      ResultLength = *((_DWORD *)p_KeyValueInformation + 2);
      goto LABEL_34;
    }
    a3 = *((_DWORD *)p_KeyValueInformation + 1);
    v10 = *((_DWORD *)p_KeyValueInformation + 2);
  }
  v17 = *((_DWORD *)p_KeyValueInformation + 1);
  if ( ((v17 - 3) & 0xFFFFFFFB) == 0 )
  {
    if ( a3 == v17 )
    {
      ResultLength = *((_DWORD *)p_KeyValueInformation + 2);
      if ( !a4 )
      {
        goto LABEL_34;
      }
      v18 = *((unsigned int *)p_KeyValueInformation + 2);
LABEL_54:
      if ( (unsigned int)v18 <= v10 )
      {
        memmove(a4, p_KeyValueInformation + 6, v18);
        goto LABEL_24;
      }
      goto LABEL_34;
    }
LABEL_36:
    v11 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_27;
  }
  if ( v17 == 4 )
  {
    if ( a3 == 4 )
    {
      if ( v10 == 4 && *((_DWORD *)p_KeyValueInformation + 2) == 4 )
      {
        ResultLength = 4;
        if ( a4 )
        {
          *a4 = *((_DWORD *)p_KeyValueInformation + 3);
          goto LABEL_24;
        }
        goto LABEL_34;
      }
      goto LABEL_44;
    }
    goto LABEL_36;
  }
  if ( v17 == 11 )
  {
    if ( a3 == 11 )
    {
      if ( v10 == 8 && *((_DWORD *)p_KeyValueInformation + 2) == 8 )
      {
        ResultLength = 8;
        if ( a4 )
        {
          *(_QWORD *)a4 = *(_QWORD *)(p_KeyValueInformation + 6);
LABEL_24:
          if ( v21 && ((int)(v11 + 0x80000000) < 0 || v11 == STATUS_BUFFER_OVERFLOW) )
          {
            *v21 = ResultLength;
          }
          goto LABEL_27;
        }
LABEL_34:
        v11 = STATUS_BUFFER_OVERFLOW;
        goto LABEL_24;
      }
      goto LABEL_44;
    }
    goto LABEL_36;
  }
  if ( v17 != 1 )
  {
    v11 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_24;
  }
  if ( a3 != 4 )
  {
    v18 = *((unsigned int *)p_KeyValueInformation + 2);
    ResultLength = *((_DWORD *)p_KeyValueInformation + 2);
    goto LABEL_54;
  }
  if ( v10 != 4 )
  {
LABEL_44:
    v11 = STATUS_INFO_LENGTH_MISMATCH;
    goto LABEL_27;
  }
  if ( ((unsigned __int8)a4 & 3) == 0 )
  {
    ResultLength = 4;
    if ( a4 )
    {
      DestinationString.Buffer = p_KeyValueInformation + 6;
      DestinationString.Length = p_KeyValueInformation[4];
      DestinationString.MaximumLength = p_KeyValueInformation[4];
      v11 = RtlUnicodeStringToInteger(&DestinationString, 0, a4);
      goto LABEL_24;
    }
    goto LABEL_34;
  }
  v11 = STATUS_DATATYPE_MISALIGNMENT;
LABEL_27:
  if ( v14 )
  {
LABEL_28:
    ExFreePoolWithTag(v14, 0);
  }
  return v11;
}
