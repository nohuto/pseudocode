/*
 * XREFs of WfpQueryForSingleProfile
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields
 *     TlShimOptionalReauthorizeConnection
 *     WfpGetProfileIdFromInterface
 * Callees:
 *     WfpAcquireSmallReadLock
 *     WfpReleaseSmallReadLock
 */

__int64 __fastcall WfpQueryForSingleProfile(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  int v3; // esi
  __int64 v4; // rcx
  PVOID *i; // rdx
  __int64 result; // rax
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 0;
  memset(v7, 0, 32);
  WfpAcquireSmallReadLock(a1, (__int64)v7);
  for ( i = (PVOID *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (PVOID *)*i )
  {
    v4 = (__int64)i[5];
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 12LL) != 131 && *(_DWORD *)(v4 + 8) != 1 && *(_DWORD *)(v4 + 40) )
    {
      if ( v2 )
      {
        if ( v1 != *(_DWORD *)(v4 + 56) )
        {
          v1 = *(_DWORD *)(v4 + 56);
          v3 = 1;
          break;
        }
      }
      else
      {
        v2 = 1;
        v1 = *(_DWORD *)(v4 + 56);
      }
    }
  }
  WfpReleaseSmallReadLock(v4, (__int64)v7);
  result = 0LL;
  if ( v2 )
  {
    if ( !v3 )
    {
      return v1;
    }
  }
  return result;
}
