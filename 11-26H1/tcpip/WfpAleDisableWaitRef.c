/*
 * XREFs of WfpAleDisableWaitRef @ 0x1400A8C40
 * Callers:
 *     WfpAleEndpointDeactivationHandler @ 0x140003C34 (WfpAleEndpointDeactivationHandler.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1400A8A80 (WfpAlepDeleteEntryFromTable.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 *     AleReleseDeactivateNotifyContext @ 0x1401199E0 (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WfpAleDisableWaitRef(__int64 a1)
{
  signed __int32 v1; // ecx
  __int64 result; // rax

  while ( 1 )
  {
    v1 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 1) == 0 )
      break;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v1 & 0xFFFFFFFE, v1);
    if ( v1 == (_DWORD)result )
    {
      if ( (v1 & 0xFFFFFFFC) == 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
        if ( gAleDebugEnabled )
        {
          result = a1;
          if ( *(_QWORD *)(a1 + 24) != 0xBADBADFABADBADFAuLL )
            return WfpPoolFree(a1 + 24);
        }
      }
      return result;
    }
  }
  return result;
}
