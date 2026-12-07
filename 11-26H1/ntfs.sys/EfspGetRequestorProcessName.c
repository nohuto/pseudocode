/*
 * XREFs of EfspGetRequestorProcessName
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall EfspGetRequestorProcessName(_IRP *a1, _QWORD *a2)
{
  PEPROCESS RequestorProcess; // rax
  NTSTATUS InformationProcess; // ebx
  NTSTATUS v5; // eax
  const void **Pool2; // rax
  const void **v7; // rdi
  unsigned int v8; // eax
  PVOID v9; // rax
  void *v10; // rsi
  ULONG ReturnLength; // [rsp+70h] [rbp+30h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+38h] BYREF

  ReturnLength = 0;
  ProcessHandle = 0LL;
  RequestorProcess = IoGetRequestorProcess(a1);
  if ( !RequestorProcess )
  {
    goto LABEL_2;
  }
  InformationProcess = ObOpenObjectByPointer(RequestorProcess, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle);
  if ( InformationProcess >= 0 )
  {
    v5 = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, 0LL, 0, &ReturnLength);
    InformationProcess = v5;
    if ( v5 == STATUS_INFO_LENGTH_MISMATCH )
    {
      if ( ReturnLength < 0x10 )
      {
        InformationProcess = STATUS_INTERNAL_ERROR;
      }
      else
      {
        Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength, 'TsfE');
        v7 = Pool2;
        if ( Pool2 )
        {
          InformationProcess = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, Pool2, ReturnLength, 0LL);
          if ( InformationProcess >= 0 )
          {
            v8 = *(unsigned __int16 *)v7;
            if ( v8 + 2 < v8 )
            {
              ReturnLength = -1;
              InformationProcess = STATUS_INTEGER_OVERFLOW;
            }
            else
            {
              ReturnLength = v8 + 2;
              InformationProcess = 0;
              v9 = ExAllocatePool2(POOL_FLAG_PAGED, v8 + 2, 'TsfE');
              v10 = v9;
              if ( v9 )
              {
                memset(v9, 0, ReturnLength);
                memmove(v10, v7[1], *(unsigned __int16 *)v7);
                *a2 = v10;
              }
              else
              {
                InformationProcess = STATUS_INSUFFICIENT_RESOURCES;
              }
            }
          }
          ExFreePoolWithTag(v7, 'TsfE');
        }
        else
        {
          InformationProcess = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
    else if ( v5 >= 0 )
    {
LABEL_2:
      InformationProcess = STATUS_UNSUCCESSFUL;
    }
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  return (unsigned int)InformationProcess;
}
