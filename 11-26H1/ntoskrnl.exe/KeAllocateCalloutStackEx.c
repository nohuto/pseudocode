/*
 * XREFs of KeAllocateCalloutStackEx
 * Callers:
 *     EtwpReferenceStackLookasideList
 *     EtwpStackInitializeProcessor
 *     KeAllocateCalloutStack
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeMutex
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 */

__int64 __fastcall KeAllocateCalloutStackEx(int a1, unsigned __int8 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // esi
  char v5; // r12
  char v6; // r14
  unsigned int v7; // r15d
  char *Pool2; // rbx
  __int64 i; // rdi
  int v11; // ecx
  _OWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h]

  v4 = a2;
  v5 = 0;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  if ( !a1 )
  {
LABEL_2:
    v6 = 0;
    v7 = 0;
    goto LABEL_3;
  }
  v11 = a1 - 1;
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      return 3221225711LL;
    }
    v5 = 1;
    if ( a2 != 1 )
    {
      return 3221225712LL;
    }
    goto LABEL_2;
  }
  v6 = 1;
  v7 = 1;
LABEL_3:
  if ( !a2 )
  {
    return 3221225712LL;
  }
  if ( a3 )
  {
    return 3221225713LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2 + 64, 'cSeK');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v4 )
    {
      *(_DWORD *)Pool2 = 1801548883;
      Pool2[4] = v6;
      Pool2[5] = v4;
      Pool2[6] = 0;
      Pool2[7] = v5;
      KeInitializeMutex((PRKMUTEX)(Pool2 + 8), 0);
      *a4 = Pool2;
      return 0LL;
    }
    LODWORD(v12[0]) = v6 != 0 ? 5 : 0;
    *(_QWORD *)((char *)v12 + 4) = 5LL;
    *(_QWORD *)&v12[1] = 0LL;
    MmCreateKernelStack((__int64)v12);
    if ( !*((_QWORD *)&v12[1] + 1) )
    {
      break;
    }
    *(_QWORD *)&Pool2[8 * i + 64] = *((_QWORD *)&v12[1] + 1);
  }
  *(_OWORD *)((char *)v12 + 8) = 0LL;
  v13 = 0LL;
  while ( (_DWORD)i )
  {
    LODWORD(i) = i - 1;
    *(_QWORD *)&v12[0] = v7 | 0x500000000LL;
    *((_QWORD *)&v12[1] + 1) = *(_QWORD *)&Pool2[8 * (unsigned int)i + 64];
    MmDeleteKernelStack(v12);
  }
  ExFreePoolWithTag(Pool2, 0);
  return 3221225626LL;
}
