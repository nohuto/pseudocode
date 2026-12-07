/*
 * XREFs of SepGetLearningModeObjectInformation
 * Callers:
 *     SeLogAccessFailure
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ProbeForRead
 *     RtlInitUnicodeString
 */

struct _LIST_ENTRY *__fastcall SepGetLearningModeObjectInformation(_BYTE *a1)
{
  struct _KTHREAD *CurrentThread; // rcx
  int v3; // eax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *result; // rax
  struct _KTHREAD *v6; // rcx
  struct _LIST_ENTRY *v7; // rdi
  struct _LIST_ENTRY *v8; // rsi
  struct _LIST_ENTRY *Flink; // rdi
  unsigned int v10; // ebx
  SIZE_T v11; // rsi
  SIZE_T v12; // r13
  _OWORD *Pool2; // rbx
  UNICODE_STRING *v14; // rdi
  PVOID v15; // r14
  UNICODE_STRING *v16; // rax
  UNICODE_STRING *v17; // r15
  PVOID v18; // rsi
  UNICODE_STRING *v19; // rax
  size_t Size; // [rsp+80h] [rbp+8h]
  struct _LIST_ENTRY *Src; // [rsp+88h] [rbp+10h]
  struct _LIST_ENTRY *v22; // [rsp+90h] [rbp+18h]

  CurrentThread = KeGetCurrentThread();
  if ( KeGetCurrentIrql() )
  {
    v3 = 2;
  }
  else
  {
    v3 = CurrentThread->ApcState.InProgressFlags & 1;
  }
  *a1 = 0;
  Blink = CurrentThread[1].WaitBlock[1].WaitListEntry.Blink;
  if ( Blink && LODWORD(Blink->Blink) == v3 )
  {
    return Blink;
  }
  if ( KeGetCurrentThread()->PreviousMode != 1 )
  {
    return 0LL;
  }
  v6 = KeGetCurrentThread();
  if ( (v6->MiscFlags & 0x400) != 0 || v6->ApcStateIndex == 1 )
  {
    result = 0LL;
  }
  else
  {
    result = (struct _LIST_ENTRY *)v6->Teb;
  }
  if ( result )
  {
    v7 = result[2].Blink;
    if ( !v7 )
    {
      return 0LL;
    }
    ProbeForRead(result[2].Blink, 0x18uLL, 8u);
    if ( LODWORD(v7->Flink) != -1395763957 )
    {
      return 0LL;
    }
    v8 = v7->Blink;
    Flink = v7[1].Flink;
    ProbeForRead(v8, 0x10uLL, 8u);
    ProbeForRead(Flink, 0x10uLL, 8u);
    Src = v8->Blink;
    v10 = WORD1(Flink->Flink);
    v22 = Flink->Blink;
    v11 = WORD1(v8->Flink);
    Size = v11;
    ProbeForRead(Src, (unsigned int)v11, 2u);
    v12 = v10;
    ProbeForRead(v22, v10, 2u);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'IOeS');
    if ( Pool2 )
    {
      v14 = 0LL;
      v15 = 0LL;
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      *((_QWORD *)Pool2 + 6) = 0LL;
      v16 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'TOeS');
      v17 = v16;
      if ( v16 )
      {
        *v16 = 0LL;
        v18 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'TOeS');
        if ( v18 )
        {
          v19 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'NOeS');
          v14 = v19;
          if ( v19 )
          {
            *v19 = 0LL;
            v15 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'NOeS');
            if ( v15 )
            {
              memmove(v18, Src, Size);
              RtlInitUnicodeString(v17, (PCWSTR)v18);
              memmove(v15, v22, v12);
              RtlInitUnicodeString(v14, (PCWSTR)v15);
              *((_QWORD *)Pool2 + 2) = v17;
              *((_QWORD *)Pool2 + 3) = v14;
              *a1 = 1;
              return (struct _LIST_ENTRY *)Pool2;
            }
          }
        }
      }
      else
      {
        v18 = 0LL;
      }
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 0);
      }
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    return 0LL;
  }
  return result;
}
