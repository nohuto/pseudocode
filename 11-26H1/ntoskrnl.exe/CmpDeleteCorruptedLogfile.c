/*
 * XREFs of CmpDeleteCorruptedLogfile
 * Callers:
 *     CmpInitCmRM
 *     CmpStartCLFSLog
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpDeleteCorruptedFile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlAppendUnicodeStringToString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     RtlUShortAdd
 */

__int64 __fastcall CmpDeleteCorruptedLogfile(
        const UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
        unsigned int a5,
        const wchar_t *pszFormat,
        USHORT a7)
{
  unsigned int v7; // r14d
  NTSTATUS v9; // edi
  int v11; // esi
  int v12; // r13d
  NTSTATUS v13; // r15d
  USHORT Length; // dx
  NTSTATUS appended; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v17; // rax
  unsigned int MaximumLength; // ebx
  wchar_t *v19; // rax
  NTSTATUS v20; // eax
  unsigned __int16 v21; // r12
  int v22; // edi
  NTSTATUS v23; // eax
  int v24; // ecx
  NTSTATUS v26; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING v28; // [rsp+50h] [rbp-B0h] BYREF
  PCUNICODE_STRING v29; // [rsp+60h] [rbp-A0h] BYREF
  PCUNICODE_STRING Source; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v31; // [rsp+70h] [rbp-90h] BYREF
  NTSTATUS v32; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+84h] [rbp-7Ch] BYREF
  NTSTATUS v34; // [rsp+88h] [rbp-78h] BYREF
  PCUNICODE_STRING v35; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v36; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING Destination; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING v38; // [rsp+C0h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+D0h] [rbp-30h] BYREF
  NTSTATUS *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  NTSTATUS *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  int *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  NTSTATUS *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  PCUNICODE_STRING *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  PCUNICODE_STRING *v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  PCUNICODE_STRING *p_Source; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  UNICODE_STRING *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]

  v7 = a5;
  v35 = a2;
  Source = a1;
  v9 = 0;
  v29 = a4;
  v26 = 0;
  DestinationString = 0LL;
  v11 = 0;
  v12 = 0;
  v38 = 0LL;
  v13 = 0;
  v36 = 0LL;
  v28 = 0LL;
  Destination = 0LL;
  v31 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v38, L".blf");
  RtlInitUnicodeString(&v36, L".cnpf");
  RtlInitUnicodeString(&v28, 0LL);
  RtlInitUnicodeString(&Destination, 0LL);
  RtlInitUnicodeString(&v31, 0LL);
  Length = a2->Length;
  DestinationString.MaximumLength = Source->Length;
  appended = RtlUShortAdd(DestinationString.MaximumLength, Length, &DestinationString.MaximumLength);
  if ( appended < 0
    || (appended = RtlUShortAdd(DestinationString.MaximumLength, a3->Length, &DestinationString.MaximumLength),
        appended < 0)
    || (appended = RtlUShortAdd(DestinationString.MaximumLength, v38.Length, &DestinationString.MaximumLength),
        appended < 0)
    || (appended = RtlUShortAdd(DestinationString.MaximumLength, v36.Length, &DestinationString.MaximumLength),
        appended < 0)
    || (appended = RtlUShortAdd(DestinationString.MaximumLength, 2u, &DestinationString.MaximumLength), appended < 0) )
  {
LABEL_38:
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
    {
      v26 = appended;
      v40 = &v26;
      v41 = 4LL;
      v42 = &v32;
      v32 = v13;
      v44 = &v33;
      v43 = 4LL;
      v46 = &v34;
      v33 = v11;
      v48 = &v35;
      LODWORD(v29) = a5;
      v50 = &v29;
      p_Source = &Source;
      v54 = &v36;
      v45 = 4LL;
      v34 = v9;
      v47 = 4LL;
      LODWORD(v35) = v12;
      v49 = 4LL;
      v51 = 4LL;
      LODWORD(Source) = v7;
      v53 = 4LL;
      *(_QWORD *)&v36.Length = 0x1000000LL;
      v55 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09FA8,
        (unsigned __int8 *)word_14005A432,
        0LL,
        0LL,
        0xAu,
        &v39);
    }
    goto LABEL_41;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, '  MC');
  DestinationString.Buffer = Pool2;
  if ( !Pool2 )
  {
    appended = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_38;
  }
  memset_0(Pool2, 0, DestinationString.MaximumLength);
  v28.MaximumLength = DestinationString.MaximumLength;
  appended = RtlUShortAdd(DestinationString.MaximumLength, a7, &v28.MaximumLength);
  if ( appended < 0
    || (appended = RtlUShortAdd(v28.MaximumLength, v29->Length, &v28.MaximumLength), appended < 0)
    || (appended = RtlUShortAdd(v28.MaximumLength, v36.Length, &v28.MaximumLength), appended < 0)
    || (appended = RtlUShortAdd(v28.MaximumLength, 2u, &v28.MaximumLength), appended < 0) )
  {
LABEL_14:
    v9 = 0;
    goto LABEL_38;
  }
  v17 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v28.MaximumLength, '  MC');
  v28.Buffer = v17;
  if ( !v17 )
  {
    goto LABEL_13;
  }
  memset_0(v17, 0, v28.MaximumLength);
  Destination = v28;
  v31.MaximumLength = a7;
  appended = RtlUShortAdd(a7, 2u, &v31.MaximumLength);
  if ( appended < 0 )
  {
    goto LABEL_14;
  }
  MaximumLength = v31.MaximumLength;
  v19 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v31.MaximumLength, '  MC');
  v31.Buffer = v19;
  if ( !v19 )
  {
LABEL_13:
    appended = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_14;
  }
  memset_0(v19, 0, MaximumLength);
  appended = RtlAppendUnicodeStringToString(&DestinationString, Source);
  if ( appended < 0 )
  {
    goto LABEL_14;
  }
  appended = RtlAppendUnicodeStringToString(&DestinationString, v35);
  if ( appended < 0 )
  {
    goto LABEL_14;
  }
  appended = RtlAppendUnicodeStringToString(&DestinationString, a3);
  if ( appended < 0 )
  {
    goto LABEL_14;
  }
  appended = RtlAppendUnicodeStringToString(&Destination, &DestinationString);
  if ( appended < 0 )
  {
    goto LABEL_14;
  }
  appended = RtlAppendUnicodeStringToString(&DestinationString, &v38);
  if ( appended < 0 )
  {
    goto LABEL_14;
  }
  appended = CmpDeleteCorruptedFile(&DestinationString);
  if ( appended < 0 )
  {
    goto LABEL_14;
  }
  appended = RtlAppendUnicodeStringToString(&DestinationString, &v36);
  if ( appended < 0 )
  {
    v11 = 1;
    v9 = 0;
    goto LABEL_38;
  }
  v20 = CmpDeleteCorruptedFile(&DestinationString);
  v21 = Destination.Length;
  v22 = (v20 >> 31) + 2;
  while ( 1 )
  {
    v13 = v20;
    if ( v7 == -1 )
    {
      break;
    }
    v31.Length = 0;
    appended = RtlUnicodeStringPrintf(&v31, pszFormat, v7);
    v11 = v22;
    if ( appended < 0 )
    {
      goto LABEL_37;
    }
    v28.Length = v21;
    appended = RtlAppendUnicodeStringToString(&v28, &v31);
    if ( appended < 0 )
    {
      goto LABEL_37;
    }
    appended = RtlAppendUnicodeStringToString(&v28, v29);
    if ( appended < 0 )
    {
      goto LABEL_37;
    }
    v23 = CmpDeleteCorruptedFile(&v28);
    appended = v23;
    if ( v23 < 0 )
    {
      if ( v23 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        appended = 0;
        break;
      }
LABEL_37:
      v9 = v26;
      goto LABEL_38;
    }
    ++v26;
    appended = RtlAppendUnicodeStringToString(&v28, &v36);
    if ( appended < 0 )
    {
      goto LABEL_37;
    }
    v20 = CmpDeleteCorruptedFile(&v28);
    v24 = v12 + 1;
    ++v7;
    if ( v20 < 0 )
    {
      v24 = v12;
    }
    v12 = v24;
  }
LABEL_41:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( v28.Buffer )
  {
    ExFreePoolWithTag(v28.Buffer, 0);
  }
  if ( v31.Buffer )
  {
    ExFreePoolWithTag(v31.Buffer, 0);
  }
  return (unsigned int)appended;
}
