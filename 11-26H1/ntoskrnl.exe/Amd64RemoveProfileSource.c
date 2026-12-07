/*
 * XREFs of Amd64RemoveProfileSource
 * Callers:
 *     <none>
 * Callees:
 *     Amd64IsProfileBeingUsed
 *     HalpAcquireHighLevelLock
 *     HalpMmAllocCtxFree
 *     HalpReleaseHighLevelLock
 *     HalpRemoveProfileSourceFromList
 *     KeCheckProcessorAffinityEx
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall Amd64RemoveProfileSource(__int64 a1)
{
  unsigned int v1; // edi
  __int64 result; // rax
  unsigned int v4; // esi
  ULONG ActiveProcessorCount; // ebp
  unsigned int i; // ebx
  unsigned __int8 v7; // di
  __int64 v8; // rdx
  char v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  v13 = 0LL;
  if ( v1 <= 0x32 )
  {
    return 3221225659LL;
  }
  v4 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  for ( i = 0; i < ActiveProcessorCount; ++i )
  {
    if ( (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)(a1 + 8), i) )
    {
      result = Amd64IsProfileBeingUsed(0, i, v1);
      if ( (int)result < 0 )
      {
        return result;
      }
      result = Amd64IsProfileBeingUsed(100, i, v1);
      if ( (int)result < 0 )
      {
        return result;
      }
      result = Amd64IsProfileBeingUsed(101, i, v1);
      v4 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  v7 = HalpAcquireHighLevelLock(&HalpProfileSourceDescriptorListLock);
  v9 = HalpRemoveProfileSourceFromList((int *)a1, v8, &v13);
  HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v7);
  if ( v9 )
  {
    v11 = v13;
    HalpMmAllocCtxFree(v10, *(_QWORD *)(v13 + 296));
    HalpMmAllocCtxFree(v12, v11);
    --HalpProfileSourceDescriptorCount;
  }
  else if ( !v13 )
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}
