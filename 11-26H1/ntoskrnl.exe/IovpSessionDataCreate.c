/*
 * XREFs of IovpSessionDataCreate
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     IovUtilIsVerifiedDeviceStack
 *     memset_0
 */

_DWORD *__fastcall IovpSessionDataCreate(__int64 a1, __int64 *a2, int a3)
{
  __int64 v4; // rsi
  unsigned int v5; // r14d
  int v6; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v8; // rbx
  _DWORD *result; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx

  if ( !a3 && !(unsigned int)IovUtilIsVerifiedDeviceStack(a1) )
  {
    return 0LL;
  }
  v4 = *a2;
  v5 = 120 * *(char *)(*a2 + 66) + 200;
  if ( *(char *)(*a2 + 66) <= 20 && ViSessionDataInitialized )
  {
    v6 = 1;
    Pool2 = ExAllocateFromNPagedLookasideList(&ViSessionDataLookaside);
  }
  else
  {
    v6 = 0;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'sprI');
  }
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  memset_0(Pool2, 0, v5);
  if ( v6 )
  {
    v8[8] |= 4u;
  }
  v10 = a2 + 8;
  v8[18] = MmVerifierData;
  *(_QWORD *)v8 = a2;
  v11 = a2[8];
  if ( *(__int64 **)(v11 + 8) != a2 + 8 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v8 + 3) = v10;
  *((_QWORD *)v8 + 2) = v11;
  *(_QWORD *)(v11 + 8) = v8 + 4;
  *v10 = v8 + 4;
  a2[30] = (__int64)v8;
  *((_BYTE *)a2 + 184) = *(_BYTE *)(v4 + 67);
  *((_DWORD *)a2 + 14) = a2[7] & 0xFFFFFE2E | 1;
  result = v8;
  *((_QWORD *)v8 + 8) = v4;
  return result;
}
