/*
 * XREFs of ?_SetOwnerProc@CMergedFolder@@CAHPEAX0@Z @ 0x180185080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_SetOwnerProc(__int64 *p, void *pData)
{
  __int64 v2; // rcx

  v2 = *p;
  if ( !v2 )
    return 0LL;
  IUnknown_SetOwner(v2, pData);
  return 1LL;
}
