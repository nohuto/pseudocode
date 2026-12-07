/*
 * XREFs of RtlpCreateHashTable
 * Callers:
 *     RtlCreateHashTable
 *     RtlCreateHashTableEx
 *     SepBuildCapPolicyTable
 *     SepInitializeAntiTamperTable
 *     SepInitializeSingletonAttributesStructures
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     RtlDeleteHashTable
 *     RtlpAllocateSecondLevelDir
 *     RtlpInitializeSecondLevelDir
 */

char __fastcall RtlpCreateHashTable(PVOID *a1, unsigned int a2, int a3, int a4)
{
  unsigned int v4; // esi
  char *Pool2; // rbx
  int v10; // eax
  PVOID v11; // rcx
  __int64 v12; // rax
  unsigned int v14; // r12d
  unsigned int v15; // esi
  int v16; // ebp
  unsigned int v17; // esi
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  __int64 v20; // rdi
  int v21; // ebp
  PVOID SecondLevelDir; // rax
  unsigned int v23; // edx
  __int64 v24; // rax

  v4 = a2 - 1;
  if ( ((a2 - 1) & a2) != 0 || a2 - 128 > 0x7FFF00 )
  {
    return 0;
  }
  Pool2 = (char *)*a1;
  if ( *a1 )
  {
    v10 = 0;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'baTH');
    if ( !Pool2 )
    {
      return 0;
    }
    v10 = 1;
  }
  *(_QWORD *)(Pool2 + 20) = 0LL;
  *(_QWORD *)(Pool2 + 28) = 0LL;
  *((_DWORD *)Pool2 + 9) = 0;
  *(_DWORD *)Pool2 = a4 | v10;
  *((_DWORD *)Pool2 + 2) = a2;
  *((_DWORD *)Pool2 + 4) = v4;
  *((_DWORD *)Pool2 + 1) = a3;
  *((_DWORD *)Pool2 + 3) = 0;
  if ( a2 > 0x80 )
  {
    v14 = a2 + 127;
    _BitScanReverse(&v15, a2 + 127);
    v16 = 1 << v15;
    v17 = v15 - 7;
    v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'baTH');
    v19 = v18;
    if ( v18 )
    {
      memset_0(v18, 0, 0x80uLL);
      v20 = 0LL;
      *((_QWORD *)Pool2 + 4) = v19;
      v21 = v14 ^ v16;
      while ( (unsigned int)v20 <= v17 )
      {
        SecondLevelDir = RtlpAllocateSecondLevelDir(v20);
        if ( !SecondLevelDir )
        {
          goto LABEL_10;
        }
        if ( (unsigned int)v20 >= v17 )
        {
          v23 = v21 + 1;
        }
        else
        {
          v23 = 1 << (v20 + 7);
        }
        RtlpInitializeSecondLevelDir((__int64)SecondLevelDir, v23);
        v19[v20] = v24;
        v20 = (unsigned int)(v20 + 1);
      }
      goto LABEL_9;
    }
  }
  else
  {
    v11 = RtlpAllocateSecondLevelDir(0);
    if ( v11 )
    {
      RtlpInitializeSecondLevelDir((__int64)v11, *((_DWORD *)Pool2 + 2));
      *((_QWORD *)Pool2 + 4) = v12;
LABEL_9:
      *a1 = Pool2;
      return 1;
    }
  }
LABEL_10:
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)Pool2);
  return 0;
}
