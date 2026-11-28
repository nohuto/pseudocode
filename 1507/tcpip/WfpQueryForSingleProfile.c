/*
 * XREFs of WfpQueryForSingleProfile @ 0x1C018E6AC
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     WfpIndicateSendControl @ 0x1C00021D4 (WfpIndicateSendControl.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C009F708 (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C009F754 (WfpAcquireSmallReadLock.c)
 */

__int64 __fastcall WfpQueryForSingleProfile(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  int v3; // esi
  __int64 *i; // rcx
  __int64 v5; // rdx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 0;
  WfpAcquireSmallReadLock(a1, (__int64)v7);
  for ( i = (__int64 *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (__int64 *)*i )
  {
    v5 = i[5];
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 40) + 20LL) != 131 && *(_DWORD *)(v5 + 8) != 1 && *(_DWORD *)(v5 + 32) )
    {
      if ( v2 )
      {
        if ( v1 != *(_DWORD *)(v5 + 48) )
        {
          v1 = *(_DWORD *)(v5 + 48);
          v3 = 1;
          break;
        }
      }
      else
      {
        v1 = *(_DWORD *)(v5 + 48);
        v2 = 1;
      }
    }
  }
  WfpReleaseSmallReadLock((__int64)i, (__int64)v7);
  if ( !v2 || v3 )
    return 0LL;
  else
    return v1;
}
