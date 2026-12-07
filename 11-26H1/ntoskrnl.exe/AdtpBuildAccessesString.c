/*
 * XREFs of AdtpBuildAccessesString
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildObjectTypeStrings
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpPackageParameters
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     RtlIntegerToUnicodeString
 */

__int64 __fastcall AdtpBuildAccessesString(
        const UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        int a3,
        int a4,
        PUNICODE_STRING a5,
        wchar_t **a6,
        __int64 a7,
        unsigned int *a8,
        _BYTE *a9)
{
  wchar_t **v9; // rdi
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  const WCHAR *v14; // r13
  unsigned int v15; // ebx
  __int64 v16; // rax
  unsigned int v17; // ecx
  wchar_t *v18; // r12
  NTSTATUS appended; // r15d
  __int64 v20; // rbx
  wchar_t *v21; // r12
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v23; // r14
  _QWORD *v24; // r12
  char v25; // si
  __int64 *v26; // rbx
  const UNICODE_STRING *v27; // rdi
  BOOLEAN v28; // al
  __int64 *v29; // rcx
  _QWORD **v30; // rbx
  bool v31; // r14
  const UNICODE_STRING *v32; // r13
  _QWORD *v33; // rdi
  int v34; // r14d
  int v35; // r12d
  int v36; // esi
  unsigned int j; // ebx
  unsigned int v38; // eax
  __int64 i; // rsi
  int v41; // r9d
  wchar_t *Buffer; // rax
  UNICODE_STRING Destination; // [rsp+20h] [rbp-89h] BYREF
  const WCHAR *v44; // [rsp+30h] [rbp-79h]
  int v45; // [rsp+38h] [rbp-71h]
  wchar_t **v46; // [rsp+40h] [rbp-69h]
  wchar_t *Pool2; // [rsp+48h] [rbp-61h]
  UNICODE_STRING String; // [rsp+50h] [rbp-59h] BYREF
  PCUNICODE_STRING String2; // [rsp+60h] [rbp-49h]
  PCUNICODE_STRING v50; // [rsp+68h] [rbp-41h]
  UNICODE_STRING *v51; // [rsp+70h] [rbp-39h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-31h] BYREF
  UNICODE_STRING v53; // [rsp+88h] [rbp-21h] BYREF

  v9 = a6;
  v46 = a6;
  v51 = a5;
  v45 = a3;
  v50 = a2;
  String2 = a1;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  v53 = 0LL;
  if ( !a3 )
  {
    if ( a6 )
    {
      a6[1] = (wchar_t *)4;
      *a6 = (wchar_t *)&dword_14001522C;
    }
    else if ( a5 )
    {
      RtlInitUnicodeString(a5, L"-");
    }
    return 0LL;
  }
  v11 = 0;
  v12 = a3;
  do
  {
    v13 = v11++;
    v12 &= v12 - 1;
  }
  while ( v12 );
  if ( !a4 )
  {
    goto LABEL_5;
  }
  v41 = a4 - 1;
  if ( v41 )
  {
    if ( v41 != 1 )
    {
LABEL_5:
      v14 = L"\r\n\t\t\t\t";
      goto LABEL_6;
    }
    v14 = L":\t";
  }
  else
  {
    v14 = L"\r\n";
  }
LABEL_6:
  v44 = v14;
  v15 = 24 * v13 + 25;
  if ( a7 && a8 && (v16 = *a8, v17 = v16 + 24 * v13 + 25, v17 < 0x400) )
  {
    v18 = (wchar_t *)(a7 + 2 * v16);
    *a8 = v17;
    Pool2 = v18;
  }
  else
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v15, 'kAeS');
    v18 = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    *a9 = 1;
  }
  Destination.Buffer = v18;
  Destination.Length = 0;
  appended = 0;
  Destination.MaximumLength = 2 * v15;
  v20 = 5LL;
  if ( (a3 & 0x1F0000) != 0 )
  {
    for ( i = 0LL; i != 5; ++i )
    {
      if ( (a3 & *((_DWORD *)AdtpStandardAccessTypes + i)) != 0 )
      {
        RtlAppendUnicodeToString(&Destination, L"%%");
        RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)&AdtpEventIdStringStandard + i);
        appended = RtlAppendUnicodeToString(&Destination, v14);
      }
    }
    v9 = v46;
  }
  do
  {
    if ( (a3 & *((_DWORD *)AdtpStandardAccessTypes + v20)) != 0 )
    {
      RtlAppendUnicodeToString(&Destination, L"%%");
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)&AdtpEventIdStringStandard + v20);
      appended = RtlAppendUnicodeToString(&Destination, v14);
    }
    ++v20;
  }
  while ( v20 != 7 );
  v21 = Pool2;
  if ( (_WORD)a3 )
  {
    CurrentThread = KeGetCurrentThread();
    v23 = 0LL;
    v24 = 0LL;
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&AdtpSourceModuleLock, 1u);
    v25 = 0;
    v26 = &AdtpSourceModules;
    if ( AdtpSourceModules )
    {
      v27 = String2;
      do
      {
        if ( v25 )
        {
          break;
        }
        v28 = RtlEqualUnicodeString((PCUNICODE_STRING)(*v26 + 8), v27, 1u);
        v29 = (__int64 *)*v26;
        if ( v28 )
        {
          v25 = 1;
          *v26 = *v29;
          v23 = v29;
          *v29 = AdtpSourceModules;
          AdtpSourceModules = (__int64)v29;
        }
        else
        {
          v26 = (__int64 *)*v26;
        }
      }
      while ( *v26 );
      v9 = v46;
      if ( v25 == 1 )
      {
        v25 = 0;
        v30 = (_QWORD **)(v23 + 3);
        RtlInitUnicodeString(&DestinationString, L"DS");
        v31 = 0;
        if ( RtlEqualUnicodeString(String2, &DestinationString, 1u) )
        {
          if ( v50->Length == 78 )
          {
            Buffer = v50->Buffer;
            if ( *Buffer == 37 && Buffer[1] == 123 && Buffer[38] == 125 )
            {
              v31 = 1;
            }
          }
        }
        RtlInitUnicodeString(&v53, L"Directory Service Object");
        if ( *v30 )
        {
          v32 = v50;
          v33 = v30;
          do
          {
            if ( v25 )
            {
              break;
            }
            if ( v31 && RtlEqualUnicodeString((PCUNICODE_STRING)(*v30 + 1), &v53, 1u)
              || RtlEqualUnicodeString((PCUNICODE_STRING)(*v30 + 1), v32, 1u) )
            {
              v24 = *v30;
              v25 = 1;
              *v30 = (_QWORD *)**v30;
              *v24 = *v33;
              *v33 = v24;
            }
            else
            {
              v30 = (_QWORD **)*v30;
            }
          }
          while ( *v30 );
          v9 = v46;
          v14 = v44;
        }
      }
    }
    ExReleaseResourceLite(&AdtpSourceModuleLock);
    KeLeaveCriticalRegion();
    if ( v25 )
    {
      v34 = *((_DWORD *)v24 + 6);
    }
    else
    {
      v34 = 1552;
    }
    v35 = v45;
    String.Buffer = (wchar_t *)&v53;
    v36 = 1;
    *(_QWORD *)&String.Length = 1310720LL;
    for ( j = 0; j < 0x10; ++j )
    {
      if ( (v36 & v35) != 0 )
      {
        appended = RtlIntegerToUnicodeString(j + v34, 0xAu, &String);
        if ( appended >= 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"%%");
          RtlAppendUnicodeStringToString(&Destination, &String);
          appended = RtlAppendUnicodeToString(&Destination, v14);
        }
      }
      v36 *= 2;
    }
    v21 = Pool2;
  }
  if ( appended >= 0 )
  {
    if ( v9 )
    {
      v38 = Destination.Length + 2;
      *v9 = v21;
      v9[1] = (wchar_t *)v38;
    }
    else
    {
      *v51 = Destination;
    }
  }
  return (unsigned int)appended;
}
