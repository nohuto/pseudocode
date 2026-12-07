/*
 * XREFs of PiDqSerializationAlloc
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 __fastcall PiDqSerializationAlloc(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  unsigned int v3; // eax
  __int64 result; // rax
  void *v8; // rcx
  unsigned int v9; // eax
  PVOID Pool2; // rax

  v3 = *(_DWORD *)(a1 + 24);
  if ( *a3 > v3 )
  {
    v8 = *(void **)(a1 + 16);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 'XpnP');
    }
    v9 = 4096;
    if ( *a3 >= 0x1000 )
    {
      v9 = *a3;
    }
    else
    {
      *a3 = 4096;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'XpnP');
    *(_QWORD *)(a1 + 16) = Pool2;
    if ( Pool2 )
    {
      memset_0(Pool2, 0, *a3);
      v3 = *a3;
      *(_DWORD *)(a1 + 24) = *a3;
    }
    else
    {
      *(_DWORD *)(a1 + 24) = 0;
      v3 = 0;
    }
  }
  *a3 = v3;
  result = *(_QWORD *)(a1 + 16);
  *a2 = result;
  return result;
}
