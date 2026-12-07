/*
 * XREFs of LdrpPinModule
 * Callers:
 *     LdrAddRefDll
 *     LdrGetDllHandleEx
 *     LdrInitShimEngineDynamic
 *     LdrpInitShimEngine
 *     LdrpLoadDllInternal
 *     LdrpLoadShimEngine
 * Callees:
 *     LdrpPinNodeRecurse
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpPinModule(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx

  v2 = 0;
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v3 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(v3 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v3 - 56LL) & 0x20) == 0 )
  {
    if ( *(_DWORD *)(v3 + 24) )
    {
      LdrpPinNodeRecurse(*(_QWORD *)(a1 + 152));
    }
    else
    {
      v2 = -1073741823;
    }
  }
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  return v2;
}
