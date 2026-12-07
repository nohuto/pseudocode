/*
 * XREFs of BiResolveLocatePartitionCallback
 * Callers:
 *     BiEnumerateDiskPartitions
 * Callees:
 *     __security_check_cookie
 *     BiLogMessage
 *     BiTranslateSymbolicLink
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlAppendUnicodeToString
 *     RtlULongLongMult
 *     ZwQueryAttributesFile
 */

char __fastcall BiResolveLocatePartitionCallback(PCWSTR SourceString, __int64 a2, __int64 a3, __int64 a4)
{
  const WCHAR *v4; // r13
  __int64 v6; // rdi
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  ULONGLONG v10; // rcx
  __int64 v11; // r12
  ULONGLONG v12; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v14; // r14
  unsigned int v15; // eax
  int v16; // r9d
  NTSTATUS v17; // eax
  void *v18; // rbx
  int v19; // edi
  PVOID v20; // rax
  UNICODE_STRING Destination; // [rsp+20h] [rbp-69h] BYREF
  ULONGLONG pullResult; // [rsp+30h] [rbp-59h] BYREF
  void *Src; // [rsp+38h] [rbp-51h] BYREF
  _DWORD *v25; // [rsp+40h] [rbp-49h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-41h] BYREF
  struct _FILE_BASIC_INFORMATION FileInformation; // [rsp+78h] [rbp-11h] BYREF

  v4 = *(const WCHAR **)(a4 + 136);
  v6 = -1LL;
  Src = 0LL;
  v8 = -1LL;
  memset(&FileInformation, 0, sizeof(FileInformation));
  Destination = 0LL;
  memset(&ObjectAttributes, 0, 44);
  do
  {
    ++v8;
  }
  while ( v4[v8] );
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( SourceString[v9] );
  v10 = v9 + v8;
  if ( v10 >= v9 )
  {
    v11 = *(_QWORD *)(a4 + 120);
    v25 = *(_DWORD **)(a4 + 112);
    pullResult = v10;
    if ( RtlULongLongMult(v10, 2uLL, &pullResult) >= 0 )
    {
      v12 = pullResult + 2;
      if ( pullResult + 2 >= pullResult && v12 <= 0xFFFF )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, pullResult + 2, 'KDCB');
        v14 = Pool2;
        if ( Pool2 )
        {
          *(_QWORD *)&Destination.Length = 0LL;
          Destination.MaximumLength = v12;
          Destination.Buffer = Pool2;
          RtlAppendUnicodeToString(&Destination, SourceString);
          RtlAppendUnicodeToString(&Destination, v4);
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &Destination;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.RootDirectory = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v15 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
          BiLogMessage(
            1LL,
            (__int64)L"BiResolveLocatePartitionCallback: Checking '%ws'. Status %x",
            (__int64)Destination.Buffer,
            v15);
          if ( v16 >= 0 )
          {
            v17 = BiTranslateSymbolicLink(SourceString, (wchar_t **)&Src);
            v18 = Src;
            if ( v17 >= 0 )
            {
              do
              {
                ++v6;
              }
              while ( *((_WORD *)Src + v6) );
              v19 = 2 * v6;
              v20 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(v19 + 22), 'KDCB');
              *(_QWORD *)v11 = v20;
              if ( v20 )
              {
                memset_0(v20, 0, (unsigned int)(v19 + 22));
                memmove((void *)(*(_QWORD *)v11 + 20LL), v18, (unsigned int)(v19 + 2));
                **(_DWORD **)v11 = 2;
                *v25 = v19 + 22;
                *(_BYTE *)(a4 + 145) = 1;
              }
            }
            if ( v18 )
            {
              ExFreePoolWithTag(v18, 'KDCB');
            }
          }
          ExFreePoolWithTag(v14, 'KDCB');
        }
      }
    }
  }
  return *(_BYTE *)(a4 + 145);
}
