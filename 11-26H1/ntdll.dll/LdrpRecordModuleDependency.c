/*
 * XREFs of LdrpRecordModuleDependency
 * Callers:
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpLoadDependentModuleInternal
 * Callees:
 *     LdrpDependencyExist
 *     RtlAllocateHeap_0
 */

_DWORD *__fastcall LdrpRecordModuleDependency(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  _DWORD *v7; // r10
  int v8; // ecx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  int v13; // ecx
  _DWORD *Heap_0; // rax

  v4 = *(_QWORD *)(a2 + 152);
  v6 = *(_QWORD *)(a1 + 152);
  if ( LdrpDependencyExist(v6, v4) )
  {
    v8 = *(_DWORD *)(v4 + 24);
    if ( (unsigned int)(v8 - 2) <= 0xFFFFFFFC )
    {
      *(_DWORD *)(v4 + 24) = v8 - 1;
    }
    return v7;
  }
  if ( v7 )
  {
LABEL_6:
    v10 = *(_QWORD **)(v6 + 40);
    if ( v10 )
    {
      *(_QWORD *)v7 = *v10;
      *v10 = v7;
    }
    else
    {
      *(_QWORD *)v7 = v7;
    }
    *(_QWORD *)(v6 + 40) = v7;
    v11 = v7 + 4;
    *((_QWORD *)v7 + 1) = v4;
    v12 = *(_QWORD **)(v4 + 48);
    if ( v12 )
    {
      *v11 = *v12;
      *v12 = v11;
    }
    else
    {
      *v11 = v11;
    }
    *(_QWORD *)(v4 + 48) = v11;
    v13 = v7[6];
    *((_QWORD *)v7 + 3) = v6;
    if ( (v13 & 1) != 0 )
    {
      v7[6] ^= ((unsigned __int8)v13 ^ (unsigned __int8)v7[6]) & 1;
    }
    return 0LL;
  }
  Heap_0 = RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 2359296, 0x20uLL);
  v7 = Heap_0;
  if ( Heap_0 )
  {
    Heap_0[6] |= 1u;
    goto LABEL_6;
  }
  *a4 = -1073741801;
  return 0LL;
}
