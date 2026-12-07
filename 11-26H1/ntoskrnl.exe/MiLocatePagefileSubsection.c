/*
 * XREFs of MiLocatePagefileSubsection
 * Callers:
 *     MiAdvanceVadView
 *     MiOffsetToProtos
 *     MiPrepareDataViewSubsections
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCommitSessionMappedView
 *     MmMapViewInSystemCache
 * Callees:
 *     <none>
 */

unsigned int *__fastcall MiLocatePagefileSubsection(unsigned int *a1, unsigned __int64 *a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // r10
  unsigned int *result; // rax
  unsigned int v7; // edx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx

  v2 = *(_QWORD *)a1;
  v4 = *a2;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 56LL) & 0x1000) != 0 || a1[12] >= 0x40000000 )
  {
    v7 = a1[12];
    v8 = v4 >> (18 - (v7 < 0x40000000));
    v9 = 0x40000LL;
    if ( v7 < 0x40000000 )
    {
      v9 = 0x20000LL;
    }
    v10 = v4 % v9;
    if ( (unsigned int)v8 - ((unsigned __int64)(v4 % v9 == 0) - 1) > *(unsigned int *)(v2 + 96) )
    {
      return 0LL;
    }
    result = &a1[22 * v8];
    if ( v10 >= result[11] )
    {
      return 0LL;
    }
    *a2 = v10;
  }
  else
  {
    if ( v4 >= a1[11] )
    {
      return 0LL;
    }
    return a1;
  }
  return result;
}
