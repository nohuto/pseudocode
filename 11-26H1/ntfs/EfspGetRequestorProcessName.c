/*
 * XREFs of EfspGetRequestorProcessName @ 0x14011BEAC
 * Callers:
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall EfspGetRequestorProcessName(_IRP *a1, _QWORD *a2)
{
  PEPROCESS RequestorProcess; // rax
  NTSTATUS InformationProcess; // ebx
  NTSTATUS v5; // eax
  const void **Pool2; // rax
  const void **v7; // rdi
  unsigned int v8; // eax
  void *v9; // rax
  void *v10; // rsi
  ULONG ReturnLength; // [rsp+70h] [rbp+30h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+38h] BYREF

  ReturnLength = 0;
  ProcessHandle = 0LL;
  RequestorProcess = IoGetRequestorProcess(a1);
  if ( !RequestorProcess )
    goto LABEL_2;
  InformationProcess = ObOpenObjectByPointer(RequestorProcess, 0x200u, 0LL, 0, 0LL, 0, &ProcessHandle);
  if ( InformationProcess >= 0 )
  {
    v5 = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, 0LL, 0, &ReturnLength);
    InformationProcess = v5;
    if ( v5 == -1073741820 )
    {
      if ( ReturnLength < 0x10 )
      {
        InformationProcess = -1073741595;
      }
      else
      {
        Pool2 = (const void **)ExAllocatePool2(256LL, ReturnLength, 1416848965LL);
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
              InformationProcess = -1073741675;
            }
            else
            {
              ReturnLength = v8 + 2;
              InformationProcess = 0;
              v9 = (void *)ExAllocatePool2(256LL, v8 + 2, 1416848965LL);
              v10 = v9;
              if ( v9 )
              {
                memset(v9, 0, ReturnLength);
                memmove(v10, v7[1], *(unsigned __int16 *)v7);
                *a2 = v10;
              }
              else
              {
                InformationProcess = -1073741670;
              }
            }
          }
          ExFreePoolWithTag(v7, 0x54736645u);
        }
        else
        {
          InformationProcess = -1073741670;
        }
      }
    }
    else if ( v5 >= 0 )
    {
LABEL_2:
      InformationProcess = -1073741823;
    }
  }
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  return (unsigned int)InformationProcess;
}
