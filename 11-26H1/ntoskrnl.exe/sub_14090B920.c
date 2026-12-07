/*
 * XREFs of sub_14090B920
 * Callers:
 *     ExpQuerySystemInformation
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeExpandKernelStackAndCalloutEx
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall sub_14090B920(__int64 a1, _DWORD *a2)
{
  NTSTATUS v3; // ebx
  void *v4; // rdi
  unsigned int v5; // r15d
  volatile void *v6; // rsi
  int v7; // r14d
  PVOID Pool2; // rax
  unsigned int v9; // r14d
  __int128 Address; // [rsp+50h] [rbp-68h] BYREF
  __int128 Length; // [rsp+60h] [rbp-58h]
  void *Parameter; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+78h] [rbp-40h]
  int v15; // [rsp+7Ch] [rbp-3Ch]
  volatile void *Source; // [rsp+80h] [rbp-38h]
  size_t v17; // [rsp+88h] [rbp-30h]

  v3 = 0;
  Address = 0LL;
  Length = 0LL;
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( a2 )
  {
    RtlCopyFromUser(&Address, a2, 0x20uLL);
    ProbeForRead((volatile void *)Address, (unsigned int)Length, 1u);
    if ( (_QWORD)Address && (_DWORD)Length )
    {
      v5 = Length;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Length, ' SLS');
      v4 = Pool2;
      if ( Pool2 )
      {
        RtlCopyFromUser(Pool2, (volatile void *)Address, v5);
        if ( *((_QWORD *)&Address + 1) )
        {
          v7 = DWORD1(Length);
        }
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
    }
    else
    {
      v3 = STATUS_BUFFER_TOO_SMALL;
    }
    if ( v3 >= 0 )
    {
      Parameter = v4;
      v14 = v5;
      v15 = v7;
      Source = 0LL;
      v17 = 0LL;
      v3 = KeExpandKernelStackAndCalloutEx(Callout, &Parameter, 0x4C00uLL, 0, 0LL);
      if ( v3 < 0 )
      {
        v9 = 0;
      }
      else
      {
        v6 = Source;
        v9 = v17;
        v3 = HIDWORD(v17);
      }
      if ( v3 >= 0 )
      {
        if ( !*((_QWORD *)&Address + 1) )
        {
LABEL_16:
          RtlWriteULongToUser(a2 + 5, v9);
          goto LABEL_18;
        }
        if ( DWORD1(Length) >= v9 )
        {
          RtlCopyToUser(*((volatile void **)&Address + 1), v6, v9);
          goto LABEL_16;
        }
        v3 = STATUS_BUFFER_TOO_SMALL;
      }
    }
  }
  else
  {
    v3 = STATUS_BUFFER_TOO_SMALL;
  }
LABEL_18:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag((PVOID)v6, 0);
  }
  return (unsigned int)v3;
}
