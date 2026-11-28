/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C020B5BC
 * Callers:
 *     IPSecReceiveOffload @ 0x1C020815C (IPSecReceiveOffload.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0174D70 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1C01FE428 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecClearSaOffload @ 0x1C0207534 (IPSecClearSaOffload.c)
 */

__int64 __fastcall IPSecProcessNdisReceiveOffloadInfoV2(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  volatile signed __int32 *AssociatedOutboundSa; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax
  bool v13; // zf
  struct _LOCK_STATE_EX v14; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+70h] [rbp+18h] BYREF

  if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v14);
    AssociatedOutboundSa = (volatile signed __int32 *)IPSecGetAssociatedOutboundSa(a2);
    v15 = AssociatedOutboundSa;
    v9 = (__int64)AssociatedOutboundSa;
    if ( AssociatedOutboundSa )
    {
      IPSecRefOffloadParams(19LL, AssociatedOutboundSa);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
      IPsecFindAndDeleteSaFromSaList(a2, v10);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_81940eb899932e18a65e4810bca4139d_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v9 + 216));
      }
      IPSecClearSaOffload(v9, 4u);
      IPSecDeRefSa(v11, &v15);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_81940eb899932e18a65e4810bca4139d_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
    }
    IPSecClearSaOffload(a2, 4u);
  }
  result = (*(unsigned __int8 *)(a1 + 152) >> 1) & 1;
  *a3 = (*(_BYTE *)(a1 + 152) & 2) != 0;
  if ( (_WORD)result )
  {
    v13 = (*(_BYTE *)(a1 + 242) & 1) == 0;
    result = *(unsigned __int16 *)(a1 + 154);
    *a4 = result;
    if ( !v13 )
    {
      result = IpSecGetSecurityContext(a1);
      *(_DWORD *)result |= 0x4000u;
    }
  }
  return result;
}
