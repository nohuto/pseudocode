/*
 * XREFs of PopValidateWinresume
 * Callers:
 *     PopInitializeHibernateGlobals
 *     PopWnfHibernateRevocationCheckCallback
 * Callees:
 *     BcdCloseStore
 *     BiOpenStoreWithHash
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     I_MincryptFreeChainInfo
 *     LdrResSearchResource
 *     MinCrypK_ParseRevocationList
 *     MinCryptK_GetBootAppSvnFromRevocationList
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopDiagTraceHibernateRevoked
 *     PopLoadFileInMemory
 *     RtlAppendUnicodeStringToString
 *     RtlInitUnicodeString
 *     ZwQuerySystemInformation
 */

__int64 __fastcall PopValidateWinresume(_BYTE *a1)
{
  HANDLE v2; // rsi
  unsigned int v3; // r14d
  PVOID v4; // r15
  _BYTE *v5; // r12
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v7; // r13
  int SystemInformation; // ebx
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  int BootAppSvnFromRevocationList; // eax
  ULONG_PTR ResourceLength; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-91h]
  PVOID ResourceBuffer; // [rsp+50h] [rbp-89h] BYREF
  UNICODE_STRING Destination; // [rsp+58h] [rbp-81h] BYREF
  PVOID DllHandle; // [rsp+68h] [rbp-71h] BYREF
  HANDLE BcdStoreHandle; // [rsp+70h] [rbp-69h] BYREF
  _BYTE *v23; // [rsp+78h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-59h] BYREF
  __int64 v25; // [rsp+90h] [rbp-49h]
  LARGE_INTEGER v26; // [rsp+98h] [rbp-41h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-39h] BYREF
  UNICODE_STRING v28; // [rsp+A8h] [rbp-31h] BYREF
  __int128 v29; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v30; // [rsp+C8h] [rbp-11h]
  __int128 v31; // [rsp+D8h] [rbp-1h]
  ULONG v32; // [rsp+140h] [rbp+67h] BYREF
  unsigned int v33; // [rsp+148h] [rbp+6Fh] BYREF
  ULONG v34; // [rsp+150h] [rbp+77h] BYREF
  int v35; // [rsp+158h] [rbp+7Fh]

  *a1 = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  v26.QuadPart = 0LL;
  v32 = 0;
  DestinationString = 0LL;
  v27 = 0LL;
  v2 = 0LL;
  v34 = 0;
  v3 = 0;
  *(_QWORD *)&v28.Length = 0LL;
  v4 = 0LL;
  BcdStoreHandle = 0LL;
  v5 = 0LL;
  v18 = 0;
  Destination.Buffer = 0LL;
  v33 = 0;
  DllHandle = 0LL;
  v35 = 0;
  ResourceLength = 0LL;
  v23 = 0LL;
  ResourceBuffer = 0LL;
  v28.Buffer = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x218uLL, 'rbih');
  v7 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_2;
  }
  SystemInformation = ZwQuerySystemInformation(SystemSystemPartitionInformation, Pool2, 0x218u, 0LL);
  if ( SystemInformation < 0 )
  {
    goto LABEL_27;
  }
  RtlInitUnicodeString(&DestinationString, L"\\EFI\\Microsoft\\Boot\\boot.stl");
  Destination.Length = 0;
  Destination.MaximumLength = v7->Length + DestinationString.Length;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Destination.MaximumLength, 'rbih');
  if ( !Destination.Buffer )
  {
LABEL_2:
    SystemInformation = -1073741670;
    goto LABEL_27;
  }
  RtlAppendUnicodeStringToString(&Destination, v7);
  RtlAppendUnicodeStringToString(&Destination, &DestinationString);
  v9 = PopLoadFileInMemory(&Destination, &v23, &v34);
  v5 = v23;
  SystemInformation = v9;
  if ( v9 < 0 )
  {
    goto LABEL_27;
  }
  SystemInformation = MinCrypK_ParseRevocationList(v23, v34, v10, &v27, (LARGE_INTEGER *)&v29, &v26);
  if ( SystemInformation < 0 )
  {
    goto LABEL_27;
  }
  v13 = BiOpenStoreWithHash(v11, 2u, v12, (unsigned __int64 *)&BcdStoreHandle);
  v2 = BcdStoreHandle;
  SystemInformation = v13;
  if ( v13 < 0 )
  {
    goto LABEL_27;
  }
  SystemInformation = PopBcdGetApplicationPathFromResumeObject(BcdStoreHandle, &v28);
  if ( SystemInformation < 0 )
  {
    goto LABEL_27;
  }
  SystemInformation = PopLoadFileInMemory(&v28, &DllHandle, &v32);
  if ( SystemInformation < 0 )
  {
    v4 = DllHandle;
    goto LABEL_27;
  }
  DestinationString.Buffer = L"OS_RELEASE_VERSION";
  ResourceLength = v32;
  v25 = 0LL;
  v4 = DllHandle;
  *(_QWORD *)&DestinationString.Length = 10LL;
  SystemInformation = LdrResSearchResource(
                        DllHandle,
                        (PULONG_PTR)&DestinationString.Length,
                        3u,
                        0x1200u,
                        &ResourceBuffer,
                        &ResourceLength,
                        0LL,
                        0LL);
  if ( SystemInformation >= 0 )
  {
    if ( ResourceBuffer && ResourceLength == 4 )
    {
      v35 = *(_DWORD *)ResourceBuffer;
      if ( v35 != 167772178 )
      {
        SystemInformation = -1073700860;
        goto LABEL_11;
      }
      if ( (__int64)BootAppSvnInfo < v26.QuadPart )
      {
        BootAppSvnFromRevocationList = MinCryptK_GetBootAppSvnFromRevocationList(v27, v14, 167772178, &v33);
        v3 = v33;
        SystemInformation = BootAppSvnFromRevocationList;
        if ( BootAppSvnFromRevocationList < 0 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        v3 = DWORD2(BootAppSvnInfo);
      }
      *(_QWORD *)&DestinationString.Length = 10LL;
      DestinationString.Buffer = L"SECURITY_VERSION_NUMBER";
      ResourceLength = v32;
      v25 = 0LL;
      SystemInformation = LdrResSearchResource(
                            v4,
                            (PULONG_PTR)&DestinationString.Length,
                            3u,
                            0x1200u,
                            &ResourceBuffer,
                            &ResourceLength,
                            0LL,
                            0LL);
      if ( SystemInformation < 0 )
      {
        goto LABEL_11;
      }
      if ( !ResourceBuffer || ResourceLength != 4 )
      {
        *a1 = 1;
        SystemInformation = -1073741687;
        goto LABEL_28;
      }
      v18 = *(_DWORD *)ResourceBuffer;
      if ( v18 < v3 )
      {
        *a1 = 1;
        SystemInformation = -1073741790;
        goto LABEL_28;
      }
    }
    else
    {
      SystemInformation = -1073741687;
      *a1 = 1;
    }
LABEL_27:
    if ( !*a1 )
    {
      goto LABEL_29;
    }
    goto LABEL_28;
  }
LABEL_11:
  *a1 = 1;
LABEL_28:
  PopDiagTraceHibernateRevoked(v3, v18, v35);
LABEL_29:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, ' meM');
  }
  if ( v28.Buffer )
  {
    ExFreePoolWithTag(v28.Buffer, 0);
  }
  if ( v2 )
  {
    BcdCloseStore(v2);
  }
  if ( (_QWORD)v30 && (_DWORD)v29 )
  {
    I_MincryptFreeChainInfo((void *)v30);
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, ' meM');
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 'rbih');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'rbih');
  }
  return (unsigned int)SystemInformation;
}
