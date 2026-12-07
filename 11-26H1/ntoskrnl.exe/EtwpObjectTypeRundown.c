/*
 * XREFs of EtwpObjectTypeRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryObject
 */

void __fastcall EtwpObjectTypeRundown(int *a1, char a2)
{
  unsigned __int16 *Pool2; // rbx
  NTSTATUS Object; // eax
  bool v6; // cf
  unsigned __int16 *v7; // rdi
  __int16 v8; // r14
  unsigned int v9; // esi
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rax
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-48h] BYREF
  __int16 v14; // [rsp+38h] [rbp-40h]
  _QWORD v15[3]; // [rsp+40h] [rbp-38h] BYREF
  int v16; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+5Ch] [rbp-1Ch]

  NumberOfBytes = 1024LL;
  Pool2 = 0LL;
  v14 = 0;
  while ( 1 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'twtE');
    if ( !Pool2 )
    {
      break;
    }
    Object = ZwQueryObject(0LL, ObjectTypesInformation, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
    if ( Object != STATUS_INFO_LENGTH_MISMATCH )
    {
      if ( Object >= 0 )
      {
        v6 = a2 != 0;
        v15[1] = 4LL;
        v7 = Pool2 + 4;
        HIWORD(NumberOfBytes) = 0;
        v8 = 4389 - v6;
        v9 = 0;
        for ( v15[0] = (char *)&NumberOfBytes + 4;
              v9 < *(_DWORD *)Pool2;
              v7 = (unsigned __int16 *)((char *)v7 + ((v7[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104) )
        {
          if ( v9 )
          {
            v10 = *a1;
            v11 = *((_QWORD *)a1 + 170);
            WORD2(NumberOfBytes) = *((unsigned __int8 *)v7 + 90);
            v12 = *((_QWORD *)v7 + 1);
            v16 = *v7 + 2;
            v15[2] = v12;
            v17 = 0;
            EtwpLogKernelEvent((unsigned int)v15, v11, v10, 2, v8, 5249026);
          }
          ++v9;
        }
      }
      ExFreePoolWithTag(Pool2, 0);
      return;
    }
  }
}
