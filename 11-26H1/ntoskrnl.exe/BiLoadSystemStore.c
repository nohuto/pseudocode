/*
 * XREFs of BiLoadSystemStore
 * Callers:
 *     BiOpenSystemStore
 * Callees:
 *     BcdCloseStore
 *     BcdGetSystemStorePath
 *     BiAddStoreFromFile
 *     BiIsSystemStore
 *     BiLogMessage
 *     BiMarkTreatAsSystemStore
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiLoadSystemStore(_QWORD *a1)
{
  void *v2; // rdi
  NTSTATUS SystemStorePath; // eax
  void *v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rbx
  _DWORD *Pool2; // rax
  __int64 v8; // r14
  __int64 v9; // r8
  int v10; // eax
  HANDLE v11; // rsi
  int v12; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  void *Src; // [rsp+68h] [rbp+10h] BYREF
  HANDLE BcdStoreHandle; // [rsp+70h] [rbp+18h] BYREF

  BcdStoreHandle = 0LL;
  Src = 0LL;
  DestinationString = 0LL;
  v2 = 0LL;
  SystemStorePath = BcdGetSystemStorePath((PWSTR *)&Src);
  v4 = Src;
  v5 = SystemStorePath;
  if ( SystemStorePath >= 0 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *((_WORD *)Src + v6) );
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(2 * v6 + 14), 'KDCB');
    v2 = Pool2;
    if ( Pool2 )
    {
      v8 = (__int64)(Pool2 + 3);
      *Pool2 = 1;
      Pool2[1] = 2 * v6 + 14;
      Pool2[2] = 3;
      memmove(Pool2 + 3, v4, 2LL * (unsigned int)(v6 + 1));
      v10 = BiAddStoreFromFile((__int64)v2, 0, v9, &BcdStoreHandle);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v11 = BcdStoreHandle;
        v12 = BiMarkTreatAsSystemStore((unsigned __int64)BcdStoreHandle, 1);
        v5 = v12;
        if ( v12 >= 0 )
        {
          if ( BiIsSystemStore((unsigned __int64)v11) )
          {
            *a1 = v11;
          }
          else
          {
            BiLogMessage(
              4LL,
              (__int64)L"File is not system store. File: %ws Status: %x",
              v8,
              v5,
              *(_QWORD *)&DestinationString.Length,
              DestinationString.Buffer);
            BcdCloseStore(v11);
            v5 = -1073741672;
          }
        }
        else
        {
          BiLogMessage(
            4LL,
            (__int64)L"Failed to mark system store. File: %ws Status: %x",
            v8,
            (unsigned int)v12,
            *(_QWORD *)&DestinationString.Length,
            DestinationString.Buffer);
          BcdCloseStore(v11);
        }
      }
      else
      {
        BiLogMessage(
          4LL,
          (__int64)L"Failed to add system store from file. File: %ws Status: %x",
          v8,
          (unsigned int)v10,
          *(_QWORD *)&DestinationString.Length,
          DestinationString.Buffer);
        if ( v5 == -1073741757 )
        {
          RtlInitUnicodeString(&DestinationString, (PCWSTR)v4);
        }
      }
    }
    else
    {
      v5 = -1073741670;
    }
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'KDCB');
  }
  return v5;
}
