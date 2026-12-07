/*
 * XREFs of ExpQueryNumaAvailableMemory
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     KeQueryHighestNodeNumber
 *     MmGetAvailablePages
 *     MmGetChannelInformation
 *     MmGetProcessPartitionId
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExpQueryNumaAvailableMemory(_DWORD *a1, unsigned int a2, _DWORD *a3, char a4)
{
  _DWORD *v8; // r8
  unsigned __int16 ProcessPartitionId; // r12
  unsigned int v10; // edx
  __int64 result; // rax
  USHORT HighestNodeNumber; // ax
  __int16 v13; // cx
  unsigned int v14; // esi
  unsigned int i; // ebx
  __int64 v16; // rdi
  __int64 j; // r9
  __int64 v18; // rdi
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 *v21; // rcx
  size_t v22[2]; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+70h] [rbp+8h] BYREF
  char v24; // [rsp+88h] [rbp+20h]

  v24 = a4;
  ProcessPartitionId = MmGetProcessPartitionId((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( v10 >= 4 )
  {
    HighestNodeNumber = KeQueryHighestNodeNumber();
    if ( a4 )
    {
      RtlWriteULongToUser(a1, HighestNodeNumber);
    }
    else
    {
      *a1 = HighestNodeNumber;
    }
    v13 = KeNumberNodes;
    v14 = (unsigned __int16)KeNumberNodes;
    if ( (a2 - 8) >> 3 <= (unsigned __int16)KeNumberNodes )
    {
      v14 = (a2 - 8) >> 3;
    }
    if ( a2 >= 8 && v14 )
    {
      *a3 = 8 * v14 + 8;
      if ( (unsigned __int16)v13 <= 1u )
      {
        v20 = MmGetAvailablePages(ProcessPartitionId) << 12;
        v21 = (__int64 *)(a1 + 2);
        if ( a4 )
        {
          RtlWriteULong64ToUser(v21, v20);
        }
        else
        {
          *v21 = v20;
        }
      }
      else
      {
        for ( i = 0; i < v14; ++i )
        {
          v22[0] = 0LL;
          P = 0LL;
          result = MmGetChannelInformation(ProcessPartitionId, i, &P, v22);
          if ( (int)result < 0 )
          {
            return result;
          }
          v16 = 0LL;
          for ( j = 0LL; (unsigned int)j < v22[0] / 0x28; j = (unsigned int)(j + 1) )
          {
            v16 += *((_QWORD *)P + 5 * j + 2) + *((_QWORD *)P + 5 * j + 3);
          }
          ExFreePoolWithTag(P, 0);
          v18 = v16 << 12;
          v19 = (__int64 *)&a1[2 * i + 2];
          if ( a4 )
          {
            RtlWriteULong64ToUser(v19, v18);
          }
          else
          {
            *v19 = v18;
          }
        }
      }
    }
    else
    {
      *a3 = 4;
    }
    return 0LL;
  }
  else
  {
    *v8 = 4;
    return 3221225476LL;
  }
}
