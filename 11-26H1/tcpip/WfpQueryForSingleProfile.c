/*
 * XREFs of WfpQueryForSingleProfile @ 0x1400926E4
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 * Callees:
 *     WfpAcquireSmallReadLock @ 0x140092808 (WfpAcquireSmallReadLock.c)
 *     WfpReleaseSmallReadLock @ 0x140092888 (WfpReleaseSmallReadLock.c)
 */

__int64 __fastcall WfpQueryForSingleProfile(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  int v3; // esi
  _DWORD *v4; // rcx
  PVOID *i; // rdx
  __int64 result; // rax
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 0;
  memset(v7, 0, 32);
  WfpAcquireSmallReadLock(a1, v7);
  for ( i = (PVOID *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (PVOID *)*i )
  {
    v4 = i[5];
    if ( *(_DWORD *)(*((_QWORD *)v4 + 6) + 12LL) != 131 && v4[2] != 1 && v4[10] )
    {
      if ( v2 )
      {
        if ( v1 != v4[14] )
        {
          v1 = v4[14];
          v3 = 1;
          break;
        }
      }
      else
      {
        v2 = 1;
        v1 = v4[14];
      }
    }
  }
  WfpReleaseSmallReadLock(v4, v7);
  result = 0LL;
  if ( v2 )
  {
    if ( !v3 )
      return v1;
  }
  return result;
}
