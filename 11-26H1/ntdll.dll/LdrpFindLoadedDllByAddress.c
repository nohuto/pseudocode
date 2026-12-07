/*
 * XREFs of LdrpFindLoadedDllByAddress
 * Callers:
 *     AVrfCallAPILookupCallback
 *     LdrpCgLogFailure
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFindLoadedDllByAddress(unsigned __int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int64 Root; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx

  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && LdrpModuleBaseAddressIndex.Root )
  {
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  if ( Root )
  {
    do
    {
      v7 = *(_QWORD *)(Root - 152);
      if ( a1 < v7 )
      {
        v8 = *(_QWORD *)Root;
      }
      else
      {
        if ( a1 < v7 + *(unsigned int *)(Root - 136) )
        {
          break;
        }
        v8 = *(_QWORD *)(Root + 8);
      }
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v8 )
      {
        Root ^= v8;
      }
      else
      {
        Root = v8;
      }
    }
    while ( Root );
    if ( Root )
    {
      v9 = *(_QWORD *)(Root - 48);
      if ( *(_DWORD *)(v9 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v9 - 56LL) & 0x20) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
      }
      *a2 = Root - 200;
      if ( a3 )
      {
        *a3 = *(_DWORD *)(*(_QWORD *)(Root - 48) + 56LL);
      }
    }
  }
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
  return Root == 0 ? 0xC0000135 : 0;
}
