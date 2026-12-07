/*
 * XREFs of AdtpBuildSidListString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlLengthSidAsUnicodeString
 */

__int64 __fastcall AdtpBuildSidListString(unsigned int *a1, __int64 a2, wchar_t **a3, __int64 a4, _DWORD *a5, char *a6)
{
  char v6; // si
  unsigned int v9; // r15d
  __int64 v10; // rax
  NTSTATUS appended; // ebx
  unsigned int v12; // r13d
  unsigned int v13; // r14d
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  wchar_t *Pool2; // r15
  __int64 v18; // r13
  unsigned int v19; // r14d
  unsigned int v20; // eax
  ULONG StringLength; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING Destination; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h]
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  char *v28; // [rsp+60h] [rbp-A0h]
  char v29; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  v27 = a4;
  v28 = a6;
  v26 = a5;
  UnicodeString = 0LL;
  Destination = 0LL;
  if ( a1 && (v9 = *a1) != 0 )
  {
    v10 = *((_QWORD *)a1 + 1);
    appended = 0;
    v12 = 0;
    v13 = 1;
    while ( 1 )
    {
      v24 = v10;
      if ( v12 >= v9 )
      {
        break;
      }
      v14 = *(void **)(v10 + 8);
      StringLength = 0;
      RtlLengthSidAsUnicodeString(v14, &StringLength);
      if ( v13 + (StringLength >> 1) + 7 < v13 )
      {
        appended = STATUS_INTEGER_OVERFLOW;
        goto LABEL_27;
      }
      ++v12;
      v10 = v24 + 16;
      v13 += (StringLength >> 1) + 7;
      appended = 0;
    }
    if ( v13 <= 0x7FFF )
    {
      v15 = (unsigned int)*v26;
      if ( (unsigned int)v15 + v13 >= 0x400 )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v13, 'kAeS');
        if ( !Pool2 )
        {
          appended = STATUS_NO_MEMORY;
          goto LABEL_27;
        }
        v6 = 1;
      }
      else
      {
        v16 = v27;
        *v26 = v15 + v13;
        Pool2 = (wchar_t *)(v16 + 2 * v15);
      }
      v18 = *((_QWORD *)a1 + 1);
      UnicodeString.MaximumLength = 512;
      Destination.MaximumLength = 2 * v13;
      UnicodeString.Buffer = (wchar_t *)&v29;
      v19 = 0;
      Destination.Buffer = Pool2;
      while ( v19 < *a1 )
      {
        appended = RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)(v18 + 8), 0);
        if ( appended < 0 )
        {
          goto LABEL_22;
        }
        RtlAppendUnicodeToString(&Destination, L"\r\n\t\t%{");
        RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
        ++v19;
        appended = RtlAppendUnicodeToString(&Destination, L"}");
        v18 += 16LL;
      }
      if ( a3 )
      {
        v20 = Destination.Length + 2;
        *a3 = Pool2;
        a3[1] = (wchar_t *)v20;
      }
      if ( appended < 0 )
      {
LABEL_22:
        if ( v6 )
        {
          ExFreePoolWithTag(Pool2, 0);
          v6 = 0;
        }
      }
    }
    else
    {
      appended = STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    if ( a3 )
    {
      a3[1] = (wchar_t *)4;
      *a3 = (wchar_t *)&dword_14001522C;
    }
    appended = 0;
  }
LABEL_27:
  *v28 = v6;
  return (unsigned int)appended;
}
