/*
 * XREFs of PfpPrefetchRequest
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PfpPrefetchRequestPerform
 *     PfPrefetchRequestVerify
 *     ProbeForRead
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall PfpPrefetchRequest(__int64 a1, KPROCESSOR_MODE a2)
{
  PVOID *Pool2; // rbx
  unsigned int v5; // eax
  size_t v6; // r8
  volatile void *v7; // rdx
  PVOID v8; // rcx
  int v9; // edi
  __int64 v10; // rdx
  _DWORD *v11; // r12
  unsigned __int64 v12; // r13
  __int64 v13; // rcx
  unsigned int *v14; // r14
  volatile void *v15; // rdx
  unsigned int ULongFromUser; // ecx
  int v17; // ecx
  int v19; // [rsp+90h] [rbp+8h]
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF
  PVOID P; // [rsp+A8h] [rbp+20h]

  Pool2 = 0LL;
  v19 = 0;
  if ( *(_DWORD *)(a1 + 8) == 5 )
  {
    v5 = *(_DWORD *)(a1 + 24);
    if ( v5 < 0x80 )
    {
      v9 = -1073741306;
    }
    else
    {
      Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'QRfP');
      P = Pool2;
      if ( Pool2 )
      {
        if ( a2 )
        {
          ProbeForRead(*(volatile void **)(a1 + 16), *(unsigned int *)(a1 + 24), 8u);
        }
        v6 = *(unsigned int *)(a1 + 24);
        v7 = *(volatile void **)(a1 + 16);
        if ( a2 )
        {
          RtlCopyFromUser(Pool2, v7, v6);
        }
        else
        {
          RtlCopyVolatileMemory(Pool2, v7, v6);
        }
        if ( (unsigned int)PfPrefetchRequestVerify((unsigned __int64)Pool2, *(_DWORD *)(a1 + 24)) )
        {
          v9 = -1073741701;
        }
        else
        {
          v8 = Pool2[9];
          if ( v8 )
          {
            Object = 0LL;
            v9 = ObReferenceObjectByHandle(v8, 1u, (POBJECT_TYPE)ExEventObjectType, a2, &Object, 0LL);
            Pool2[9] = Object;
            if ( v9 < 0 )
            {
              goto LABEL_29;
            }
            v19 = 1;
          }
          v9 = PfpPrefetchRequestPerform((__int64)Pool2);
          v10 = *((unsigned int *)Pool2 + 10);
          v11 = (_DWORD *)((char *)Pool2 + v10);
          v12 = (unsigned __int64)&Pool2[6 * *((unsigned int *)Pool2 + 3)] + v10;
          v13 = *(_QWORD *)(a1 + 16);
          v14 = (unsigned int *)(v10 + v13);
          Object = (PVOID)(v13 + 84);
          if ( a2 )
          {
            ProbeForWrite((volatile void *)v13, *(unsigned int *)(a1 + 24), 8u);
          }
          while ( (unsigned __int64)v11 < v12 )
          {
            if ( a2 )
            {
              ULongFromUser = RtlReadULongFromUser(v14);
            }
            else
            {
              ULongFromUser = *v14;
            }
            if ( (*v11 & 8) != 0 )
            {
              v17 = ULongFromUser | 8;
            }
            else
            {
              v17 = ULongFromUser & 0xFFFFFFF7;
            }
            if ( a2 )
            {
              RtlWriteULongToUser(v14, v17);
            }
            else
            {
              *v14 = v17;
            }
            v11 += 12;
            v14 += 12;
          }
          v15 = (char *)Pool2 + 84;
          if ( a2 )
          {
            RtlCopyToUser(Object, v15, 0x2CuLL);
          }
          else
          {
            RtlCopyVolatileMemory(Object, v15, 0x2CuLL);
          }
        }
      }
      else
      {
        v9 = -1073741670;
      }
    }
  }
  else
  {
    v9 = -1073741821;
  }
LABEL_29:
  if ( v19 )
  {
    ObfDereferenceObject(Pool2[9]);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v9;
}
