/*
 * XREFs of CmpVolumeContextCreate
 * Callers:
 *     CmpVolumeManagerGetContextForFile
 * Callees:
 *     CmpVolumeContextCleanup
 *     CmpVolumeContextStart
 *     CmSiAllocateMemory
 *     CmSiFreeMemory
 *     memset_0
 */

__int64 __fastcall CmpVolumeContextCreate(__int64 a1, void *a2, __int64 *a3)
{
  PVOID Memory; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // edi

  Memory = CmSiAllocateMemory(0x48uLL, '98MC');
  v6 = (__int64)Memory;
  if ( Memory )
  {
    memset_0(Memory, 0, 0x48uLL);
    *(_QWORD *)(v6 + 24) = 1LL;
    v8 = CmpVolumeContextStart(v6, v7, a2);
    if ( v8 >= 0 )
    {
      *a3 = v6;
      return 0;
    }
    else
    {
      CmpVolumeContextCleanup(v6);
      CmSiFreeMemory((PPRIVILEGE_SET)v6);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
