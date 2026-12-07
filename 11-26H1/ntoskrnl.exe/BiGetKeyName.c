/*
 * XREFs of BiGetKeyName
 * Callers:
 *     BiBindEfiEntryToBcdObject
 *     BiCreateBootEntry
 *     BiGetObjectIdentifier
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwQueryKey
 */

__int64 __fastcall BiGetKeyName(unsigned __int64 a1, _QWORD *a2)
{
  unsigned int i; // r14d
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  unsigned int *Pool2; // rsi
  _WORD *v8; // rax
  _WORD *v9; // r12
  ULONG Length; // [rsp+88h] [rbp+20h] BYREF

  for ( i = 0; ; ++i )
  {
    a1 &= ~2uLL;
    Length = 0;
    v5 = ZwQueryKey((HANDLE)a1, KeyBasicInformation, 0LL, 0, &Length);
    v6 = v5;
    if ( v5 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, Length, 'KDCB');
      if ( !Pool2 )
      {
        goto LABEL_4;
      }
      v6 = ZwQueryKey((HANDLE)a1, KeyBasicInformation, Pool2, Length, &Length);
      if ( v6 >= 0 )
      {
        v8 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, Pool2[3] + 2LL, 'KDCB');
        v9 = v8;
        if ( !v8 )
        {
LABEL_4:
          v6 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_5;
        }
        memmove(v8, Pool2 + 4, Pool2[3]);
        v9[(unsigned __int64)Pool2[3] >> 1] = 0;
        *a2 = v9;
      }
    }
    else
    {
      Pool2 = 0LL;
      if ( v5 >= 0 )
      {
        v6 = STATUS_INVALID_PARAMETER;
      }
    }
LABEL_5:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'KDCB');
    }
    if ( v6 == STATUS_NO_LOG_SPACE )
    {
      __debugbreak();
      if ( i < 5 )
      {
        continue;
      }
    }
    break;
  }
  return (unsigned int)v6;
}
