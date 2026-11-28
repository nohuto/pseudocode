/*
 * XREFs of WfpQueryRealNextHopInterface @ 0x1400925D4
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     NlShimFillFwEdgeInfo @ 0x140090130 (NlShimFillFwEdgeInfo.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1400918C8 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     WfpAcquireSmallReadLock @ 0x140092808 (WfpAcquireSmallReadLock.c)
 *     WfpReleaseSmallReadLock @ 0x140092888 (WfpReleaseSmallReadLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x140093650 (IN6_IS_ADDR_ISATAP.c)
 */

__int64 __fastcall WfpQueryRealNextHopInterface(int a1, __int16 *a2, int a3, volatile signed __int64 **a4, _BYTE *a5)
{
  __int16 v5; // r12
  int v10; // ebx
  char v11; // r15
  __int64 v12; // rcx
  volatile signed __int64 *v13; // rcx
  PVOID *i; // rdx
  _OWORD v16[5]; // [rsp+20h] [rbp-58h] BYREF

  v5 = *a2;
  memset(v16, 0, 32);
  v10 = 0;
  v11 = IN6_IS_ADDR_ISATAP(a2);
  WfpAcquireSmallReadLock(v12, v16);
  for ( i = (PVOID *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (PVOID *)*i )
  {
    if ( a1 == 11 )
    {
      if ( v5 != 544 || *((_DWORD *)i + 4) != 11 )
        continue;
      if ( *((_DWORD *)i + 5) == *(_DWORD *)(a2 + 1) )
        goto LABEL_10;
    }
    if ( a1 == 13
      && v11
      && *((_DWORD *)i + 4) == 13
      && *(PVOID *)((char *)i + 28) == *((PVOID *)a2 + 1)
      && *(PVOID *)((char *)i + 20) == *(PVOID *)a2
      && *((_DWORD *)i + 9) == a3 )
    {
LABEL_10:
      v13 = (volatile signed __int64 *)i[5];
      v10 = 1;
      *a4 = v13;
      if ( _InterlockedIncrement64(v13 + 19) <= 1 )
        __fastfail(0xEu);
      LOBYTE(v13) = *((_BYTE *)i + 48);
      *a5 = (_BYTE)v13;
      break;
    }
  }
  WfpReleaseSmallReadLock(v13, v16);
  return v10 == 0 ? 0xC0000225 : 0;
}
