/*
 * XREFs of SepReadSingleCap
 * Callers:
 *     SepReadAndInsertCaps
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlValidSid
 *     ZwQueryValueKey
 */

__int64 __fastcall SepReadSingleCap(HANDLE KeyHandle, int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  ULONG Length; // ebp
  _DWORD *Pool2; // rdi
  NTSTATUS v8; // ebx
  __int64 v9; // r12
  int v10; // esi
  SIZE_T v11; // r14
  char *v12; // rsi
  char *v13; // r13
  unsigned __int64 v14; // r14
  __int16 v15; // ax
  char *v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v20; // rax
  unsigned int v22; // [rsp+30h] [rbp-48h]
  ULONG ResultLength; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v24; // [rsp+90h] [rbp+18h]
  __int64 v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  Length = a2 + 18;
  ResultLength = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(a2 + 18), 'pSeS');
  if ( Pool2 )
  {
    v8 = ZwQueryValueKey(KeyHandle, &ContainedCapes, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v9 = (Pool2[2] >> 2) & (unsigned int)-(Pool2[2] != 0);
    v8 = ZwQueryValueKey(KeyHandle, &CapeName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v10 = Pool2[2];
    v8 = ZwQueryValueKey(KeyHandle, &CapSid, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v11 = v10 + ((8 * (_DWORD)v9 + 73) & 0xFFFFFFFE) + Pool2[2];
    v12 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'pSeS');
    if ( v12 )
    {
      v8 = ZwQueryValueKey(KeyHandle, &CapeFlags, KeyValuePartialInformation, Pool2, Length, &ResultLength);
      if ( v8 >= 0 )
      {
        if ( Pool2[2] == 4 )
        {
          *((_DWORD *)v12 + 14) = Pool2[3];
          v8 = ZwQueryValueKey(KeyHandle, &CapeName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
          if ( v8 >= 0 )
          {
            v13 = &v12[v11];
            v14 = (unsigned __int64)&v12[8 * (unsigned int)v9 + 73] & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v14 + (unsigned int)Pool2[2] <= (unsigned __int64)v13 )
            {
              v15 = *((_WORD *)Pool2 + 4);
              *((_WORD *)v12 + 21) = v15;
              *((_WORD *)v12 + 20) = v15;
              *((_QWORD *)v12 + 6) = v14;
              memmove(
                (void *)((unsigned __int64)&v12[8 * v9 + 73] & 0xFFFFFFFFFFFFFFFEuLL),
                Pool2 + 3,
                (unsigned int)Pool2[2]);
              v22 = Pool2[2];
              v8 = ZwQueryValueKey(KeyHandle, &CapSid, KeyValuePartialInformation, Pool2, Length, &ResultLength);
              if ( v8 < 0 )
              {
                goto LABEL_24;
              }
              v16 = (char *)(v14 + v22);
              if ( &v16[Pool2[2]] <= v13 )
              {
                *((_QWORD *)v12 + 3) = v16;
                memmove(v16, Pool2 + 3, (unsigned int)Pool2[2]);
                v8 = ZwQueryValueKey(
                       KeyHandle,
                       &ContainedCapes,
                       KeyValuePartialInformation,
                       Pool2,
                       Length,
                       &ResultLength);
                if ( v8 >= 0 )
                {
                  v17 = v24;
                  v18 = 0LL;
                  v19 = v25;
                  *((_DWORD *)v12 + 15) = v9;
                  while ( (unsigned int)v18 < (unsigned int)v9 )
                  {
                    v20 = (unsigned int)Pool2[v18 + 3];
                    if ( (unsigned int)v20 >= v17 )
                    {
                      goto LABEL_13;
                    }
                    *(_QWORD *)&v12[8 * v18 + 64] = v19 + 56 * v20;
                    v18 = (unsigned int)(v18 + 1);
                  }
                  if ( RtlValidSid(*((PSID *)v12 + 3)) )
                  {
                    *a5 = v12;
                  }
                  else
                  {
                    v8 = STATUS_INVALID_SID;
                  }
                }
                goto LABEL_24;
              }
            }
LABEL_13:
            v8 = STATUS_BUFFER_TOO_SMALL;
          }
        }
        else
        {
          v8 = STATUS_INVALID_PARAMETER;
        }
      }
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
LABEL_24:
    ExFreePoolWithTag(Pool2, 'pSeS');
    return (unsigned int)v8;
  }
  return (unsigned int)-1073741670;
}
