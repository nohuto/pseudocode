/*
 * XREFs of WfpQueryRealNextHopInterface
 * Callers:
 *     NlShimFillFwEdgeInfo
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpGetProfileIdFromInterface
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     WfpAcquireSmallReadLock
 *     WfpReleaseSmallReadLock
 */

__int64 __fastcall WfpQueryRealNextHopInterface(int a1, IN6_ADDR *a2, int a3, __int64 *a4, _LOCK_STATE_EX *a5)
{
  USHORT v5; // r12
  int v10; // ebx
  BOOLEAN v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  PVOID *i; // rdx
  _OWORD v16[5]; // [rsp+20h] [rbp-58h] BYREF

  v5 = a2->u.Word[0];
  memset(v16, 0, 32);
  v10 = 0;
  v11 = IN6_IS_ADDR_ISATAP(a2);
  WfpAcquireSmallReadLock(v12, (__int64)v16);
  for ( i = (PVOID *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (PVOID *)*i )
  {
    if ( a1 == 11 )
    {
      if ( v5 != 544 || *((_DWORD *)i + 4) != 11 )
      {
        continue;
      }
      if ( *((_DWORD *)i + 5) == *(_DWORD *)&a2->u.Word[1] )
      {
        goto LABEL_10;
      }
    }
    if ( a1 == 13
      && v11
      && *((_DWORD *)i + 4) == 13
      && *(PVOID *)((char *)i + 28) == *(PVOID *)&a2->u.Word[4]
      && *(PVOID *)((char *)i + 20) == *(PVOID *)a2->u.Byte
      && *((_DWORD *)i + 9) == a3 )
    {
LABEL_10:
      v13 = (__int64)i[5];
      v10 = 1;
      *a4 = v13;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      LOBYTE(v13) = *((_BYTE *)i + 48);
      a5->OldIrql = v13;
      break;
    }
  }
  WfpReleaseSmallReadLock(v13, (__int64)v16);
  return v10 == 0 ? 0xC0000225 : 0;
}
